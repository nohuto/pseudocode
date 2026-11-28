/*
 * XREFs of IppLocalityUpdateInterfaceAddressConfig @ 0x1C00946DC
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00950D8 (IppLoadOrCreateLocationTableForNetwork.c)
 * Callees:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0093BA4 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppNotifyInterfaceChange @ 0x1C009B79C (IppNotifyInterfaceChange.c)
 *     McTemplateK0qsqqqq_EtwWriteTransfer @ 0x1C01726E4 (McTemplateK0qsqqqq_EtwWriteTransfer.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C01800B8 (IppLocalitySetManagedAddressConfig.c)
 */

void __fastcall IppLocalityUpdateInterfaceAddressConfig(__m128i *a1, __int64 a2, int a3)
{
  char v3; // di
  char v6; // bp
  char v7; // al
  char v8; // al
  char v9; // al
  __m128i v10; // [rsp+50h] [rbp-28h]
  __int128 v11; // [rsp+60h] [rbp-18h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a2 + 424) && (*(_BYTE *)(a2 + 408) & 2) == 0 )
  {
    v6 = _mm_cvtsi128_si32(a1[4]);
    v10 = a1[4];
    if ( (unsigned __int8)(v6 - 1) <= 0xFDu )
    {
      v9 = *(_BYTE *)(a2 + 409);
      if ( (v9 & 1) == 0 )
      {
        v3 = 1;
        *(_BYTE *)(a2 + 409) = v9 | 1;
        if ( byte_1C0219088 < 0 )
          McTemplateK0qsqqqq_EtwWriteTransfer(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL),
            *(_QWORD *)a2,
            a3,
            *(_DWORD *)(a2 + 8),
            (__int64)"ManagedAddressConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    if ( (unsigned __int8)(v10.m128i_i8[1] - 1) <= 0xFDu )
    {
      v7 = *(_BYTE *)(a2 + 409);
      if ( (v7 & 2) == 0 )
      {
        v3 = 1;
        *(_BYTE *)(a2 + 409) = v7 | 2;
        if ( byte_1C0219088 < 0 )
          McTemplateK0qsqqqq_EtwWriteTransfer(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL),
            *(_QWORD *)a2,
            a3,
            *(_DWORD *)(a2 + 8),
            (__int64)"OtherStatefulConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    v8 = *(_BYTE *)(a2 + 409);
    if ( (v8 & 1) != 0 && v6 == -1 )
    {
      v11 = *(_OWORD *)(a2 + 928);
      IppLocalitySetManagedAddressConfig(&v11, a1);
      v8 = *(_BYTE *)(a2 + 409);
    }
    if ( (v8 & 2) != 0 && v10.m128i_i8[1] == -1 )
    {
      v11 = *(_OWORD *)(a2 + 928);
      IppLocalitySetOtherStatefulAddressConfig(&v11);
    }
    if ( v3 )
      IppNotifyInterfaceChange(a2, 0, 0, 0, 19);
  }
}
