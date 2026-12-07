/*
 * XREFs of Controller_DisableController
 * Callers:
 *     Controller_InitiateRecovery
 *     Controller_InternalReset
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_SetControllerGone
 *     WPP_RECORDER_SF_
 */

void __fastcall Controller_DisableController(__int64 a1)
{
  __int16 v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  Controller_SetControllerGone(a1, 0, 3);
  if ( *(_DWORD *)(a1 + 644) != 1 || *(_BYTE *)(a1 + 1161) || (*(_QWORD *)(a1 + 744) & 0x10) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0xDAu, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int16 *, __int64, int))(a1 + 688))(
      *(_QWORD *)(a1 + 680),
      0LL,
      &v2,
      4LL,
      2);
  }
  KeFlushQueuedDpcs();
}
