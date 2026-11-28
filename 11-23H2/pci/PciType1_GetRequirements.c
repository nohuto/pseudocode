/*
 * XREFs of PciType1_GetRequirements @ 0x1C002D1F0
 * Callers:
 *     <none>
 * Callees:
 *     PciRequirementFromRomBar @ 0x1C00053EC (PciRequirementFromRomBar.c)
 *     PciRequirementFromBar @ 0x1C0009EF0 (PciRequirementFromBar.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciProbeDeviceConfig @ 0x1C001AAD4 (PciProbeDeviceConfig.c)
 *     PciType1_IoBase @ 0x1C002D8AC (PciType1_IoBase.c)
 *     PciType1_IoLimit @ 0x1C002D8D0 (PciType1_IoLimit.c)
 *     PciType1_PrefetchMemoryBase @ 0x1C002D8F4 (PciType1_PrefetchMemoryBase.c)
 *     PciType1_PrefetchMemoryLimit @ 0x1C002D924 (PciType1_PrefetchMemoryLimit.c)
 */

__int64 __fastcall PciType1_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r14
  unsigned int v6; // edx
  __int64 result; // rax
  __int64 v8; // rax
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r9
  unsigned int v15; // eax
  unsigned int v16; // r8d
  unsigned int v17; // r9d
  __int64 v18; // rdx
  unsigned int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  ULONGLONG MaximumAddress; // r8
  unsigned __int64 v25; // r9
  _DWORD v26[20]; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v27[20]; // [rsp+88h] [rbp-9h] BYREF
  char v28; // [rsp+F8h] [rbp+67h] BYREF

  memset(v26, 0, 0x48uLL);
  memset(v27, 0, 0x48uLL);
  v28 = 0;
  memset((void *)(a1 + 488), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v26[4], &v27[4], 0x10u, 8u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v26[7], &v27[7], 0x1Cu, 2u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v26[8], &v27[8], 0x20u, 0x14u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v26[14], &v27[14], 0x38u, 4u);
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
      v8 = 32LL * (unsigned int)v5;
      ++v4;
      *(_WORD *)(v8 + a2) = 0;
      *(_WORD *)(v8 + a2 + 4) = 0;
    }
    if ( ++v4 >= 2 )
    {
      v9 = PciType1_IoBase(v26);
      v12 = PciType1_IoLimit(v26, v10, v11, v9);
      v15 = PciType1_IoLimit(v27, v13, v12, v14);
      if ( (v15 & 0xFFFFF000) != 0 )
      {
        *(_WORD *)(a2 + 292) = 161;
        *(_QWORD *)(a2 + 312) = v15;
        *(_WORD *)(a2 + 289) = 257;
        *(_DWORD *)(a2 + 300) = 4096;
        *(_QWORD *)(a2 + 304) = 0LL;
        if ( v17 <= v16 || *(_BYTE *)(a1 + 60) && _bittest(&PciSystemWideHackFlags, 0xAu) )
        {
          *(_DWORD *)(a2 + 296) = 0;
          if ( (*(_DWORD *)(a1 + 1432) & 0x2000000) != 0 && v16 > v17 )
            *(_DWORD *)(a2 + 300) = v16 - v17 + 1;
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
      v18 = (LOWORD(v26[8]) << 16) & 0xFFF00000;
      v19 = (HIWORD(v26[8]) << 16) | 0xFFFFF;
      v20 = (HIWORD(v27[8]) << 16) | 0xFFFFFu;
      if ( ((HIWORD(v27[8]) << 16) & 0xFFF00000) != 0 )
      {
        *(_WORD *)(a2 + 225) = 259;
        *(_WORD *)(a2 + 228) = 64;
        *(_DWORD *)(a2 + 236) = 0x100000;
        *(_QWORD *)(a2 + 240) = 0LL;
        *(_QWORD *)(a2 + 248) = v20;
        if ( (unsigned int)v18 <= v19 || *(_BYTE *)(a1 + 60) && _bittest(&PciSystemWideHackFlags, 0xAu) )
        {
          *(_DWORD *)(a2 + 232) = 0;
          if ( (*(_DWORD *)(a1 + 1432) & 0x2000000) != 0 && v19 > (unsigned int)v18 )
            *(_DWORD *)(a2 + 236) = v19 - v18 + 1;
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
      v21 = PciType1_PrefetchMemoryBase(v26, v18);
      PciType1_PrefetchMemoryLimit(v26, v21);
      MaximumAddress = PciType1_PrefetchMemoryLimit(v27, v22);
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
        if ( v23 > v25 && (!*(_BYTE *)(a1 + 60) || !_bittest(&PciSystemWideHackFlags, 0xAu)) )
        {
          *(_DWORD *)(a2 + 264) = 0;
          return PciRequirementFromRomBar(v27[14], v26[14], (_WORD *)(a2 + 192));
        }
        *(_DWORD *)(a2 + 264) = 0;
        if ( (*(_DWORD *)(a1 + 1432) & 0x2000000) == 0
          || v25 <= v23
          || RtlIoEncodeMemIoResource(
               (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
               3u,
               0x100000uLL,
               v25 - v23 + 1,
               0LL,
               MaximumAddress) >= 0 )
        {
          return PciRequirementFromRomBar(v27[14], v26[14], (_WORD *)(a2 + 192));
        }
      }
      *(_WORD *)(a2 + 260) = 0;
      *(_WORD *)(a2 + 256) = 0;
      return PciRequirementFromRomBar(v27[14], v26[14], (_WORD *)(a2 + 192));
    }
  }
  return result;
}
