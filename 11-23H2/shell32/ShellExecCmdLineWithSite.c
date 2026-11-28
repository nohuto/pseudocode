/*
 * XREFs of ShellExecCmdLineWithSite @ 0x180318FE0
 * Callers:
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x180127888 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 *     ShellExecCmdLine @ 0x180318FB0 (ShellExecCmdLine.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18031BB94 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180396020 (-Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x1803966C4 (-_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z.c)
 *     ?InvokeCommand@CAutomationCM@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180482EB0 (-InvokeCommand@CAutomationCM@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?CallBack@CClientExtractIcon@@QEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804B4E18 (-CallBack@CClientExtractIcon@@QEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800C7CA0 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_EvaluateUserCommandLine@@YAJPEBG0PEAPEAG1@Z @ 0x1803185A0 (-_EvaluateUserCommandLine@@YAJPEBG0PEAPEAG1@Z.c)
 *     ?_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z @ 0x180318684 (-_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z.c)
 */

__int64 __fastcall ShellExecCmdLineWithSite(HINSTANCE a1, HWND a2, WCHAR *a3, char *a4, int a5, __int64 a6, char a7)
{
  char *v7; // rdi
  int v11; // eax
  unsigned int Error; // ebx
  int v13; // eax
  WCHAR *v14; // rbx
  ULONG v15; // eax
  const WCHAR *lpVerb; // rbx
  LPWSTR ppwsz; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcchOut[4]; // [rsp+B0h] [rbp-50h] BYREF
  char v22[528]; // [rsp+C0h] [rbp-40h] BYREF

  pv = 0LL;
  v7 = a4;
  if ( a4 )
    v7 = (char *)(-(__int64)(*(_WORD *)a4 != 0) & (unsigned __int64)a4);
  if ( UrlIsW(a3, URLIS_URL) )
  {
    v11 = SHStrDupW(a3, &ppwsz);
LABEL_8:
    Error = v11;
    if ( v11 < 0 )
      return Error;
    goto LABEL_9;
  }
  Error = SHEvaluateSystemCommandTemplateWithOptions(a3, 0, &ppwsz, 0LL, (LPWSTR *)&pv);
  if ( (Error & 0x80000000) != 0 )
  {
    if ( (a7 & 0x20) == 0 )
      return Error;
    v11 = _EvaluateUserCommandLine((char *)a3, v7, &ppwsz, (unsigned __int16 **)&pv);
    goto LABEL_8;
  }
LABEL_9:
  v13 = _QualifyWorkingDir(a3, ppwsz, (__int64)v7, a7, v22);
  pExecInfo.cbSize = 112;
  v14 = (WCHAR *)v22;
  if ( !v13 )
    v14 = (WCHAR *)v7;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpParameters = (LPCWSTR)pv;
  pExecInfo.nShow = a5;
  v15 = 768;
  if ( (a7 & 2) != 0 )
    v15 = 1792;
  pExecInfo.hInstApp = a1;
  pExecInfo.fMask = v15;
  pExecInfo.hwnd = a2;
  pExecInfo.lpFile = ppwsz;
  pExecInfo.lpDirectory = v14;
  if ( (a7 & 4) != 0 )
  {
    v15 |= 0x20000u;
    pExecInfo.fMask = v15;
  }
  if ( (a7 & 8) != 0 )
  {
    v15 |= 0x4000000u;
    pExecInfo.fMask = v15;
  }
  if ( (a7 & 0x10) != 0 )
  {
    v15 |= 0xCu;
    pExecInfo.fMask = v15;
  }
  if ( a1 )
    pExecInfo.fMask = v15 | 0x8000000;
  if ( (a7 & 0x40) != 0 )
  {
    lpVerb = L"runas";
    if ( AssocQueryStringW(0, ASSOCSTR_COMMAND, ppwsz, L"runas", 0LL, pcchOut) >= 0 )
    {
      if ( !pcchOut[0] )
        lpVerb = pExecInfo.lpVerb;
      pExecInfo.lpVerb = lpVerb;
    }
  }
  if ( ShellExecuteExW(&pExecInfo) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  CoTaskMemFree(ppwsz);
  CoTaskMemFree(pv);
  return Error;
}
