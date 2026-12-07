/*
 * XREFs of ?Invoke@CAudioSessionGroupingParamChanged@@UEAAJVCAudioSessionControlNotificationProcess@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnGroupingParamChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@U_GUID@@PEBU3@@Z
 */

__int64 __fastcall CAudioSessionGroupingParamChanged::Invoke(__int64 a1, int a2)
{
  struct _GUID *v2; // r9
  struct CAudioSession *v3; // rdx
  struct _GUID v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v2 = *(struct _GUID **)(a1 + 24);
  v3 = *(struct CAudioSession **)(a1 + 8);
  v5 = *(struct _GUID *)*(_QWORD *)(a1 + 16);
  return CAudioSessionControlNotificationProcess::OnGroupingParamChanged(
           (CAudioSessionControlNotificationProcess *)&v6,
           v3,
           &v5,
           v2);
}
