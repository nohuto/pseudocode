/*
 * XREFs of NdisCompleteUnbindAdapter
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 */

NTSTATUS __fastcall NdisCompleteUnbindAdapter(__int64 a1, int a2)
{
  NTSTATUS result; // eax

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xCu,
      (LPGUID)&WPP_50c81d7a54e933505abf2e2dd0037343_Traceguids,
      a1);
  }
  *(_DWORD *)(a1 + 88) = a2;
  result = KeSetEvent((PRKEVENT)(a1 + 96), 0, 0);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    return WPP_RECORDER_SF_q(
             WPP_GLOBAL_Control->AutoLogContext,
             4u,
             6u,
             0xDu,
             (LPGUID)&WPP_50c81d7a54e933505abf2e2dd0037343_Traceguids,
             a1);
  }
  return result;
}
