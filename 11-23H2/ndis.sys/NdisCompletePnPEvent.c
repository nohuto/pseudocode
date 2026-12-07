/*
 * XREFs of NdisCompletePnPEvent
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 */

NTSTATUS __fastcall NdisCompletePnPEvent(int a1, __int64 a2, __int64 a3)
{
  _KEVENT *v6; // rcx
  NTSTATUS result; // eax

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xCu,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      a2);
  }
  v6 = *(_KEVENT **)(a3 + 24);
  *(_DWORD *)(a3 + 32) = a1;
  result = KeSetEvent(v6, 0, 0);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    return WPP_RECORDER_SF_q(
             WPP_GLOBAL_Control->AutoLogContext,
             4u,
             0xDu,
             0xDu,
             (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
             a2);
  }
  return result;
}
