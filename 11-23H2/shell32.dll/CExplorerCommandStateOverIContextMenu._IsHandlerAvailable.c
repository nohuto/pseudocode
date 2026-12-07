/*
 * XREFs of ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DCA_IsItemPresent
 *     DSA_Create
 *     DSA_Destroy
 *     SHGetAssocKeys
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        bool *a3)
{
  int v5; // ebx
  struct _DSA *v7; // rdi
  DWORD v8; // eax
  HKEY *v9; // rsi
  __int64 v10; // rbp
  IQueryAssociations *pqa[2]; // [rsp+50h] [rbp-248h] BYREF
  HKEY rgKeys[64]; // [rsp+60h] [rbp-238h] BYREF

  v5 = 0;
  if ( a2 )
  {
    pqa[0] = 0LL;
    v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, IQueryAssociations **))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           pqa);
    if ( v5 >= 0 )
    {
      v7 = DSA_Create(16, 4);
      if ( v7 )
      {
        v5 = 0;
        v8 = SHGetAssocKeys(pqa[0], rgKeys, 0x40u);
        if ( v8 )
        {
          v9 = rgKeys;
          v10 = v8;
          do
          {
            _AddItemsFromKey((__int64)v7, *v9, L"shellex\\ContextMenuHandlers", 0LL, 0, 0LL, 0LL, 0, 0LL);
            RegCloseKey(*v9++);
            --v10;
          }
          while ( v10 );
        }
        *a3 = (unsigned int)DCA_IsItemPresent(v7, (_QWORD *)this + 11) != 0;
        DSA_Destroy(v7);
      }
      else
      {
        v5 = -2147024882;
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)pqa);
  }
  else
  {
    *a3 = 0;
  }
  return (unsigned int)v5;
}
