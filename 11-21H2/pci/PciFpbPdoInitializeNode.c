/*
 * XREFs of PciFpbPdoInitializeNode @ 0x1C006ED6C
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciFpbFdoInitializeNode @ 0x1C006E768 (PciFpbFdoInitializeNode.c)
 *     PciFpbPdopGetBestMemoryVectorGranularity @ 0x1C006EFB0 (PciFpbPdopGetBestMemoryVectorGranularity.c)
 *     PciFpbInitializeResourceDescriptor @ 0x1C006F77C (PciFpbInitializeResourceDescriptor.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x1C0076CC8 (PciUnconfigureTraditionalBusNumber.c)
 */

__int64 __fastcall PciFpbPdoInitializeNode(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // ebx
  _DWORD v7[24]; // [rsp+20h] [rbp-49h] BYREF
  _OWORD v8[2]; // [rsp+80h] [rbp+17h] BYREF
  int v9; // [rsp+A0h] [rbp+37h]

  v1 = a1 + 1616;
  v9 = 0;
  v7[0] = 0;
  memset(v8, 0, sizeof(v8));
  result = (__int64)memset((void *)(a1 + 1616), 0, 0xE8uLL);
  if ( *(_BYTE *)(a1 + 61) )
  {
    if ( *(_BYTE *)(a1 + 48) == 1 )
    {
      v4 = *(_QWORD *)(a1 + 144);
      if ( (*(_DWORD *)(v4 + 1200) & 1) != 0 || (result = PciFpbFdoInitializeNode(v4, 0LL), (int)result >= 0) )
      {
        PciReadDeviceConfig(a1, (unsigned __int8 *)v8, *(unsigned __int8 *)(a1 + 61), 0x24u);
        v5 = DWORD1(v8[0]);
        v6 = 0;
        *(_QWORD *)v1 = a1;
        result = *(_QWORD *)(a1 + 144) + 1008LL;
        *(_QWORD *)(v1 + 8) = result;
        if ( (v5 & 1) != 0 )
        {
          result = ((unsigned int)v5 >> 8) & 7;
          if ( (((unsigned int)v5 >> 8) & 7) != 0 && (_DWORD)result != 2 && (_DWORD)result != 5 )
            return result;
          if ( (_DWORD)result )
          {
            if ( (_DWORD)result == 2 )
              v6 = 3;
          }
          else
          {
            v6 = 5;
          }
          v6 = (v6 << 8) | 0x51;
        }
        if ( (v5 & 2) != 0 )
        {
          LOBYTE(v5) = 1;
          result = PciFpbPdopGetBestMemoryVectorGranularity(v5, v1, v7);
          if ( (int)result < 0 )
            return result;
          LOBYTE(v5) = BYTE4(v8[0]);
          result = DWORD1(v8[0]) & 0x70000;
          if ( (unsigned int)result > 0x40000 )
            return result;
          result = ((v7[0] & 0xF) << 16) | 0x8002u;
          v6 |= result;
        }
        if ( (v5 & 4) == 0 )
          goto LABEL_22;
        result = PciFpbPdopGetBestMemoryVectorGranularity(0LL, v1, v7);
        if ( (int)result >= 0 )
        {
          result = DWORD1(v8[0]) & 0x7000000;
          if ( (unsigned int)result <= 0x5000000 )
          {
            result = ((v7[0] & 0xF) << 24) | 0x800004u;
            v6 |= result;
LABEL_22:
            if ( (v6 & 7) != 0 )
            {
              *(_DWORD *)(v1 + 60) = v6;
              PciReadDeviceConfig(a1, (unsigned __int8 *)(v1 + 16), *(unsigned __int8 *)(a1 + 61), 0x24u);
              PciFpbInitializeResourceDescriptor(1LL, v1 + 64);
              PciFpbInitializeResourceDescriptor(2LL, v1 + 120);
              PciFpbInitializeResourceDescriptor(3LL, v1 + 176);
              PciUnconfigureTraditionalBusNumber(a1);
              memset(&v7[4], 0, 0x48uLL);
              v7[12] = 65520;
              *(_QWORD *)&v7[13] = 65520LL;
              v7[15] = 0;
              PciWriteDeviceConfig(a1, (unsigned __int8 *)&v7[12], 0x20u, 0x10u);
              result = 0x20000000000LL;
              _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x20000000000uLL);
              *(_DWORD *)(v1 + 52) |= 1u;
            }
          }
        }
      }
    }
  }
  return result;
}
