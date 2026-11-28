/*
 * XREFs of ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z @ 0x1804955A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800DBB88 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x18049459C (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 *     ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1804954C0 (-RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::RestoreItems(
        CRecycleBinManager *this,
        struct IShellItemArray *a2,
        struct IFileOperation *a3)
{
  int v6; // ebx
  unsigned int v7; // esi
  unsigned int v9; // [rsp+20h] [rbp-48h] BYREF
  struct IShellItem *v10; // [rsp+28h] [rbp-40h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    v6 = CRecycleBinManager::_InitializeAllBins(this);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v9);
      if ( v6 >= 0 )
      {
        v7 = 0;
        if ( v9 )
        {
          while ( v6 >= 0 )
          {
            v10 = 0LL;
            v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
                   a2,
                   v7,
                   &v10);
            if ( v6 >= 0 )
              v6 = CRecycleBinManager::RestoreItem(this, v10, a3);
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
            if ( ++v7 >= v9 )
            {
              if ( v6 < 0 )
                return (unsigned int)v6;
              goto LABEL_10;
            }
          }
        }
        else
        {
LABEL_10:
          CRecycleBinFinishOperation::AddFinishOperation(a3, this);
        }
      }
    }
  }
  return (unsigned int)v6;
}
