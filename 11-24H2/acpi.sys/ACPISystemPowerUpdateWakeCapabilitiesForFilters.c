/*
 * XREFs of ACPISystemPowerUpdateWakeCapabilitiesForFilters
 * Callers:
 *     ACPISystemPowerUpdateWakeCapabilities
 * Callees:
 *     __security_check_cookie
 *     AcpiGetIdleWakeInfo
 *     ACPISystemPowerDetermineSupportedDeviceWakeState
 *     ACPISystemPowerGetDeviceWake
 */

__int64 __fastcall ACPISystemPowerUpdateWakeCapabilitiesForFilters(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        int *a5,
        _DWORD *a6,
        signed int *a7,
        signed int *a8)
{
  signed int v9; // ebx
  __int64 v11; // rdi
  int v12; // ecx
  int DeviceWake; // eax
  signed int *v14; // rdx
  int v15; // eax
  signed int v16; // ecx
  int v17; // eax
  signed int v19; // ecx
  int v20; // eax
  int v21; // r12d
  signed int v22; // r13d
  KIRQL v23; // r9
  bool v24; // r13
  int IdleWakeInfo; // eax
  bool v26; // zf
  int v27; // esi
  __int64 v28; // rax
  unsigned int v29; // ecx
  int v30; // eax
  int v31; // eax
  char v32; // [rsp+20h] [rbp-50h]
  unsigned int v33; // [rsp+24h] [rbp-4Ch] BYREF
  __int64 v34; // [rsp+28h] [rbp-48h]
  _DWORD *v35; // [rsp+30h] [rbp-40h]
  signed int *v36; // [rsp+38h] [rbp-38h]
  signed int *v37; // [rsp+40h] [rbp-30h]
  __m128i si128; // [rsp+48h] [rbp-28h]
  int v39; // [rsp+58h] [rbp-18h]
  int v40; // [rsp+5Ch] [rbp-14h]

  v9 = a3[12];
  v11 = (unsigned int)a3[11];
  v12 = 0;
  v35 = a6;
  v36 = a7;
  *a5 = 0;
  v26 = (a3[1] & 0x400) == 0;
  v37 = a8;
  v34 = a4;
  v32 = 0;
  v33 = 0;
  if ( !v26 )
  {
    v12 = 2;
    *a5 = 2;
  }
  if ( (a3[1] & 0x800) != 0 )
  {
    v12 |= 4u;
    *a5 = v12;
  }
  if ( (a3[1] & 0x1000) != 0 )
  {
    v12 |= 8u;
    *a5 = v12;
  }
  if ( (a3[1] & 0x2000) != 0 )
  {
    *a5 = v12 | 0x10;
  }
  if ( !v9 || !(_DWORD)v11 )
  {
    v32 = 1;
    v9 = 0;
    v11 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x10000) != 0 )
  {
    KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
    v21 = *(_DWORD *)(a1 + 536);
    v22 = ACPISystemPowerDetermineSupportedDeviceWakeState(a1);
    KeReleaseSpinLock(&AcpiPowerLock, v23);
    if ( v21 < (int)v11 || v32 )
    {
      v11 = (unsigned int)v21;
    }
    if ( !(_DWORD)v11 )
    {
      v28 = *(_QWORD *)(a1 + 1120);
      if ( (v28 & 0x400000000LL) != 0 )
      {
        if ( (AcpiSupportedSystemStates & 0x20) != 0 )
        {
          v11 = 5LL;
        }
        else
        {
          v11 = (AcpiSupportedSystemStates & 0x10) != 0 ? 4 : 1;
        }
      }
      else if ( (v28 & 0x100000000LL) != 0 )
      {
        v11 = 1LL;
      }
    }
    if ( v22 )
    {
      v9 = v22;
    }
    v24 = v22 != 0;
    IdleWakeInfo = AcpiGetIdleWakeInfo(a1, v21, &v33);
    if ( IdleWakeInfo == -1073741275 )
    {
      IdleWakeInfo = AcpiGetIdleWakeInfo(a1, v11, &v33);
      if ( IdleWakeInfo == -1073741275 )
      {
        IdleWakeInfo = ACPISystemPowerGetDeviceWake(a1, &v33);
      }
    }
    if ( IdleWakeInfo >= 0
      && ((si128 = _mm_load_si128((const __m128i *)&_xmm), v39 = 4, v40 = 4, v33 > 5)
        ? (v29 = 0)
        : (v29 = si128.m128i_u32[v33]),
          v30 = *a5,
          _bittest(&v30, v29)) )
    {
      v9 = v29;
    }
    else if ( !v24 )
    {
      if ( (unsigned int)v11 > 6 )
      {
        v11 = 0LL;
      }
      v9 = *(_DWORD *)(v34 + 4 * v11);
      if ( !v9 )
      {
        v9 = 4;
      }
    }
    if ( v32 )
    {
LABEL_45:
      v26 = v9 == 5;
    }
    else
    {
      v26 = v9 == 5;
      if ( v9 < 5 )
      {
        while ( 1 )
        {
          v31 = *a5;
          if ( _bittest(&v31, v9) )
          {
            break;
          }
          if ( ++v9 >= 5 )
          {
            goto LABEL_45;
          }
        }
LABEL_74:
        if ( v9 )
        {
          v27 = 1 << v9;
          goto LABEL_48;
        }
LABEL_47:
        v9 = 0;
        LODWORD(v11) = 0;
        v27 = 0;
LABEL_48:
        *a5 = v27;
        goto LABEL_24;
      }
    }
    if ( v26 )
    {
      goto LABEL_47;
    }
    goto LABEL_74;
  }
  DeviceWake = AcpiGetIdleWakeInfo(a1, v11, &v33);
  if ( DeviceWake == -1073741275 )
  {
    DeviceWake = ACPISystemPowerGetDeviceWake(a1, &v33);
  }
  if ( DeviceWake >= 0 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v39 = 4;
    v40 = 4;
    if ( v33 <= 5 )
    {
      v19 = si128.m128i_i32[v33];
    }
    else
    {
      v19 = 0;
    }
    while ( v19 > 0 )
    {
      v20 = *a5;
      if ( _bittest(&v20, v19) )
      {
        v9 = v19;
        break;
      }
      --v19;
    }
  }
  v14 = (signed int *)(a4 + 4LL * (int)v11);
  while ( (int)v11 > 0 )
  {
    v15 = AcpiSupportedSystemStates;
    if ( _bittest(&v15, v11) )
    {
      v16 = *v14;
      if ( *v14 )
      {
        if ( v16 <= v9 )
        {
          goto LABEL_24;
        }
        v17 = *a5;
        if ( _bittest(&v17, v16) )
        {
          v9 = *v14;
          goto LABEL_24;
        }
      }
    }
    LODWORD(v11) = v11 - 1;
    --v14;
  }
  if ( !(_DWORD)v11 )
  {
    v9 = 0;
    *a5 = 0;
  }
LABEL_24:
  if ( v35 )
  {
    *v35 = v11;
  }
  if ( v36 )
  {
    *v36 = v9;
  }
  if ( v37 )
  {
    *v37 = v9;
  }
  return 0LL;
}
