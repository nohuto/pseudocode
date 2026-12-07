/*
 * XREFs of Controller_DisableController
 * Callers:
 *     Controller_InitiateRecovery
 *     Controller_InternalReset
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_SetControllerGone
 *     WPP_RECORDER_SF_
 */

void __fastcall Controller_DisableController(__int64 a1)
{
  __int16 v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  Controller_SetControllerGone(a1, 0);
  if ( *(_DWORD *)(a1 + 244) != 1
    || *(_BYTE *)(a1 + 601)
    || (_mm_srli_si128(*(__m128i *)(a1 + 336), 8).m128i_u8[0] & 0x10) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0xB2u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int16 *, __int64, int))(a1 + 288))(
      *(_QWORD *)(a1 + 280),
      0LL,
      &v2,
      4LL,
      2);
  }
  KeFlushQueuedDpcs();
}
