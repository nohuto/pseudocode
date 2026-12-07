/*
 * XREFs of ACPISystemPowerQueryDeviceCapabilities
 * Callers:
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIDockIrpQueryCapabilities
 *     ACPIInternalDeviceQueryCapabilities
 * Callees:
 *     __security_check_cookie
 *     _ACPIInternalError
 *     ACPIInternalClearFlags
 *     ACPIInternalGetDeviceCapabilities
 *     ACPIInternalSetFlags
 *     ACPISystemPowerUpdateDeviceCapabilities
 *     memset
 *     WPP_RECORDER_SF_dqss
 */

__int64 __fastcall ACPISystemPowerQueryDeviceCapabilities(_QWORD *a1, __m128i *a2)
{
  _QWORD *v4; // rsi
  __int64 v5; // rax
  char v6; // di
  __m128i *v7; // rdx
  int DeviceCapabilities; // r14d
  const char *v9; // rcx
  const char *v10; // r8
  const char *v12; // rcx
  const char *v13; // r8
  __int32 v14; // edx
  void *v15; // rcx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  _DWORD v22[16]; // [rsp+50h] [rbp-68h] BYREF

  memset(v22, 0, sizeof(v22));
  v4 = a1 + 1;
  v5 = a1[1];
  if ( (v5 & 0x400000000000000LL) == 0 )
  {
    v6 = 0;
    if ( (v5 & 0x60) == 0x40 )
    {
      v7 = a2;
    }
    else
    {
      DeviceCapabilities = ACPIInternalGetDeviceCapabilities(*(_DEVICE_OBJECT **)(a1[99] + 768LL), v22);
      if ( DeviceCapabilities < 0 )
      {
        v9 = (const char *)&qword_1C00622D0;
        v10 = (const char *)&qword_1C00622D0;
        if ( (*v4 & 0x200000000000LL) != 0 )
        {
          v9 = (const char *)a1[76];
          if ( (*v4 & 0x400000000000LL) != 0 )
          {
            v10 = (const char *)a1[77];
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xFu,
            0x12u,
            (LPGUID)&WPP_63048e4611d63d39c0d94317710a082a_Traceguids,
            DeviceCapabilities,
            (char)a1,
            v9,
            v10);
        }
        return (unsigned int)DeviceCapabilities;
      }
      v7 = (__m128i *)v22;
    }
    DeviceCapabilities = ACPISystemPowerUpdateDeviceCapabilities((ULONG_PTR)a1, v7, a2);
    if ( DeviceCapabilities < 0 )
    {
      v12 = (const char *)&qword_1C00622D0;
      v13 = (const char *)&qword_1C00622D0;
      if ( a1 )
      {
        v6 = (char)a1;
        if ( (*v4 & 0x200000000000LL) != 0 )
        {
          v12 = (const char *)a1[76];
          if ( (*v4 & 0x400000000000LL) != 0 )
          {
            v13 = (const char *)a1[77];
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xFu,
          0x13u,
          (LPGUID)&WPP_63048e4611d63d39c0d94317710a082a_Traceguids,
          DeviceCapabilities,
          v6,
          v12,
          v13);
      }
      if ( (*(_BYTE *)v4 & 0x20) != 0 )
      {
        ACPIInternalError(0xB043DuLL);
      }
      return (unsigned int)DeviceCapabilities;
    }
    ACPIInternalSetFlags(a1 + 1, 0x400000000000000uLL);
  }
  v14 = a2->m128i_i32[1];
  v15 = a1 + 126;
  a2[1] = *(__m128i *)((char *)a1 + 508);
  a2[2].m128i_i64[0] = *(_QWORD *)((char *)a1 + 524);
  a2[2].m128i_i32[2] = *((_DWORD *)a1 + 133);
  a2[2].m128i_i32[3] = *((_DWORD *)a1 + 134);
  a2[3].m128i_i32[0] = *((_DWORD *)a1 + 135);
  v16 = a2->m128i_i32[1] ^ (*((_DWORD *)a1 + 150) ^ v14) & 1;
  a2->m128i_i32[1] = v16;
  v17 = (*((_DWORD *)a1 + 150) ^ v16) & 2 ^ v16;
  a2->m128i_i32[1] = v17;
  v18 = ((unsigned __int16)v17 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)a1 + 150) << 8)) & 0x400 ^ v17;
  a2->m128i_i32[1] = v18;
  v19 = ((unsigned __int16)v18 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)a1 + 150) << 8)) & 0x800 ^ v18;
  a2->m128i_i32[1] = v19;
  v20 = ((unsigned __int16)v19 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)a1 + 150) << 8)) & 0x1000 ^ v19;
  a2->m128i_i32[1] = v20;
  v21 = ((unsigned __int16)v20 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)a1 + 150) << 8)) & 0x2000 ^ v20;
  a2->m128i_i32[1] = v21;
  if ( _bittest64(a1 + 126, 0x20u) )
  {
    if ( (v21 & 0x80000) != 0 )
    {
      ACPIInternalClearFlags(v15, 0x100000LL);
    }
    else
    {
      ACPIInternalSetFlags(v15, 0x100000uLL);
    }
  }
  return 0LL;
}
