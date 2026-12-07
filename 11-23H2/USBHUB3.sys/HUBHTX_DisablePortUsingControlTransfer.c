/*
 * XREFs of HUBHTX_DisablePortUsingControlTransfer
 * Callers:
 *     HUBPSM20_DisablingPortOnPortCycleWithTimer
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBMISC_ControlTransfer
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBHTX_DisablePortUsingControlTransfer(__int64 a1)
{
  PVOID *v2; // rdi
  __int64 result; // rax
  int v4; // [rsp+28h] [rbp-30h]
  char v5[8]; // [rsp+28h] [rbp-30h]

  *(_BYTE *)(a1 + 168) = *(_BYTE *)(a1 + 168) & 0x1C | 0x23;
  *(_BYTE *)(a1 + 169) = 1;
  *(_WORD *)(a1 + 170) = 1;
  *(_DWORD *)(a1 + 172) = *(unsigned __int16 *)(a1 + 200);
  v2 = (PVOID *)(a1 + 1432);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = *(unsigned __int16 *)(a1 + 200);
    WPP_RECORDER_SF_d(*v2, 4u, 4u, 0x32u, &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids, v4);
  }
  result = HUBMISC_ControlTransfer(
             *(_QWORD *)a1,
             *(_QWORD *)(*(_QWORD *)a1 + 248LL),
             a1,
             (_QWORD *)(a1 + 16),
             (__int64)HUBHTX_PortControlTransferComplete,
             0LL,
             0,
             0,
             *(_BYTE *)(*(_QWORD *)a1 + 2272LL));
  if ( (int)result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v5 = result;
      WPP_RECORDER_SF_d(*v2, 2u, 4u, 0x33u, &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids, *(_QWORD *)v5);
    }
    return (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 1240))(a1, 3008LL);
  }
  return result;
}
