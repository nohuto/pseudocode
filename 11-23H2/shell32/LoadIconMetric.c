/*
 * XREFs of LoadIconMetric @ 0x18068BDA8
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031ADA4 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x1805D5864 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall LoadIconMetric(HINSTANCE hinst, PCWSTR pszName, int lims, HICON *phico)
{
  __int64 (__fastcall *v4)(_QWORD, PCWSTR, _QWORD, HICON *); // rax

  v4 = (__int64 (__fastcall *)(_QWORD, PCWSTR, _QWORD, HICON *))qword_180824D88;
  if ( qword_180824D88 == -1 )
  {
    GetProcFromComCtl32(&qword_180824D88, "LoadIconMetric");
    v4 = (__int64 (__fastcall *)(_QWORD, PCWSTR, _QWORD, HICON *))qword_180824D88;
  }
  if ( v4 )
    return v4(0LL, pszName, (unsigned int)lims, phico);
  else
    return -2147467259;
}
