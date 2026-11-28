/*
 * XREFs of WPP_SF_sS @ 0x180030DA0
 * Callers:
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180002CD0 (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180003030 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180014070 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x1800212BC (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x180024EB0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180033338 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x180035640 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v7; // r9

  v5 = -1LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a5 + 2 * v7) );
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( *(_BYTE *)(a4 + v5) );
  }
  return EtwTraceMessage(a1, 43LL, a3);
}
