/*
 * XREFs of PciType1_GetRequirements
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciProbeDeviceConfig
 *     PciRequirementFromBar
 *     PciRequirementFromRomBar
 *     PciType1_IoBase
 *     PciType1_IoLimit
 *     PciType1_PrefetchMemoryBase
 *     PciType1_PrefetchMemoryLimit
 */

__int64 __fastcall PciType1_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r14
  unsigned int v6; // edx
  __int64 result; // rax
  __int64 v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  unsigned int v12; // edx
  unsigned int v13; // ecx
  __int64 v14; // rax
  unsigned __int64 v15; // rdx
  ULONGLONG MaximumAddress; // r8
  unsigned __int64 v17; // r9
  _DWORD v18[20]; // [rsp+38h] [rbp-59h] BYREF
  int v19[20]; // [rsp+88h] [rbp-9h] BYREF
  char v20; // [rsp+F8h] [rbp+67h] BYREF

  memset(v18, 0, 0x48uLL);
  memset(v19, 0, 0x48uLL);
  v20 = 0;
  memset((void *)(a1 + 488), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v18[4], &v19[4], 0x10u, 8u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v18[7], &v19[7], 0x1Cu, 2u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v18[8], &v19[8], 0x20u, 0x14u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v18[14], &v19[14], 0x38u, 4u);
  v4 = 0;
  while ( 1 )
  {
    v5 = v4 + 1;
    v6 = v4 ? 0 : v19[v5 + 4];
    result = PciRequirementFromBar(v19[v4 + 4], v6, (_IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v4), &v20);
    if ( (int)result < 0 )
    {
      break;
    }
    if ( v20 )
    {
      v8 = 32LL * (unsigned int)v5;
      ++v4;
      *(_WORD *)(v8 + a2) = 0;
      *(_WORD *)(v8 + a2 + 4) = 0;
    }
    if ( ++v4 >= 2 )
    {
      PciType1_IoBase((__int64)v18);
      PciType1_IoLimit((__int64)v18);
      v9 = PciType1_IoLimit((__int64)v19);
      if ( (v9 & 0xFFFFF000) != 0 )
      {
        *(_WORD *)(a2 + 292) = 161;
        *(_QWORD *)(a2 + 312) = v9;
        *(_WORD *)(a2 + 289) = 257;
        *(_DWORD *)(a2 + 300) = 4096;
        *(_QWORD *)(a2 + 304) = 0LL;
        if ( v11 <= v10 || *(_BYTE *)(a1 + 60) && _bittest(&PciSystemWideHackFlags, 0xAu) )
        {
          *(_DWORD *)(a2 + 296) = 0;
          if ( (*(_DWORD *)(a1 + 1432) & 0x2000000) != 0 && v10 > v11 )
          {
            *(_DWORD *)(a2 + 300) = v10 - v11 + 1;
          }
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
      v12 = (LOWORD(v18[8]) << 16) & 0xFFF00000;
      v13 = (HIWORD(v18[8]) << 16) | 0xFFFFF;
      v14 = (HIWORD(v19[8]) << 16) | 0xFFFFFu;
      if ( ((HIWORD(v19[8]) << 16) & 0xFFF00000) != 0 )
      {
        *(_WORD *)(a2 + 225) = 259;
        *(_WORD *)(a2 + 228) = 64;
        *(_DWORD *)(a2 + 236) = 0x100000;
        *(_QWORD *)(a2 + 240) = 0LL;
        *(_QWORD *)(a2 + 248) = v14;
        if ( v12 <= v13 || *(_BYTE *)(a1 + 60) && _bittest(&PciSystemWideHackFlags, 0xAu) )
        {
          *(_DWORD *)(a2 + 232) = 0;
          if ( (*(_DWORD *)(a1 + 1432) & 0x2000000) != 0 && v13 > v12 )
          {
            *(_DWORD *)(a2 + 236) = v13 - v12 + 1;
          }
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
      PciType1_PrefetchMemoryBase((__int64)v18);
      PciType1_PrefetchMemoryLimit((__int64)v18);
      MaximumAddress = PciType1_PrefetchMemoryLimit((__int64)v19);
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
        if ( v15 > v17 && (!*(_BYTE *)(a1 + 60) || !_bittest(&PciSystemWideHackFlags, 0xAu)) )
        {
          *(_DWORD *)(a2 + 264) = 0;
          return PciRequirementFromRomBar(v19[14], v18[14], (_WORD *)(a2 + 192));
        }
        *(_DWORD *)(a2 + 264) = 0;
        if ( (*(_DWORD *)(a1 + 1432) & 0x2000000) == 0
          || v17 <= v15
          || RtlIoEncodeMemIoResource(
               (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
               3u,
               0x100000uLL,
               v17 - v15 + 1,
               0LL,
               MaximumAddress) >= 0 )
        {
          return PciRequirementFromRomBar(v19[14], v18[14], (_WORD *)(a2 + 192));
        }
      }
      *(_WORD *)(a2 + 260) = 0;
      *(_WORD *)(a2 + 256) = 0;
      return PciRequirementFromRomBar(v19[14], v18[14], (_WORD *)(a2 + 192));
    }
  }
  return result;
}
