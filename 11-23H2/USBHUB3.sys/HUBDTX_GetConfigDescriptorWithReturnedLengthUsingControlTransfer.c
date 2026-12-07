/*
 * XREFs of HUBDTX_GetConfigDescriptorWithReturnedLengthUsingControlTransfer
 * Callers:
 *     HUBDSM_GettingAlternateConfigurationDescriptorWithReturnedLength
 * Callees:
 *     HUBDTX_GetDescriptor
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDTX_GetConfigDescriptorWithReturnedLengthUsingControlTransfer(__int64 a1)
{
  PVOID Pool2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+28h] [rbp-20h]

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(a1 + 1734), 'd3HU');
  *(_QWORD *)(a1 + 2016) = Pool2;
  if ( Pool2 )
  {
    result = HUBDTX_GetDescriptor(a1, (__int64)Pool2, *(unsigned __int16 *)(a1 + 1734), 2, 0, 0);
    if ( (int)result >= 0 )
    {
      return result;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x26u,
        &WPP_8d032ab049113d718a947e634e262d78_Traceguids);
    }
    LODWORD(result) = -1073741670;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v4) = result;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      0x27u,
      &WPP_8d032ab049113d718a947e634e262d78_Traceguids,
      v4);
  }
  return HUBSM_AddEvent(a1 + 504, 4004);
}
