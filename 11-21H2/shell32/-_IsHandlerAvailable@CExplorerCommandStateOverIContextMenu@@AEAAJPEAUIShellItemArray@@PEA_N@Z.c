/*
 * XREFs of ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x1800383B0
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180038330 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     SHGetAssocKeys @ 0x180034370 (SHGetAssocKeys.c)
 *     DCA_IsItemPresent @ 0x18003CCE8 (DCA_IsItemPresent.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180088DB0 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        bool *a3)
{
  int v4; // ebx
  struct _DSA *v6; // rdi
  DWORD v7; // eax
  HKEY *v8; // rsi
  __int64 v9; // rbp
  IQueryAssociations *pqa[2]; // [rsp+50h] [rbp-248h] BYREF
  HKEY rgKeys[64]; // [rsp+60h] [rbp-238h] BYREF

  v4 = 0;
  if ( a2 )
  {
    pqa[0] = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, IQueryAssociations **))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           pqa);
    if ( v4 >= 0 )
    {
      v6 = DSA_Create(16, 4);
      if ( v6 )
      {
        v4 = 0;
        v7 = SHGetAssocKeys(pqa[0], rgKeys, 0x40u);
        if ( v7 )
        {
          v8 = rgKeys;
          v9 = v7;
          do
          {
            _AddItemsFromKey(v6, *v8, L"shellex\\ContextMenuHandlers", 0LL, 0, 0LL, 0LL, 0, 0LL);
            RegCloseKey(*v8++);
            --v9;
          }
          while ( v9 );
        }
        *a3 = (unsigned int)DCA_IsItemPresent(v6) != 0;
        DSA_Destroy(v6);
      }
      else
      {
        v4 = -2147024882;
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(pqa);
  }
  else
  {
    *a3 = 0;
  }
  return (unsigned int)v4;
}
