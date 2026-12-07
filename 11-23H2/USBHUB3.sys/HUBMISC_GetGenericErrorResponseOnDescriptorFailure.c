/*
 * XREFs of HUBMISC_GetGenericErrorResponseOnDescriptorFailure
 * Callers:
 *     HUBDSM_ReturningErrorResponseOnProductStringQuery
 * Callees:
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall HUBMISC_GetGenericErrorResponseOnDescriptorFailure(__int64 a1)
{
  unsigned int v1; // ebx

  if ( *(_WORD *)(a1 + 1990) > 0x200u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x67u,
        &WPP_8d032ab049113d718a947e634e262d78_Traceguids,
        a1);
    }
    return 4017;
  }
  else
  {
    v1 = 4025;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x66u,
        &WPP_8d032ab049113d718a947e634e262d78_Traceguids,
        a1);
    }
  }
  return v1;
}
