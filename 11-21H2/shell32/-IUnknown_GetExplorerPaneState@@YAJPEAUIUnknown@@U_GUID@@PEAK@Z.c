/*
 * XREFs of ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800C3E00
 * Callers:
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800231C4 (-Update@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800232BC (-Update@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x18005B214 (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x1800C2474 (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x1800C3778 (-CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180447248 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804473A8 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_GetExplorerPaneState(IUnknown *punk, struct _GUID *a2, unsigned int *a3)
{
  __int128 v3; // xmm0
  unsigned int v6; // edx
  unsigned int v7; // r8d
  int v8; // ecx
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  void *v11; // [rsp+28h] [rbp-38h] BYREF
  void *v12; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-24h] BYREF
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF

  v3 = (__int128)*a2;
  *a3 = 0;
  v14 = 0;
  v15 = v3;
  if ( IUnknown_QueryService(punk, &IID_IExplorerPaneVisibility, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int128 *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v15, &v14);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v6 = v14;
  v7 = 0;
  v13 = 0;
  if ( (v14 & 0x20000) == 0 )
  {
    if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &v12) < 0
      && IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_000214e2_0000_0000_c000_000000000046,
           &v11) >= 0 )
    {
      (*(void (__fastcall **)(void *, void **))(*(_QWORD *)v11 + 120LL))(v11, &v12);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v12 )
    {
      if ( (**(int (__fastcall ***)(void *, GUID *, void **))v12)(v12, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v11) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v11 + 40LL))(
               v11,
               &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc,
               &ppvOut) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, __int128 *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(
                 ppvOut,
                 &v15,
                 &v13) >= 0 )
            v13 &= -((unsigned __int16)v13 != 0);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v7 = v13;
    v6 = v14;
  }
  if ( (v7 & 0x20000) != 0 || !v6 || (v7 & 0x10000) != 0 && (v6 & 0x10000) == 0 )
    *a3 = v7;
  else
    *a3 = v6;
  v8 = *a3;
  if ( *a3 == 0x20000 )
  {
    *a3 = 0;
  }
  else if ( (v8 & 0x30000) == 0x30000 )
  {
    *a3 = v8 & 0xFFFEFFFF;
  }
  return 0LL;
}
