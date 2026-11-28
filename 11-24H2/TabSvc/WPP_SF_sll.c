/*
 * XREFs of WPP_SF_sll @ 0x180030FDC
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x1800295A8 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002ADBC (-_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_BYTE *)(a4 + v4) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids);
}
