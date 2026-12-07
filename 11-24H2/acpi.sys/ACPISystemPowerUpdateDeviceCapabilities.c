/*
 * XREFs of ACPISystemPowerUpdateDeviceCapabilities
 * Callers:
 *     ACPISystemPowerQueryDeviceCapabilities
 * Callees:
 *     __security_check_cookie
 *     ACPIDevicePowerDetermineSupportedDeviceStates
 *     ACPISystemPowerDetermineSupportedSystemState
 *     ACPISystemPowerGetSxD
 *     ACPISystemPowerUpdateWakeCapabilities
 *     WPP_RECORDER_SF_Dqss
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPISystemPowerUpdateDeviceCapabilities(ULONG_PTR a1, __m128i *a2, _DWORD *a3)
{
  __int32 v3; // eax
  char v4; // di
  __int64 v5; // xmm0_8
  int v7; // eax
  const char *v8; // rsi
  __int64 v9; // rdx
  int v10; // r14d
  unsigned int v11; // r14d
  int updated; // eax
  int v13; // eax
  int v14; // eax
  int SxD; // eax
  char v16; // cl
  char v17; // r8
  CCHAR LeastSignificantBit; // al
  ULONG_PTR BugCheckParameter4; // r13
  int v20; // eax
  __int64 *v21; // rax
  __int64 result; // rax
  const char *v23; // rcx
  KIRQL v24; // al
  __int32 v25; // ecx
  KIRQL v26; // r8
  unsigned int v27; // eax
  __int64 v28; // xmm1_8
  int v29; // edx
  KIRQL v30; // r10
  const char *v31; // rdx
  const char *v32; // rsi
  const char *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  char v36; // r8
  const char *v37; // r10
  const char *v38; // rdx
  __int64 v39; // rax
  const char *v40; // rdx
  __int64 v41; // rcx
  const char *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  char v45; // [rsp+50h] [rbp-49h]
  unsigned int v46; // [rsp+54h] [rbp-45h]
  signed int v47; // [rsp+54h] [rbp-45h]
  signed int v48; // [rsp+58h] [rbp-41h] BYREF
  int v49; // [rsp+5Ch] [rbp-3Dh] BYREF
  __int64 *i; // [rsp+60h] [rbp-39h]
  int v51; // [rsp+68h] [rbp-31h] BYREF
  int v52; // [rsp+6Ch] [rbp-2Dh] BYREF
  unsigned int v53; // [rsp+70h] [rbp-29h]
  signed int v54; // [rsp+74h] [rbp-25h] BYREF
  signed int v55; // [rsp+78h] [rbp-21h] BYREF
  signed int v56; // [rsp+7Ch] [rbp-1Dh]
  int v57; // [rsp+80h] [rbp-19h] BYREF
  _DWORD *v58; // [rsp+88h] [rbp-11h]
  __m128i v59; // [rsp+90h] [rbp-9h] BYREF
  __int64 v60; // [rsp+A0h] [rbp+7h]
  __int32 v61; // [rsp+A8h] [rbp+Fh]

  v3 = a2[2].m128i_i32[2];
  v4 = 0;
  v5 = a2[2].m128i_i64[0];
  v59 = a2[1];
  v61 = v3;
  v58 = a3;
  v7 = _mm_cvtsi128_si32(_mm_srli_si128(v59, 4));
  v51 = 0;
  v55 = 0;
  if ( v59.m128i_i32[1] != 1 )
  {
    v7 = 1;
  }
  v54 = 0;
  v59.m128i_i32[1] = v7;
  v48 = 0;
  v52 = 0;
  v57 = 0;
  v49 = 0;
  v60 = v5;
  v8 = byte_1400753D8;
  v10 = ACPIDevicePowerDetermineSupportedDeviceStates(a1, &v52, &v57);
  if ( v10 < 0 )
  {
    v31 = byte_1400753D8;
    if ( a1 )
    {
      v34 = *(_QWORD *)(a1 + 8);
      v4 = a1;
      if ( (v34 & 0x200000000000LL) != 0 )
      {
        v8 = *(const char **)(a1 + 608);
        if ( (v34 & 0x400000000000LL) != 0 )
        {
          v31 = *(const char **)(a1 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xFu,
        0x14u,
        (LPGUID)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
        v10,
        v4,
        v8,
        v31);
    }
    return (unsigned int)v10;
  }
  else
  {
    v11 = v52 | v57;
    if ( !(v52 | v57) )
    {
      v9 = (unsigned int)v58[1];
      if ( (*(_BYTE *)(a1 + 8) & 0x60) == 64 && (v9 & 3) == 0 )
      {
LABEL_22:
        result = ACPISystemPowerUpdateWakeCapabilities(a1, v9, v58, (__int64)&v59, &v49, &v48, &v55, &v54);
        v56 = result;
        if ( (int)result >= 0 )
        {
          v24 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
          v25 = v61;
          v26 = v24;
          v27 = *(_DWORD *)(a1 + 600) & 0xFFFFFFC0;
          v28 = v60;
          v29 = 2 * (v49 & 0x1E);
          *(__m128i *)(a1 + 508) = v59;
          *(_QWORD *)(a1 + 524) = v28;
          *(_DWORD *)(a1 + 532) = v25;
          *(_DWORD *)(a1 + 540) = v55;
          *(_DWORD *)(a1 + 536) = v48;
          *(_DWORD *)(a1 + 600) = v27 | (v11 >> 2) & 3 | v29;
          KeReleaseSpinLock(&AcpiPowerLock, v26);
          if ( !_bittest64((const signed __int64 *)(a1 + 8), 0x33u) )
          {
            _InterlockedOr64((volatile signed __int64 *)(a1 + 8), 0x100000000000000uLL);
          }
          return 0LL;
        }
        else
        {
          v23 = byte_1400753D8;
          if ( a1 )
          {
            v44 = *(_QWORD *)(a1 + 8);
            v4 = a1;
            if ( (v44 & 0x200000000000LL) != 0 )
            {
              v8 = *(const char **)(a1 + 608);
              if ( (v44 & 0x400000000000LL) != 0 )
              {
                v23 = *(const char **)(a1 + 616);
              }
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xFu,
              0x19u,
              (LPGUID)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
              result,
              v4,
              v8,
              v23);
            return (unsigned int)v56;
          }
        }
        return result;
      }
      v11 = 4 * (v58[1] & 1) + 18;
      if ( (v9 & 2) != 0 )
      {
        v11 |= 8u;
      }
    }
    updated = ACPISystemPowerUpdateWakeCapabilities(a1, v9, v58, (__int64)&v59, &v49, &v48, &v55, &v54);
    v46 = updated;
    if ( updated >= 0 )
    {
      v13 = 2;
      for ( i = &v59.m128i_i64[1]; ; i = (__int64 *)((char *)i + 4) )
      {
        v47 = v13;
        if ( v13 > 6 )
        {
          goto LABEL_22;
        }
        v14 = AcpiSupportedSystemStates;
        if ( !_bittest(&v14, v47) )
        {
          goto LABEL_12;
        }
        SxD = ACPISystemPowerGetSxD(a1, v47, &v51);
        v16 = SxD;
        if ( SxD < 0 )
        {
          break;
        }
        if ( v51 > *(_DWORD *)i )
        {
          *(_DWORD *)i = v51;
        }
LABEL_12:
        v13 = v47 + 1;
      }
      if ( SxD != -1073741772 )
      {
        v36 = 0;
        v37 = byte_1400753D8;
        v38 = byte_1400753D8;
        if ( a1 )
        {
          v39 = *(_QWORD *)(a1 + 8);
          v36 = a1;
          if ( (v39 & 0x200000000000LL) != 0 )
          {
            v37 = *(const char **)(a1 + 608);
            if ( (v39 & 0x400000000000LL) != 0 )
            {
              v38 = *(const char **)(a1 + 616);
            }
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xFu,
            0x16u,
            (LPGUID)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
            v16,
            v36,
            v37,
            v38);
        }
      }
      v17 = v47;
      v45 = 0;
      v9 = v11 & (-1 << *(_DWORD *)i);
      v53 = v11 & (-1 << *(_DWORD *)i);
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !(_DWORD)v9 )
          {
            if ( !v45 )
            {
              v40 = byte_1400753D8;
              if ( a1 )
              {
                v41 = *(_QWORD *)(a1 + 8);
                v4 = a1;
                if ( (v41 & 0x200000000000LL) != 0 )
                {
                  v8 = *(const char **)(a1 + 608);
                  if ( (v41 & 0x400000000000LL) != 0 )
                  {
                    v40 = *(const char **)(a1 + 616);
                  }
                }
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Dqss(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0xFu,
                  0x18u,
                  (LPGUID)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
                  v17 - 1,
                  v4,
                  v8,
                  v40);
              }
              KeBugCheckEx(0xA5u, 0x10uLL, a1, 1uLL, v47);
            }
            goto LABEL_12;
          }
          LeastSignificantBit = RtlFindLeastSignificantBit((unsigned int)v9);
          v17 = v47;
          BugCheckParameter4 = LeastSignificantBit;
          v51 = LeastSignificantBit;
          v20 = ~(1 << LeastSignificantBit);
          v9 = v20 & v53;
          v53 &= v20;
          if ( v47 <= v48 )
          {
            break;
          }
          v21 = i;
LABEL_19:
          if ( (_DWORD)BugCheckParameter4 == 4 || !v52 )
          {
            goto LABEL_20;
          }
          KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
          v56 = ACPISystemPowerDetermineSupportedSystemState(a1, BugCheckParameter4);
          if ( !v56 )
          {
            v42 = byte_1400753D8;
            if ( a1 )
            {
              v43 = *(_QWORD *)(a1 + 8);
              v4 = a1;
              if ( (v43 & 0x200000000000LL) != 0 )
              {
                v8 = *(const char **)(a1 + 608);
                if ( (v43 & 0x400000000000LL) != 0 )
                {
                  v42 = *(const char **)(a1 + 616);
                }
              }
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Dqss(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0xFu,
                0x17u,
                (LPGUID)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
                BugCheckParameter4 - 1,
                v4,
                v8,
                v42);
            }
            KeBugCheckEx(0xA5u, 0x10uLL, a1, 0LL, BugCheckParameter4);
          }
          KeReleaseSpinLock(&AcpiPowerLock, v30);
          v17 = v47;
          v9 = v53;
          if ( v56 >= v47 )
          {
            v21 = i;
LABEL_20:
            *(_DWORD *)v21 = BugCheckParameter4;
            goto LABEL_12;
          }
        }
        if ( ((unsigned int)v9 & v49) == 0 )
        {
          v21 = i;
          if ( (_DWORD)BugCheckParameter4 == v54 )
          {
            v45 = 1;
            *(_DWORD *)i = BugCheckParameter4;
          }
          goto LABEL_19;
        }
      }
    }
    v32 = byte_1400753D8;
    v33 = byte_1400753D8;
    if ( a1 )
    {
      v35 = *(_QWORD *)(a1 + 8);
      v4 = a1;
      if ( (v35 & 0x200000000000LL) != 0 )
      {
        v32 = *(const char **)(a1 + 608);
        if ( (v35 & 0x400000000000LL) != 0 )
        {
          v33 = *(const char **)(a1 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xFu,
        0x15u,
        (LPGUID)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
        updated,
        v4,
        v32,
        v33);
    }
    return v46;
  }
}
