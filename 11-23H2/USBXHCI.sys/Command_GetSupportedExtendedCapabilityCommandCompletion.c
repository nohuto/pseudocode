/*
 * XREFs of Command_GetSupportedExtendedCapabilityCommandCompletion
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_L
 */

LONG __fastcall Command_GetSupportedExtendedCapabilityCommandCompletion(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // r10
  int v3; // edx
  char v5[4]; // [rsp+28h] [rbp-10h]
  char v6[4]; // [rsp+28h] [rbp-10h]

  v1 = *(__int64 **)(a1 + 48);
  v2 = *v1;
  if ( *(_BYTE *)(a1 + 60) == 1 )
  {
    v3 = *(unsigned __int16 *)(a1 + 64);
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 88LL) + 112LL) = v3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v5 = v3;
      WPP_RECORDER_SF_D(
        *(PVOID *)(v2 + 16),
        4u,
        7u,
        0x19u,
        (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
        *(_DWORD *)v5);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = *(unsigned __int8 *)(a1 + 60);
    WPP_RECORDER_SF_L(
      *(PVOID *)(v2 + 16),
      3u,
      7u,
      0x1Au,
      (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
      *(_DWORD *)v6);
  }
  return KeSetEvent((PRKEVENT)(v1 + 13), 0, 0);
}
