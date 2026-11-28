/*
 * XREFs of ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x180068740
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800686C0 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetAssocKeys @ 0x180020FB0 (SHGetAssocKeys.c)
 *     DCA_IsItemPresent @ 0x18006B4F4 (DCA_IsItemPresent.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     DSA_Destroy @ 0x18009D894 (DSA_Destroy.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800C5C80 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
            _AddItemsFromKey(v6, *v8, L"shellex\\ContextMenuHandlers", 0LL);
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
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)pqa);
  }
  else
  {
    *a3 = 0;
  }
  return (unsigned int)v4;
}
