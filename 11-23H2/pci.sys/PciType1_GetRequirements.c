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
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // r8d
  unsigned int v18; // r9d
  unsigned int v19; // edx
  unsigned int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // rdx
  ULONGLONG MaximumAddress; // r8
  unsigned __int64 v26; // r9
  _DWORD v27[20]; // [rsp+38h] [rbp-59h] BYREF
  int v28[20]; // [rsp+88h] [rbp-9h] BYREF
  char v29; // [rsp+F8h] [rbp+67h] BYREF

  memset(v27, 0, 0x48uLL);
  memset(v28, 0, 0x48uLL);
  v29 = 0;
  memset((void *)(a1 + 488), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v27[4], &v28[4], 0x10u, 8u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v27[7], &v28[7], 0x1Cu, 2u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v27[8], &v28[8], 0x20u, 0x14u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v27[14], &v28[14], 0x38u, 4u);
  v4 = 0;
  while ( 1 )
  {
    v5 = v4 + 1;
    v6 = v4 ? 0 : v28[v5 + 4];
    result = PciRequirementFromBar(v28[v4 + 4], v6, a2 + 32LL * v4, &v29);
    if ( (int)result < 0 )
    {
      break;
    }
    if ( v29 )
    {
      v11 = 32LL * (unsigned int)v5;
      ++v4;
      *(_WORD *)(v11 + a2) = 0;
      *(_WORD *)(v11 + a2 + 4) = 0;
    }
    if ( ++v4 >= 2 )
    {
      PciType1_IoBase((__int64)v27, v8, v9, v10);
      v14 = PciType1_IoLimit((__int64)v27, v12, v13);
      v16 = PciType1_IoLimit((__int64)v28, v15, v14);
      if ( (v16 & 0xFFFFF000) != 0 )
      {
        *(_WORD *)(a2 + 292) = 161;
        *(_QWORD *)(a2 + 312) = v16;
        *(_WORD *)(a2 + 289) = 257;
        *(_DWORD *)(a2 + 300) = 4096;
        *(_QWORD *)(a2 + 304) = 0LL;
        if ( v18 <= v17 || *(_BYTE *)(a1 + 60) && _bittest(&PciSystemWideHackFlags, 0xAu) )
        {
          *(_DWORD *)(a2 + 296) = 0;
          if ( (*(_DWORD *)(a1 + 1432) & 0x2000000) != 0 && v17 > v18 )
          {
            *(_DWORD *)(a2 + 300) = v17 - v18 + 1;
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
      v19 = (LOWORD(v27[8]) << 16) & 0xFFF00000;
      v20 = (HIWORD(v27[8]) << 16) | 0xFFFFF;
      v21 = (HIWORD(v28[8]) << 16) | 0xFFFFFu;
      if ( ((HIWORD(v28[8]) << 16) & 0xFFF00000) != 0 )
      {
        *(_WORD *)(a2 + 225) = 259;
        *(_WORD *)(a2 + 228) = 64;
        *(_DWORD *)(a2 + 236) = 0x100000;
        *(_QWORD *)(a2 + 240) = 0LL;
        *(_QWORD *)(a2 + 248) = v21;
        if ( v19 <= v20 || *(_BYTE *)(a1 + 60) && _bittest(&PciSystemWideHackFlags, 0xAu) )
        {
          *(_DWORD *)(a2 + 232) = 0;
          if ( (*(_DWORD *)(a1 + 1432) & 0x2000000) != 0 && v20 > v19 )
          {
            *(_DWORD *)(a2 + 236) = v20 - v19 + 1;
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
      v22 = PciType1_PrefetchMemoryBase((__int64)v27);
      PciType1_PrefetchMemoryLimit((__int64)v27, v22);
      MaximumAddress = PciType1_PrefetchMemoryLimit((__int64)v28, v23);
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
        if ( v24 > v26 && (!*(_BYTE *)(a1 + 60) || !_bittest(&PciSystemWideHackFlags, 0xAu)) )
        {
          *(_DWORD *)(a2 + 264) = 0;
          return PciRequirementFromRomBar(v28[14], v27[14], (_WORD *)(a2 + 192));
        }
        *(_DWORD *)(a2 + 264) = 0;
        if ( (*(_DWORD *)(a1 + 1432) & 0x2000000) == 0
          || v26 <= v24
          || RtlIoEncodeMemIoResource(
               (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
               3u,
               0x100000uLL,
               v26 - v24 + 1,
               0LL,
               MaximumAddress) >= 0 )
        {
          return PciRequirementFromRomBar(v28[14], v27[14], (_WORD *)(a2 + 192));
        }
      }
      *(_WORD *)(a2 + 260) = 0;
      *(_WORD *)(a2 + 256) = 0;
      return PciRequirementFromRomBar(v28[14], v27[14], (_WORD *)(a2 + 192));
    }
  }
  return result;
}
