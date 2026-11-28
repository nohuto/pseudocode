/*
 * XREFs of ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z @ 0x180288278
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x180286EF4 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z @ 0x18028669C (-CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H@Z @ 0x180288154 (-_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H@Z.c)
 */

__int64 __fastcall _VerifyAndLaunchControlPanelAppletIfLegacy(HWND a1, struct CPLEXECINFO *a2, int a3, int *a4)
{
  WCHAR *v4; // rsi
  unsigned int v9; // ebx
  int v10; // edi
  HRESULT Instance; // ebx
  BOOL v12; // eax
  LPVOID ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v16[264]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = (WCHAR *)((char *)a2 + 4);
  v9 = 0;
  v10 = 1;
  if ( !*((_WORD *)a2 + 2) )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpFile = L"shell:::{5399E694-6CE5-4D6C-8FCE-1D8870FDCBA0}";
    pExecInfo.fMask = 67109132;
    pExecInfo.nShow = a3;
    ShellExecuteExW(&pExecInfo);
LABEL_16:
    v10 = 0;
    goto LABEL_17;
  }
  if ( !(unsigned int)CPL_CheckLegacyMappings(a2, (enum _MAPPEDCPLTYPE *)ppv) )
    goto LABEL_10;
  if ( LODWORD(ppv[0]) != 1 )
  {
    if ( LODWORD(ppv[0]) == 2 )
    {
      memset_0(v16, 0, 0x208uLL);
      if ( (unsigned int)SHExpandEnvironmentStringsW(v4, v16, 260LL) )
        v9 = _ShellExecCplApplet(a1, v16, *((const unsigned __int16 **)a2 + 131), a3);
      goto LABEL_16;
    }
LABEL_10:
    if ( PathIsFileSpecW(v4) )
      v12 = PathFindOnPathW(v4, 0LL);
    else
      v12 = PathFileExistsW(v4);
    if ( !v12 )
      v10 = 0;
    goto LABEL_17;
  }
  Instance = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 v4,
                 *((_QWORD *)a2 + 131),
                 0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  }
  v10 = 0;
  v9 = Instance >= 0;
LABEL_17:
  *a4 = v10;
  return v9;
}
