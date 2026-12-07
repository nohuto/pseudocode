/*
 * XREFs of CitBackgroundMouseInput
 * Callers:
 *     ?OnBackgroundMouseInput@Telemetry@CMouseProcessor@@SAXAEBVCInputDest@@@Z
 * Callees:
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpStatIncrement@@YAXPEAGG@Z
 */

void __fastcall CitBackgroundMouseInput(struct tagPROCESSINFO *a1, const char *a2)
{
  struct _CIT_IMPACT_CONTEXT *v2; // rbx
  struct _CIT_PROCESS *v4; // rsi
  ULONG64 v5; // rax
  struct _CIT_INTERACTION_SUMMARY *v6; // rax

  v2 = xmmword_1C028BD20;
  if ( xmmword_1C028BD20 )
  {
    if ( *((struct tagPROCESSINFO **)xmmword_1C028BD20 + 15) != a1 )
    {
      v4 = CitpProcessEnsureContext(a1, a2);
      if ( v4 )
      {
        v5 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        if ( (unsigned int)(v5 - *((_DWORD *)v4 + 22)) > 0x3E8 )
        {
          *((_DWORD *)v4 + 22) = v5;
          PsUpdateComponentPower(*(_QWORD *)a1, 9LL, 0LL);
          v6 = CitpInteractionSummaryEnsure(v2, (struct _CIT_PROCESS ***)v4, 8);
          if ( v6 )
          {
            CitpStatIncrement((unsigned __int16 *)v6 + 53, 1);
          }
        }
      }
    }
  }
}
