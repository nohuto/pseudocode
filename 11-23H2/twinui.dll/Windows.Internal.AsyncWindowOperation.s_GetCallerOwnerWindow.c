/*
 * XREFs of ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z
 * Callers:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z
 * Callees:
 *     ?GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::s_GetCallerOwnerWindow(char a1, HWND *a2)
{
  HWND *v4; // rdx
  int CoreWindowHandleForCurrentThread; // r8d
  HWND v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCurrentThread((CallerIdentity *)&v7, a2);
  if ( CoreWindowHandleForCurrentThread >= 0
    || a1
    && (CoreWindowHandleForCurrentThread = CallerIdentity::GetActiveWindowForCallingThread((CallerIdentity *)&v7, v4),
        CoreWindowHandleForCurrentThread >= 0)
    || (CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCallingThread(
                                             (CallerIdentity *)&v7,
                                             v4),
        CoreWindowHandleForCurrentThread >= 0) )
  {
    *a2 = v7;
  }
  return (unsigned int)CoreWindowHandleForCurrentThread;
}
