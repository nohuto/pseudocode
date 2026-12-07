/*
 * XREFs of SetConsoleSwitchInProgress
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     <none>
 */

int __fastcall SetConsoleSwitchInProgress(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rax
  int v3; // edx

  v1 = a1;
  gfSwitchInProgress = a1;
  v2 = SGDGetUserSessionState(a1);
  *(_DWORD *)(v2 + 516) = v1;
  if ( gptiCurrent )
  {
    v3 = 0;
    if ( v1 == 1 )
    {
      v3 = 2;
    }
    LODWORD(v2) = *((_DWORD *)gptiCurrent + 320) & 0xFFFFFFFD;
    *((_DWORD *)gptiCurrent + 320) = v2 | v3;
  }
  if ( gpevtVideoportCallout )
  {
    if ( v1 )
    {
      LODWORD(v2) = KeResetEvent(gpevtVideoportCallout);
    }
    else
    {
      LODWORD(v2) = KeSetEvent(gpevtVideoportCallout, 1, 0);
    }
  }
  return v2;
}
