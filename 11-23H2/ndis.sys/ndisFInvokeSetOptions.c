/*
 * XREFs of ?ndisFInvokeSetOptions@@_Y2PAGE@@AHPEAU_NDIS_FILTER_DRIVER_BLOCK@@@Z
 * Callers:
 *     NdisFRegisterFilterDriver
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisFInvokeSetOptions(struct _NDIS_FILTER_DRIVER_BLOCK *a1)
{
  unsigned int v1; // esi
  int v3; // eax
  char v5[4]; // [rsp+30h] [rbp-18h]

  v1 = 0;
  if ( a1->DefaultFilterCharacteristics.SetOptionsHandler )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x5Au,
        (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
        a1);
    }
    v3 = a1->DefaultFilterCharacteristics.SetOptionsHandler(a1, a1->FilterDriverContext);
    v1 = v3;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v5 = v3;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x5Bu,
        (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
        a1,
        *(_DWORD *)v5);
    }
  }
  else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x5Cu,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      a1);
  }
  return v1;
}
