/*
 * XREFs of ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180624E20
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     GetShellItemsAsTextHGLOBAL @ 0x1802A2BDC (GetShellItemsAsTextHGLOBAL.c)
 *     ??_GCOpenLocationTask@@QEAAPEAXI@Z @ 0x180624BD8 (--_GCOpenLocationTask@@QEAAPEAXI@Z.c)
 *     ?SetClipboardText@@YAJPEAUHWND__@@PEAX@Z @ 0x180648EC8 (-SetClipboardText@@YAJPEAUHWND__@@PEAX@Z.c)
 */

__int64 __fastcall COpenSearchContextMenu::_OnInvokeCommand(
        COpenSearchContextMenu *this,
        int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  int Error; // ebx
  IUnknown *v6; // rcx
  char **v7; // rax
  __int64 v8; // rdx
  char **v9; // rdi
  unsigned __int64 v10; // r9
  HWND hwnd; // rcx
  const WCHAR *v12; // r8
  __int64 v14; // [rsp+20h] [rbp-48h]
  HGLOBAL hMem; // [rsp+30h] [rbp-38h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-30h] BYREF

  Error = -2147467259;
  if ( !a2 )
  {
    v7 = (char **)operator new(0x18uLL);
    hMem = v7;
    v9 = v7;
    if ( !v7 )
      return (unsigned int)-2147024882;
    *(_OWORD *)v7 = 0LL;
    v7[2] = 0LL;
    v10 = -1LL;
    hwnd = a3->hwnd;
    v12 = (const WCHAR *)*((_QWORD *)this + 9);
    *((_DWORD *)v7 + 2) = *((_DWORD *)this + 20);
    *v7 = (char *)hwnd;
    do
      ++v10;
    while ( v12[v10] );
    Error = _AllocStringWorker<CTCoAllocPolicy>((__int64)hwnd, v8, v12, v10, v14, v7 + 2);
    if ( Error >= 0 )
    {
      if ( SHCreateThread(COpenLocationTask::s_OpenLocation, v9, 8u, 0LL) )
        return 0;
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)Error;
    }
    COpenLocationTask::`scalar deleting destructor'((COpenLocationTask *)v9);
    return (unsigned int)Error;
  }
  if ( a2 == 1 )
  {
    Error = GetShellItemsAsTextHGLOBAL(*((_QWORD *)this + 8), 10, (STRSAFE_LPWSTR *)&hMem);
    if ( Error >= 0 )
    {
      v6 = (IUnknown *)*((_QWORD *)this + 3);
      phwnd = 0LL;
      IUnknown_GetWindow(v6, &phwnd);
      Error = SetClipboardText(phwnd, hMem);
      if ( Error < 0 )
        GlobalFree(hMem);
    }
  }
  return (unsigned int)Error;
}
