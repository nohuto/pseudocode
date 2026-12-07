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
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPISystemPowerQueryDeviceCapabilities(_QWORD *a1, __m128i *a2)
{
  const signed __int64 *v4; // r14
  char v5; // si
  __int64 v6; // rax
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  int v12; // edx
  void *v13; // rcx
  __m128i *v15; // rdx
  int DeviceCapabilities; // ebp
  const char *v17; // rcx
  const char *v18; // r10
  const char *v19; // rcx
  const char *v20; // r10
  const char *v21; // rcx
  _DWORD v22[16]; // [rsp+50h] [rbp-68h] BYREF

  memset(v22, 0, sizeof(v22));
  v4 = a1 + 1;
  v5 = 0;
  v6 = a1[1];
  if ( (v6 & 0x400000000000000LL) != 0 )
  {
    goto LABEL_2;
  }
  if ( (v6 & 0x60) == 0x40 )
  {
    v15 = a2;
  }
  else
  {
    DeviceCapabilities = ACPIInternalGetDeviceCapabilities(*(_DEVICE_OBJECT **)(a1[99] + 768LL), v22);
    if ( DeviceCapabilities < 0 )
    {
      v17 = byte_1400753D8;
      v18 = byte_1400753D8;
      if ( (*v4 & 0x200000000000LL) != 0 )
      {
        v17 = (const char *)a1[76];
        if ( (*v4 & 0x400000000000LL) != 0 )
        {
          v18 = (const char *)a1[77];
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xFu,
          0x12u,
          (LPGUID)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
          DeviceCapabilities,
          (char)a1,
          v17,
          v18);
      }
      return (unsigned int)DeviceCapabilities;
    }
    v15 = (__m128i *)v22;
  }
  DeviceCapabilities = ACPISystemPowerUpdateDeviceCapabilities((ULONG_PTR)a1, v15, a2);
  if ( DeviceCapabilities < 0 )
  {
    v19 = byte_1400753D8;
    v20 = byte_1400753D8;
    if ( a1 )
    {
      v5 = (char)a1;
      if ( (*v4 & 0x200000000000LL) != 0 )
      {
        v19 = (const char *)a1[76];
        if ( (*v4 & 0x400000000000LL) != 0 )
        {
          v20 = (const char *)a1[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xFu,
        0x13u,
        (LPGUID)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
        DeviceCapabilities,
        v5,
        v19,
        v20);
    }
    if ( (*(_BYTE *)v4 & 0x20) != 0 )
    {
      ACPIInternalError(0xB043DuLL);
    }
    return (unsigned int)DeviceCapabilities;
  }
  ACPIInternalSetFlags(a1 + 1, 0x400000000000000uLL);
LABEL_2:
  a2[1] = *(__m128i *)((char *)a1 + 508);
  a2[2].m128i_i64[0] = *(_QWORD *)((char *)a1 + 524);
  a2[2].m128i_i32[2] = *((_DWORD *)a1 + 133);
  a2[2].m128i_i32[3] = *((_DWORD *)a1 + 134);
  a2[3].m128i_i32[0] = *((_DWORD *)a1 + 135);
  if ( (AcpiOverrideAttributes & 0x10000000) != 0 )
  {
    if ( _bittest64(v4, 0x2Du) )
    {
      v21 = (const char *)a1[76];
      if ( v21 )
      {
        if ( strstr(v21, "ACPI000E") )
        {
          a2[2].m128i_i32[3] = 6;
        }
      }
    }
  }
  v7 = a2->m128i_i32[1] ^ (*((_DWORD *)a1 + 150) ^ a2->m128i_i32[1]) & 1;
  a2->m128i_i32[1] = v7;
  v8 = v7 ^ (*((_DWORD *)a1 + 150) ^ v7) & 2;
  a2->m128i_i32[1] = v8;
  v9 = v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)a1 + 150) << 8)) & 0x400;
  a2->m128i_i32[1] = v9;
  v10 = v9 ^ ((unsigned __int16)v9 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)a1 + 150) << 8)) & 0x800;
  a2->m128i_i32[1] = v10;
  v11 = v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)a1 + 150) << 8)) & 0x1000;
  a2->m128i_i32[1] = v11;
  v12 = v11 ^ ((unsigned __int16)v11 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)a1 + 150) << 8)) & 0x2000;
  v13 = a1 + 140;
  a2->m128i_i32[1] = v12;
  if ( _bittest64(a1 + 140, 0x20u) )
  {
    if ( (v12 & 0x80000) != 0 )
    {
      ACPIInternalClearFlags(v13, 0x100000LL);
    }
    else
    {
      ACPIInternalSetFlags(v13, 0x100000uLL);
    }
  }
  return 0LL;
}
