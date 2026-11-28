/*
 * XREFs of ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEBGPEAKPEAUIUnknown@@@Z @ 0x18010F778
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H1PEAKPEAUIUnknown@@@Z @ 0x18010F5FC (-_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H1PEAKPEAUIUnknown@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NXZ @ 0x18010F984 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z @ 0x1802D51C4 (-CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?SHOpenControlPanelRecentView@@YAHH@Z @ 0x1802D5E88 (-SHOpenControlPanelRecentView@@YAHH@Z.c)
 */

_BOOL8 __fastcall _VerifyAndLaunchControlPanelAppletIfLegacy(
        HWND a1,
        struct CPLEXECINFO *a2,
        int a3,
        int *a4,
        unsigned __int16 *a5,
        unsigned int *a6,
        struct IUnknown *a7)
{
  WCHAR *v7; // rsi
  BOOL v11; // ebx
  int v12; // edi
  char IsEnabled; // al
  const unsigned __int16 *v14; // r8
  int v15; // eax
  HRESULT Instance; // ebx
  BOOL v17; // eax
  LPVOID ppv[2]; // [rsp+50h] [rbp-278h] BYREF
  unsigned __int16 v21[264]; // [rsp+60h] [rbp-268h] BYREF

  v7 = (WCHAR *)((char *)a2 + 4);
  v11 = 0;
  v12 = 1;
  if ( !*((_WORD *)a2 + 2) )
  {
    SHOpenControlPanelRecentView(a3);
    v12 = 0;
    goto LABEL_19;
  }
  if ( !(unsigned int)CPL_CheckLegacyMappings(a2, (enum _MAPPEDCPLTYPE *)ppv) )
  {
LABEL_13:
    if ( PathIsFileSpecW(v7) )
      v17 = PathFindOnPathW(v7, 0LL);
    else
      v17 = PathFileExistsW(v7);
    if ( !v17 )
      v12 = 0;
    goto LABEL_19;
  }
  if ( LODWORD(ppv[0]) != 1 )
  {
    if ( LODWORD(ppv[0]) == 2 )
    {
      memset_0(v21, 0, 0x208uLL);
      v12 = 0;
      if ( (unsigned int)SHExpandEnvironmentStringsW(v7, v21, 260LL) )
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1565781305>::GetImpl'::`2'::impl);
        v14 = (const unsigned __int16 *)*((_QWORD *)a2 + 131);
        if ( IsEnabled )
          v15 = _ShellExecCplApplet(a1, v21, v14, a3, a5, a6, a7);
        else
          v15 = _ShellExecCplApplet(a1, v21, v14, a3, a5, a6, 0LL);
        v11 = v15;
      }
      goto LABEL_19;
    }
    goto LABEL_13;
  }
  Instance = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 v7,
                 *((_QWORD *)a2 + 131),
                 0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  }
  v12 = 0;
  v11 = Instance >= 0;
LABEL_19:
  *a4 = v12;
  return v11;
}
