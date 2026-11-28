/*
 * XREFs of ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x18029F5B8
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@VFieldAggregationMode@23@@Z @ 0x18029F538 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@A.c)
 *     ?MergePreaggregatedMetricField@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0@Z @ 0x1802A16D4 (-MergePreaggregatedMetricField@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800851C4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@D@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029C2CC (--$UpdateFieldAggregateValueSumMinMax@D@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@E@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029C3A8 (--$UpdateFieldAggregateValueSumMinMax@E@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@F@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029C484 (--$UpdateFieldAggregateValueSumMinMax@F@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029C560 (--$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029C63C (--$UpdateFieldAggregateValueSumMinMax@J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029C714 (--$UpdateFieldAggregateValueSumMinMax@K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029C838 (--$UpdateFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@N@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029C914 (--$UpdateFieldAggregateValueSumMinMax@N@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@_J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029C9F0 (--$UpdateFieldAggregateValueSumMinMax@_J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggrega.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029CACC (--$UpdateFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggrega.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationSumMinMax(
        __int64 a1,
        int a2,
        _QWORD *a3,
        char a4)
{
  unsigned int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( a2 )
  {
    case 246:
      switch ( *a3 )
      {
        case 8LL:
LABEL_6:
          Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned __int64>(
            a1,
            (__int64)a3,
            a4);
          return;
        case 4LL:
          Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned long>(
            a1,
            (__int64)a3,
            a4);
          break;
        case 2LL:
          Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned short>(
            a1,
            (__int64)a3,
            a4);
          break;
        case 1LL:
          Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned char>(
            a1,
            (__int64)a3,
            a4);
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x38E,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
            (const char *)0x70C,
            v4);
      }
      break;
    case 247:
      switch ( *a3 )
      {
        case 8LL:
          Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<__int64>(a1, (__int64)a3, a4);
          break;
        case 4LL:
          Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<long>(a1, (__int64)a3, a4);
          break;
        case 2LL:
          Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<short>(a1, (__int64)a3, a4);
          break;
        case 1LL:
          Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<char>(a1, (__int64)a3, a4);
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x376,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
            (const char *)0x70C,
            v4);
      }
      break;
    case 248:
      if ( *a3 == 8LL )
      {
        Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<double>(a1, a3, a4);
      }
      else
      {
        if ( *a3 != 4LL )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x39E,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
            (const char *)0x70C,
            v4);
        Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<float>(a1, a3, a4);
      }
      break;
    case 250:
      if ( *a3 != 8LL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x3AA,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x70C,
          v4);
      goto LABEL_6;
    default:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x35D,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x8007070CLL,
        v4);
  }
}
