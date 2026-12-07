/*
 * XREFs of _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 * Callers:
 *     ?xxxArrangementInfoHandler@CallShell@@YA_NPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@PEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 *     ?xxxGetShellShowWindowCommand@@YA?AUShowCommandAndSource@@PEAUtagWND@@EAEBUtagUSERSTARTUPINFO@@@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEAUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     ?xxxWindowSizeStartingHandler@CallShell@@YAXPEAUtagWND@@H@Z
 * Callees:
 *     _anonymous_namespace_::ResolveWindowManagementTargetWindow
 *     _anonymous_namespace_::SeverWindowManagementConnectionToShell
 *     xxxSendTransformableMessageTimeout
 */

struct tagWND *__fastcall anonymous_namespace_::xxxCallIAMWindowManagementHandler(__int64 a1, int a2)
{
  struct tagWND *result; // rax
  unsigned int v4; // ebx
  ULONG_PTR v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *v11; // r8
  __int128 v12; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-18h]
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF

  result = anonymous_namespace_::ResolveWindowManagementTargetWindow(a2);
  v4 = 0;
  v5 = (ULONG_PTR)result;
  if ( result )
  {
    v12 = 0LL;
    v13 = 0LL;
    ThreadLock((__int64)result, (__int64)&v12);
    v14 = 0LL;
    if ( xxxSendTransformableMessageTimeout(v5, 2, 2000, (__int64)&v14, 1, 1) )
    {
      ThreadUnlock1(v7, v6, v8);
    }
    else
    {
      ThreadUnlock1(v7, v6, v8);
      if ( !a2 )
      {
        anonymous_namespace_::SeverWindowManagementConnectionToShell(v10, v9, v11);
      }
    }
    LOBYTE(v4) = v14 == 1;
    return (struct tagWND *)v4;
  }
  return result;
}
