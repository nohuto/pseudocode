/*
 * XREFs of HUBDTX_GetSerialNumberStringDescriptorUsingControlTransfer
 * Callers:
 *     HUBDSM_GettingSerialNumberStringDescriptorWhileRenuemrating
 * Callees:
 *     HUBDTX_GetDescriptor
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDTX_GetSerialNumberStringDescriptorUsingControlTransfer(__int64 a1)
{
  __int64 result; // rax
  char v3; // cl
  __int64 v4; // [rsp+28h] [rbp-20h]

  LODWORD(result) = -1073741637;
  v3 = *(_BYTE *)(a1 + 2004);
  if ( !v3 || (result = HUBDTX_GetDescriptor(a1, a1 + 1732, 255, 3, v3, 1033), (int)result < 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v4) = result;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x49u,
        &WPP_8d032ab049113d718a947e634e262d78_Traceguids,
        v4);
    }
    return HUBSM_AddEvent(a1 + 504, 4004);
  }
  return result;
}
