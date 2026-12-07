/*
 * XREFs of NtfsInitializeFcbAndStdInfo
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsInitializeFileInDirectory
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsEffectiveMode
 *     NtfsSetTunneledData
 */

void __fastcall NtfsInitializeFcbAndStdInfo(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _DWORD *a8,
        char a9,
        int a10,
        __int64 a11,
        _QWORD *a12)
{
  KPROCESSOR_MODE v16; // al
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r8
  unsigned int *v25[12]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v26[10]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v26, 0, 0x48uLL);
  memset(v25, 0, 0x58uLL);
  if ( a9 || (v16 = NtfsEffectiveMode(*(_QWORD *)(a1 + 104)), v17 = 1716519, !v16) )
  {
    v17 = 5910823;
  }
  v18 = v17 & a7;
  if ( a3 )
  {
    v18 |= 0x10000000u;
  }
  if ( a4 )
  {
    v18 |= 0x20000000u;
  }
  if ( a5 )
  {
    v18 |= 0x800u;
  }
  if ( a6 )
  {
    v18 |= 0x200u;
  }
  *(_DWORD *)(a2 + 176) = v18;
  v19 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( a11 )
  {
    NtfsSetTunneledData(a1, a2, a11);
  }
  else
  {
    *(_QWORD *)(a2 + 128) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  *(_QWORD *)(a2 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_QWORD *)(a2 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_QWORD *)(a2 + 152) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v20 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v21 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( a12 )
  {
    if ( (__int64)*a12 > 0 )
    {
      *(_QWORD *)(a2 + 128) = *a12;
    }
    v22 = a12[1];
    v20 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( v22 > 0 )
    {
      *(_QWORD *)(a2 + 152) = v22;
      v20 = v22;
    }
    v23 = a12[2];
    v21 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( v23 > 0 )
    {
      *(_QWORD *)(a2 + 136) = v23;
      v21 = v23;
    }
    v24 = a12[3];
    if ( v24 > 0 )
    {
      *(_QWORD *)(a2 + 144) = v24;
      v19 = v24;
    }
  }
  *(_QWORD *)(a2 + 192) = v20;
  *(_QWORD *)(a2 + 160) = 0LL;
  *(_QWORD *)(a2 + 168) = 0LL;
  if ( a8 )
  {
    if ( (*a8 & 1) != 0 )
    {
      *(_DWORD *)(a2 + 16) |= 0x400u;
    }
    *(_BYTE *)(a2 + 36) = (*a8 >> 1) & 7;
    *(_BYTE *)(a2 + 37) = (*a8 >> 4) & 3;
    *(_BYTE *)(a2 + 38) = BYTE1(*a8) & 0xF;
  }
  v26[0] = *(_QWORD *)(a2 + 128);
  v26[1] = v21;
  v26[2] = v19;
  v26[3] = v20;
  LODWORD(v26[4]) = *(_DWORD *)(a2 + 176);
  if ( a8 )
  {
    LODWORD(v26[5]) = *a8;
  }
  LODWORD(v26[6]) = *(_DWORD *)(a2 + 264);
  HIDWORD(v26[6]) = *(_DWORD *)(a2 + 280);
  v26[8] = *(_QWORD *)(a2 + 288);
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCreateAttributeWithValue(a1, a2, 0x10u, 0LL, (char *)v26, 0x48u, 0, 0LL, 0, v25);
  *(_DWORD *)(a2 + 188) = 65537;
  *(_DWORD *)(a2 + 4) |= 8u;
  if ( v25[2] )
  {
    CcUnpinData(v25[2]);
    v25[2] = 0LL;
  }
  if ( v25[5] )
  {
    CcUnpinData(v25[5]);
    v25[5] = 0LL;
  }
  if ( v25[9] )
  {
    CcUnpinData(v25[9]);
  }
}
