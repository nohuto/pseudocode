/*
 * XREFs of ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801A94EE
 * Callers:
 *     ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAKPEAPEAUIExplorerCommand@@@Z @ 0x1801BE4FC (-_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAK.c)
 *     EnumCommonTasks @ 0x180316450 (EnumCommonTasks.c)
 *     ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z @ 0x18039FA24 (-_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z.c)
 *     ?GetState@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180447A70 (-GetState@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@COpenPowershellAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180447BE0 (-GetState@COpenPowershellAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF64C (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCanonicalCommand(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v6; // ebx
  LPVOID v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v6 = CoCreateInstance(&CLSID_CommandStore, 0LL, 1u, &GUID_3ef82a5e_f7d2_4688_9e64_90614e7820c8, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, const struct _GUID *, void **))(*(_QWORD *)v8 + 24LL))(
           v8,
           a1,
           a2,
           a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  return (unsigned int)v6;
}
