/*
 * XREFs of IPSecInitConf @ 0x1C0260F44
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C019AA68 (IpSecEspAuthCompleteInbound.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0259D90 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspInitOutbound @ 0x1C025A630 (IpSecEspInitOutbound.c)
 * Callees:
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IPSecIsOperationAesGcm @ 0x1C0261064 (IPSecIsOperationAesGcm.c)
 */

void __fastcall IPSecInitConf(__int64 a1, _QWORD *a2, __int64 a3, int a4, __int64 a5, __int64 a6, int a7)
{
  __int64 v9; // rdx
  const void *v10; // r9
  int v11; // esi
  size_t v12; // r8

  if ( !a7 )
  {
    *(_QWORD *)a6 = *(_QWORD *)(a1 + 40);
    if ( (unsigned int)IPSecIsOperationAesGcm(0LL, a1) )
    {
      v11 = (unsigned __int8)byte_1C02132C8[48 * *(unsigned __int8 *)(v9 + 1)];
      v12 = (unsigned __int8)byte_1C02132C8[48 * *(unsigned __int8 *)(v9 + 1)];
      *(_DWORD *)(a6 + 8) = *(_DWORD *)(*(unsigned __int16 *)(v9 + 8) + *(_QWORD *)(v9 + 16) - 4LL);
      memmove((void *)(a6 + 12), v10, v12);
      *(_QWORD *)(a6 + 40) = *a2;
      memset((void *)(a6 + 120), 0, 0x58uLL);
      *(_DWORD *)(a6 + 120) = 88;
      *(_DWORD *)(a6 + 136) = v11 + 4;
      *(_QWORD *)(a6 + 160) = a5;
      *(_QWORD *)(a6 + 176) = a6 + 52;
      *(_DWORD *)(a6 + 124) = 1;
      *(_QWORD *)(a6 + 128) = a6 + 8;
      *(_QWORD *)(a6 + 144) = a6 + 40;
      *(_DWORD *)(a6 + 152) = 8;
      *(_DWORD *)(a6 + 168) = a4;
      *(_DWORD *)(a6 + 184) = 64;
      *(_DWORD *)(a6 + 200) = 1;
    }
  }
}
