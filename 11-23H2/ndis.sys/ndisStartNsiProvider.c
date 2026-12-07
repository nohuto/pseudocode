/*
 * XREFs of ?ndisStartNsiProvider@@YAJXZ
 * Callers:
 *     ndisIfInitializePhase2
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_L
 */

__int64 ndisStartNsiProvider(void)
{
  NTSTATUS v0; // eax
  unsigned __int32 v1; // ebx
  char v3[4]; // [rsp+28h] [rbp-10h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x10u,
      (LPGUID)&WPP_012aeb269b5b38b010d0502f73c9d515_Traceguids);
  }
  v0 = NmrRegisterProvider(&ProviderCharacteristics, 0LL, &NmrProviderHandle);
  v1 = v0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v3 = v0;
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x11u,
      (LPGUID)&WPP_012aeb269b5b38b010d0502f73c9d515_Traceguids,
      *(_DWORD *)v3);
  }
  return v1;
}
