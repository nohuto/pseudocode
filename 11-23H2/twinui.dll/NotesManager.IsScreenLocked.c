/*
 * XREFs of ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ
 *     ?StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ
 *     ?Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z
 *     __security_check_cookie
 */

__int64 __fastcall NotesManager::IsScreenLocked(NotesManager *this, int *a2)
{
  BOOL v4; // edx
  volatile signed __int32 *v6[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)"IsScreenLocked");
  v6[0] = (volatile signed __int32 *)&NotesManagerTelemetry::IsScreenLocked::`vftable';
  NotesManagerTelemetry::IsScreenLocked::StartActivity((NotesManagerTelemetry::IsScreenLocked *)v6);
  v4 = *((_BYTE *)this + 124) != 0;
  *a2 = v4;
  NotesManagerTelemetry::IsScreenLocked::Stop((NotesManagerTelemetry::IsScreenLocked *)v6, v4);
  NotesManagerTelemetry::IsScreenLocked::~IsScreenLocked(v6);
  return 0LL;
}
