/*
 * XREFs of PciProgramMsiInterrupt @ 0x1C0002A5C
 * Callers:
 *     PciProgramInterruptResource @ 0x1C0007D68 (PciProgramInterruptResource.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciProcessInterruptMessageData @ 0x1C000B6B0 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 */

__int64 __fastcall PciProgramMsiInterrupt(__int64 a1, __int64 a2)
{
  __int128 v2; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int64 result; // rax
  __int64 v10; // r8
  char *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r8
  int v14; // r8d
  int v15; // eax
  __int64 v16; // r8
  char *v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-79h]
  __int64 v19; // [rsp+20h] [rbp-79h]
  __int64 v20; // [rsp+20h] [rbp-79h]
  __int64 v21; // [rsp+20h] [rbp-79h]
  _WORD v22[2]; // [rsp+30h] [rbp-69h] BYREF
  int v23; // [rsp+34h] [rbp-65h] BYREF
  __int128 v24; // [rsp+38h] [rbp-61h] BYREF
  __int64 v25; // [rsp+48h] [rbp-51h] BYREF
  __int64 v26; // [rsp+50h] [rbp-49h] BYREF
  __int64 v27; // [rsp+60h] [rbp-39h] BYREF
  __int128 v28; // [rsp+68h] [rbp-31h]
  __int128 v29; // [rsp+78h] [rbp-21h]
  __int128 v30; // [rsp+88h] [rbp-11h]
  __int128 v31; // [rsp+98h] [rbp-1h]
  __int128 v32; // [rsp+A8h] [rbp+Fh]
  __int64 v33; // [rsp+B8h] [rbp+1Fh]

  v2 = *(_OWORD *)(a2 + 32);
  v27 = 1LL;
  v26 = 0LL;
  v24 = 0LL;
  v4 = *(_OWORD *)(a2 + 16);
  v25 = 0LL;
  v29 = v2;
  v5 = *(_OWORD *)(a2 + 64);
  v22[0] = 0;
  v28 = v4;
  v23 = 0;
  v7 = *(_OWORD *)(a2 + 48);
  v31 = v5;
  *(_QWORD *)&v5 = *(_QWORD *)(a2 + 96);
  v30 = v7;
  v8 = *(_OWORD *)(a2 + 80);
  v33 = v5;
  v32 = v8;
  result = PciProcessInterruptMessageData(a1, (unsigned int)&v27, 0, (unsigned int)&v26, (__int64)&v23);
  if ( (int)result >= 0 )
  {
    PciReadDeviceConfig(a1, (char *)&v24 + 2, (unsigned int)*(unsigned __int8 *)(a1 + 56) + 2, 2LL);
    v10 = (unsigned int)*(unsigned __int8 *)(a1 + 56) + 4;
    DWORD1(v24) = v26;
    PciWriteDeviceConfig(a1, (char *)&v24 + 4, v10, 4LL, v18);
    v11 = (char *)&v24 + 8;
    v12 = (unsigned int)*(unsigned __int8 *)(a1 + 56) + 8;
    if ( SBYTE2(v24) < 0 )
    {
      DWORD2(v24) = HIDWORD(v26);
      PciWriteDeviceConfig(a1, (char *)&v24 + 8, v12, 4LL, v19);
      v11 = (char *)&v24 + 12;
      v14 = *(unsigned __int8 *)(a1 + 56);
      WORD6(v24) = v23;
      v12 = (unsigned int)(v14 + 12);
    }
    else
    {
      WORD4(v24) = v23;
    }
    PciWriteDeviceConfig(a1, v11, v12, 2LL, v19);
    if ( (WORD1(v24) & 0x100) != 0 )
    {
      v15 = *(unsigned __int8 *)(a1 + 56);
      if ( (SBYTE2(v24) & 0x80u) == 0 )
      {
        HIDWORD(v24) = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v16 = (unsigned int)(v15 + 12);
        v17 = (char *)&v24 + 12;
      }
      else
      {
        LODWORD(v25) = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v16 = (unsigned int)(v15 + 16);
        v17 = (char *)&v25;
      }
      PciWriteDeviceConfig(a1, v17, v16, 4LL, v20);
    }
    v13 = (unsigned int)*(unsigned __int8 *)(a1 + 56) + 2;
    WORD1(v24) = WORD1(v24) & 0xFF8F | (16 * (*(_BYTE *)(a2 + 8) & 7)) | 1;
    PciWriteDeviceConfig(a1, (char *)&v24 + 2, v13, 2LL, v20);
    if ( (*(_DWORD *)(a1 + 1432) & 0x200000) != 0 )
    {
      PciReadDeviceConfig(a1, v22, 4LL, 2LL);
      v22[0] &= ~0x400u;
      PciWriteDeviceConfig(a1, v22, 4LL, 2LL, v21);
    }
    return 0LL;
  }
  return result;
}
