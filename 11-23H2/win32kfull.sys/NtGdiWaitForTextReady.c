/*
 * XREFs of NtGdiWaitForTextReady
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 */

__int64 __fastcall NtGdiWaitForTextReady(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  ULONG v4; // eax

  v1 = UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(a1);
  v2 = 0;
  if ( v1 < 0 )
  {
    v4 = RtlNtStatusToDosError(v1);
    EngSetLastError(v4);
  }
  else
  {
    return 1;
  }
  return v2;
}
