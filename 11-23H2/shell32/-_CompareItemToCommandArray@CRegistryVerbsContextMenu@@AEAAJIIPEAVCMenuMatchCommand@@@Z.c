/*
 * XREFs of ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x1803F12F8
 * Callers:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1803F1250 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1801B75C2 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 *     ?Search@?$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z @ 0x1803F1014 (-Search@-$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z.c)
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803F1BAC (-_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbsContextMenu::_CompareItemToCommandArray(HDSA *this, int i, unsigned int a3, HDSA *a4)
{
  int TypeOfItem; // ebx
  int v9; // r14d
  const WCHAR *ItemPtr; // rax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, __int64, char *, WCHAR *, int *); // rdi
  char *v13; // rax
  const WCHAR *v14; // rax
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  void *v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszStr2[260]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v20[260]; // [rsp+268h] [rbp+168h] BYREF

  memset_0(pszStr2, 0, 0x410uLL);
  TypeOfItem = CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, a3, pszStr2);
  if ( TypeOfItem >= 0 )
  {
    v9 = CDSA_Base<MENU_COMMAND_MATCH>::Search(a4, pszStr2);
    ItemPtr = (const WCHAR *)DSA_GetItemPtr(*a4, v9);
    if ( !ItemPtr || StrCmpICW(ItemPtr, pszStr2) )
    {
      v18[0] = 0LL;
      TypeOfItem = CRegistryVerbsContextMenu::_GetItem(
                     (CRegistryVerbsContextMenu *)this,
                     a3,
                     &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                     v18);
      if ( TypeOfItem >= 0 )
      {
        v17 = 0LL;
        TypeOfItem = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v18[0]
                                                                                                + 24LL))(
                       v18[0],
                       0LL,
                       &BHID_AssociationArray,
                       &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                       &v17);
        if ( TypeOfItem >= 0 )
        {
          v16 = 260;
          v11 = v17;
          v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64, char *, WCHAR *, int *))(*(_QWORD *)v17 + 32LL);
          v13 = (char *)DSA_GetItemPtr(this[17], i);
          TypeOfItem = v12(v11, 128LL, 2LL, v13 + 16, v20, &v16);
          if ( TypeOfItem >= 0 )
          {
            v14 = (const WCHAR *)DSA_GetItemPtr(*a4, 0);
            TypeOfItem = StrCmpICW(v14 + 260, v20) || DSA_InsertItem(*a4, v9, pszStr2) == -1;
          }
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v17);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v18);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)TypeOfItem;
}
