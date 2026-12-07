/*
 * XREFs of RootHub_IsDeviceNative
 * Callers:
 *     UsbDevice_UpdateUsbDevice
 * Callees:
 *     Feature_USB4PowerImprovements__private_IsEnabledDeviceUsage
 *     Register_IsVendorMmioOffsetAccessible
 *     WPP_RECORDER_SF_dD
 *     XilRegister_ReadUlong
 */

bool __fastcall RootHub_IsDeviceNative(__int64 a1, int a2)
{
  char v4; // bl
  __m128i *v5; // rcx
  __int64 v6; // rdi
  int Ulong; // ebx
  int v8; // edi

  v4 = 0;
  if ( (unsigned int)Feature_USB4PowerImprovements__private_IsEnabledDeviceUsage()
    && *(_BYTE *)(120LL * (unsigned int)(a2 - 1) + *(_QWORD *)(a1 + 48) + 13) == 3 )
  {
    v5 = *(__m128i **)(a1 + 8);
    v6 = v5[5].m128i_i64[1];
    if ( (_mm_srli_si128(v5[21], 8).m128i_u64[0] & 0x400000) != 0 )
    {
      if ( Register_IsVendorMmioOffsetAccessible(v5[5].m128i_i64[1], 32 * (a2 - *(_DWORD *)(v6 + 140)) + 35524, 4u) )
      {
        Ulong = XilRegister_ReadUlong(
                  v6,
                  (unsigned int *)(*(_QWORD *)(v6 + 24) + (unsigned int)(32 * (a2 - *(_DWORD *)(v6 + 140)) + 35524)));
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            0xBu,
            0x10Fu,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            a2,
            Ulong);
        }
        return (Ulong & 0x10) == 0;
      }
    }
    else if ( (_mm_srli_si128(v5[21], 8).m128i_u64[0] & 0x800000) != 0
           && Register_IsVendorMmioOffsetAccessible(v5[5].m128i_i64[1], 0xCD20u, 4u) )
    {
      v8 = XilRegister_ReadUlong(v6, (unsigned int *)(*(_QWORD *)(v6 + 24) + 52512LL));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          0xBu,
          0x110u,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          a2,
          v8);
      }
      return (v8 & 1) == 0;
    }
  }
  return v4;
}
