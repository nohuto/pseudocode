/*
 * XREFs of PciType1_GetRequirements @ 0x1C000BCB0
 * Callers:
 *     <none>
 * Callees:
 *     PciRequirementFromBar @ 0x1C0002D74 (PciRequirementFromBar.c)
 *     PciProbeDeviceConfig @ 0x1C0003470 (PciProbeDeviceConfig.c)
 *     PciType1_PrefetchMemoryLimit @ 0x1C000C1C8 (PciType1_PrefetchMemoryLimit.c)
 *     PciType1_PrefetchMemoryBase @ 0x1C000C1F8 (PciType1_PrefetchMemoryBase.c)
 *     PciType1_IoLimit @ 0x1C000C228 (PciType1_IoLimit.c)
 *     PciType1_IoBase @ 0x1C000C248 (PciType1_IoBase.c)
 *     PciRequirementFromRomBar @ 0x1C000C268 (PciRequirementFromRomBar.c)
 *     memset @ 0x1C0010D00 (memset.c)
 */

__int64 __fastcall PciType1_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r14
  unsigned int v6; // edx
  __int64 result; // rax
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  unsigned int v14; // eax
  unsigned int v15; // r8d
  unsigned int v16; // r9d
  unsigned int v17; // edx
  unsigned int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  unsigned __int64 v22; // rdx
  ULONGLONG MaximumAddress; // r8
  unsigned __int64 v24; // r9
  __int64 v25; // rax
  _DWORD v26[20]; // [rsp+38h] [rbp-59h] BYREF
  _DWORD v27[20]; // [rsp+88h] [rbp-9h] BYREF
  char v28; // [rsp+F8h] [rbp+67h] BYREF

  memset(v26, 0, 0x48uLL);
  memset(v27, 0, 0x48uLL);
  v28 = 0;
  memset((void *)(a1 + 488), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, (__int64)&v26[4], &v27[4], 0x10u, 8u);
  PciProbeDeviceConfig(a1, (__int64)&v26[7], &v27[7], 0x1Cu, 2u);
  PciProbeDeviceConfig(a1, (__int64)&v26[8], &v27[8], 0x20u, 0x14u);
  PciProbeDeviceConfig(a1, (__int64)&v26[14], &v27[14], 0x38u, 4u);
  v4 = 0;
  while ( 1 )
  {
    v5 = v4 + 1;
    v6 = v4 ? 0 : v27[v5 + 4];
    result = PciRequirementFromBar(v27[v4 + 4], v6, a2 + 32LL * v4, &v28);
    if ( (int)result < 0 )
      break;
    if ( v28 )
    {
      v25 = 32LL * (unsigned int)v5;
      ++v4;
      *(_WORD *)(v25 + a2) = 0;
      *(_WORD *)(v25 + a2 + 4) = 0;
    }
    if ( ++v4 >= 2 )
    {
      v8 = PciType1_IoBase(v26);
      v11 = PciType1_IoLimit(v26, v9, v10, v8);
      v14 = PciType1_IoLimit(v27, v12, v11, v13);
      if ( (v14 & 0xFFFFF000) != 0 )
      {
        *(_WORD *)(a2 + 292) = 161;
        *(_QWORD *)(a2 + 312) = v14;
        *(_WORD *)(a2 + 289) = 257;
        *(_DWORD *)(a2 + 300) = 4096;
        *(_QWORD *)(a2 + 304) = 0LL;
        if ( v16 <= v15 || *(_BYTE *)(a1 + 60) && _bittest(&PciSystemWideHackFlags, 0xAu) )
        {
          *(_DWORD *)(a2 + 296) = 0;
          if ( (*(_DWORD *)(a1 + 1432) & 0x2000000) != 0 && v15 > v16 )
            *(_DWORD *)(a2 + 300) = v15 - v16 + 1;
        }
        else
        {
          *(_DWORD *)(a2 + 296) = 0;
        }
      }
      else
      {
        *(_WORD *)(a2 + 288) = 0;
        *(_WORD *)(a2 + 292) = 0;
      }
      v17 = (LOWORD(v26[8]) << 16) & 0xFFF00000;
      v18 = (HIWORD(v26[8]) << 16) | 0xFFFFF;
      v19 = (HIWORD(v27[8]) << 16) | 0xFFFFFu;
      if ( ((HIWORD(v27[8]) << 16) & 0xFFF00000) != 0 )
      {
        *(_WORD *)(a2 + 225) = 259;
        *(_WORD *)(a2 + 228) = 64;
        *(_DWORD *)(a2 + 236) = 0x100000;
        *(_QWORD *)(a2 + 240) = 0LL;
        *(_QWORD *)(a2 + 248) = v19;
        if ( v17 <= v18 || *(_BYTE *)(a1 + 60) && _bittest(&PciSystemWideHackFlags, 0xAu) )
        {
          *(_DWORD *)(a2 + 232) = 0;
          if ( (*(_DWORD *)(a1 + 1432) & 0x2000000) != 0 && v18 > v17 )
            *(_DWORD *)(a2 + 236) = v18 - v17 + 1;
        }
        else
        {
          *(_DWORD *)(a2 + 232) = 0;
        }
      }
      else
      {
        *(_WORD *)(a2 + 224) = 0;
        *(_WORD *)(a2 + 228) = 0;
      }
      v20 = PciType1_PrefetchMemoryBase(v26);
      PciType1_PrefetchMemoryLimit(v26, v20);
      MaximumAddress = PciType1_PrefetchMemoryLimit(v27, v21);
      if ( (MaximumAddress & 0xFFFFFFFFFFF00000uLL) != 0 )
      {
        *(_WORD *)(a2 + 257) = 259;
        *(_WORD *)(a2 + 260) = 68;
        *(_DWORD *)(a2 + 268) = 0x100000;
        *(_QWORD *)(a2 + 272) = 0LL;
        if ( (*(_DWORD *)(a1 + 1668) & 1) != 0
          || _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 144) + 728LL), 0x23u) )
        {
          MaximumAddress = -1LL;
        }
        *(_QWORD *)(a2 + 280) = MaximumAddress;
        if ( v22 > v24 && (!*(_BYTE *)(a1 + 60) || !_bittest(&PciSystemWideHackFlags, 0xAu)) )
        {
          *(_DWORD *)(a2 + 264) = 0;
          return PciRequirementFromRomBar(v27[14], v26[14], a2 + 192, v24);
        }
        *(_DWORD *)(a2 + 264) = 0;
        if ( (*(_DWORD *)(a1 + 1432) & 0x2000000) == 0
          || v24 <= v22
          || RtlIoEncodeMemIoResource(
               (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
               3u,
               0x100000uLL,
               v24 - v22 + 1,
               0LL,
               MaximumAddress) >= 0 )
        {
          return PciRequirementFromRomBar(v27[14], v26[14], a2 + 192, v24);
        }
      }
      *(_WORD *)(a2 + 256) = 0;
      *(_WORD *)(a2 + 260) = 0;
      return PciRequirementFromRomBar(v27[14], v26[14], a2 + 192, v24);
    }
  }
  return result;
}
