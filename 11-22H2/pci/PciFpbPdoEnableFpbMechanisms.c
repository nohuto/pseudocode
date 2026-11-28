/*
 * XREFs of PciFpbPdoEnableFpbMechanisms @ 0x1C0022FF0
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C00074D0 (PciRestoreDeviceRegisters.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C0023C78 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 */

__int64 __fastcall PciFpbPdoEnableFpbMechanisms(__int64 a1)
{
  __int64 result; // rax
  int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // edx
  int v6; // eax
  unsigned int v7; // edx
  __int64 v8; // rax
  unsigned int v9; // ecx
  unsigned __int64 v10; // r8
  __int128 v11; // [rsp+20h] [rbp-30h] BYREF
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+40h] [rbp-10h]

  v13 = 0;
  result = *(unsigned int *)(a1 + 60);
  v11 = 0LL;
  v12 = 0LL;
  if ( (result & 1) != 0 )
  {
    v3 = (unsigned __int64)(result & 0xF00 | 0x10) >> 4;
    *(_DWORD *)(a1 + 24) = v3;
    v4 = *(_QWORD *)a1;
    DWORD2(v11) = v3;
    result = PciWriteDeviceConfig(v4, (unsigned __int8 *)&v11 + 8, (unsigned int)*(unsigned __int8 *)(v4 + 61) + 8, 4u);
  }
  v5 = *(_DWORD *)(a1 + 60);
  if ( (v5 & 2) != 0 )
  {
    v6 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(2LL, HIWORD(v5) & 0xF, 0LL);
    LODWORD(v12) = ((*(_DWORD *)(a1 + 60) & 0xF0000 | 0x1000u) >> 12) | -v6 & (v6
                                                                             + *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL)
                                                                                         + 704LL)
                                                                             - 1) & 0xFFF00001;
    *(_DWORD *)(a1 + 32) = v12;
    result = PciWriteDeviceConfig(
               *(_QWORD *)a1,
               (unsigned __int8 *)&v12,
               (unsigned int)*(unsigned __int8 *)(*(_QWORD *)a1 + 61LL) + 16,
               4u);
  }
  v7 = *(_DWORD *)(a1 + 60);
  if ( (v7 & 4) != 0 )
  {
    v8 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(3LL, HIBYTE(v7) & 0xF, 0LL);
    v9 = (*(_DWORD *)(a1 + 60) & 0xF000000 | 0x100000u) >> 20;
    v10 = ~(v8 - 1) & (v8 + *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 712LL) - 1LL);
    LODWORD(v8) = ~(v8 - 1) & (v8 + *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 712LL) - 1);
    v10 >>= 32;
    *(_DWORD *)(a1 + 40) = v10;
    DWORD2(v12) = v10;
    DWORD1(v12) = v8 & 0xF0000000 | v9;
    PciWriteDeviceConfig(
      *(_QWORD *)a1,
      (unsigned __int8 *)&v12 + 8,
      *(unsigned __int8 *)(*(_QWORD *)a1 + 61LL) + 24,
      4u);
    *(_DWORD *)(a1 + 36) = DWORD1(v12);
    return PciWriteDeviceConfig(
             *(_QWORD *)a1,
             (unsigned __int8 *)&v12 + 4,
             (unsigned int)*(unsigned __int8 *)(*(_QWORD *)a1 + 61LL) + 20,
             4u);
  }
  return result;
}
