/*
 * XREFs of LoadIconMetric
 * Callers:
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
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
  {
    return v4(0LL, pszName, (unsigned int)lims, phico);
  }
  else
  {
    return -2147467259;
  }
}
