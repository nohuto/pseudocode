/*
 * XREFs of WPP_SF_sSd @ 0x1800216EC
 * Callers:
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180003700 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AAF0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B920 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?StaticWatchDogThreadProc@CPenProcess@@CAKPEAX@Z @ 0x18000E930 (-StaticWatchDogThreadProc@CPenProcess@@CAKPEAX@Z.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x1800213EC (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x18002156C (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sSd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // r8

  v5 = -1LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a5 + 2 * v6) );
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( *(_BYTE *)(a4 + v5) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids);
}
