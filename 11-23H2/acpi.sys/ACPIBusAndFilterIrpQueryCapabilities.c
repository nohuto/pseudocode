/*
 * XREFs of ACPIBusAndFilterIrpQueryCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AcpiCheckSecureDevice
 *     ACPIDebugGetIrpText
 *     ACPIDockIsDockDevice
 *     ACPIGet
 *     ACPIGetD3Policy
 *     ACPIInternalGetDeviceExtension
 *     ACPIProcessPhysicalDeviceLocation
 *     ACPISystemPowerQueryDeviceCapabilities
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIGetNSObjectType
 *     AMLIIsNamedChildPresent
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIBusAndFilterIrpQueryCapabilities(ULONG_PTR a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rdi
  char v5; // bl
  char v6; // r15
  unsigned __int8 v8; // r12
  __int64 DeviceExtension; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  const char *v12; // rdi
  int DeviceCapabilities; // r14d
  __int64 *v14; // r15
  __m128i *v15; // rdi
  const signed __int64 *v16; // r12
  __int64 *v17; // rax
  volatile signed __int32 *v18; // r14
  __int32 v19; // eax
  __int32 v20; // eax
  char v21; // r13
  __int32 v22; // ecx
  unsigned int v23; // ecx
  const char *v24; // rdx
  const char *v25; // rcx
  unsigned __int16 v26; // r9
  int v27; // edx
  signed __int64 v28; // rax
  char *IrpText; // rax
  const char *v30; // r8
  LPGUID MessageGuid; // r10
  unsigned __int8 v34; // [rsp+61h] [rbp-48h]
  bool v35; // [rsp+62h] [rbp-47h] BYREF
  int v36; // [rsp+64h] [rbp-45h] BYREF
  __int64 v37; // [rsp+68h] [rbp-41h]
  __int64 v38; // [rsp+70h] [rbp-39h] BYREF
  __int128 *v39; // [rsp+78h] [rbp-31h] BYREF
  __int64 v40; // [rsp+80h] [rbp-29h] BYREF
  __int64 v41; // [rsp+88h] [rbp-21h] BYREF
  __int64 v42; // [rsp+90h] [rbp-19h] BYREF
  __int128 v43; // [rsp+98h] [rbp-11h] BYREF
  __int128 v44; // [rsp+A8h] [rbp-1h] BYREF
  int v45; // [rsp+B8h] [rbp+Fh]

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v42 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v38 = 0LL;
  v6 = a2;
  v36 = 0;
  v43 = 0LL;
  v39 = 0LL;
  v8 = *(_BYTE *)(v4 + 1);
  v34 = v8;
  v37 = a2;
  v35 = 0;
  v44 = 0LL;
  v45 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v11 = DeviceExtension;
  if ( !DeviceExtension )
  {
    v12 = (const char *)&qword_1C00622D0;
    DeviceCapabilities = -1073741823;
    goto LABEL_81;
  }
  v14 = *(__int64 **)(DeviceExtension + 760);
  if ( (*(_DWORD *)(DeviceExtension + 1008) & 0x800LL) != 0 && ACPIGetD3Policy(DeviceExtension, &v35) >= 0 && v35 )
  {
    *(_QWORD *)(v11 + 8) &= ~0x800uLL;
  }
  v15 = *(__m128i **)(v4 + 8);
  v16 = (const signed __int64 *)(v11 + 8);
  if ( !_bittest64((const signed __int64 *)(v11 + 8), 0x27u) )
  {
    v17 = AMLIGetNamedChild(v14, 1447907935);
    v18 = (volatile signed __int32 *)v17;
    if ( v17 )
    {
      if ( (unsigned int)AMLIGetNSObjectType((__int64)v17) == 8 )
      {
        if ( (int)ACPIGet((__int64 *)v11, 1447907935, 268713986, 0LL, 0, 0LL, 0LL, (__int64)&v38, 0LL) < 0 )
        {
          v15->m128i_i32[1] |= 0x10u;
        }
        else
        {
          v15->m128i_i32[1] = (v38 != 0 ? 0x10 : 0) | v15->m128i_i32[1] & 0xFFFFFFEF;
        }
        AMLIDereferenceHandleEx(v18);
      }
      else
      {
        v15->m128i_i32[1] |= 0x10u;
      }
    }
    if ( !ACPIDockIsDockDevice(v14) )
    {
      if ( AMLIIsNamedChildPresent(v14, 810173791) )
      {
        v19 = v15->m128i_i32[1];
        if ( (v19 & 0x10) == 0 )
        {
          v19 |= 0x40000u;
        }
        v15->m128i_i32[1] = v19 | 0x18;
      }
      if ( AMLIIsNamedChildPresent(v14, 826951007)
        || AMLIIsNamedChildPresent(v14, 843728223)
        || AMLIIsNamedChildPresent(v14, 860505439)
        || AMLIIsNamedChildPresent(v14, 877282655) )
      {
        v20 = v15->m128i_i32[1];
        if ( (v20 & 0x10) == 0 )
        {
          v20 |= 0x40000u;
          v15->m128i_i32[1] = v20;
        }
        v15->m128i_i32[1] = v20 | 0x10010;
      }
    }
  }
  if ( AMLIIsNamedChildPresent(v14, 1129466207) )
  {
    *(_DWORD *)(a1 + 48) |= 0x4000u;
  }
  DeviceCapabilities = ACPIGet((__int64 *)v11, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v40, 0LL);
  v10 = 0x400000000000LL;
  if ( DeviceCapabilities < 0 )
  {
    goto LABEL_77;
  }
  *(_QWORD *)&v43 = v11;
  v39 = &v43;
  DWORD2(v43) = 8;
  if ( (int)EmClientRuleEvaluate(
              (__int64)&GUID_EM_RULE_ACPI_DEVICE_IGNORE_STA_DISABLE,
              (__int64)&v39,
              1LL,
              (__int64)&v36) >= 0
    && v36 == 2 )
  {
    v15->m128i_i32[1] &= ~0x4000u;
LABEL_33:
    v21 = a4;
    goto LABEL_45;
  }
  if ( _bittest64(v16, 0x36u) )
  {
    v21 = a4;
    if ( !a4 )
    {
      v22 = v15->m128i_i32[1];
      if ( (AcpiOverrideAttributes & 2) != 0 )
      {
        v23 = v22 | 0x4000;
      }
      else
      {
        v23 = v22 & 0xFFFFBFFF;
      }
      v15->m128i_i32[1] = v23;
    }
  }
  else
  {
    if ( AMLIIsNamedChildPresent(v14, 1397900127) && !AMLIIsNamedChildPresent(v14, 1397904223) )
    {
      v15->m128i_i32[1] |= 0x4000u;
      goto LABEL_33;
    }
    v21 = a4;
    if ( a4 )
    {
      v15->m128i_i32[1] &= ~0x4000u;
    }
  }
LABEL_45:
  if ( (v40 & 4) == 0 )
  {
    v15->m128i_i32[1] |= 0x20000u;
  }
  if ( AMLIIsNamedChildPresent(v14, 1314214751)
    && (int)ACPIGet((__int64 *)v11, 1314214751, 268697602, 0LL, 0, 0LL, 0LL, (__int64)&v41, 0LL) >= 0 )
  {
    v15->m128i_i32[3] = v41;
  }
  if ( !AMLIIsNamedChildPresent(v14, 1380204895) )
  {
    goto LABEL_60;
  }
  DeviceCapabilities = ACPIGet((__int64 *)v11, 1380204895, -1878785022, 0LL, 0, 0LL, 0LL, (__int64)&v42, 0LL);
  if ( DeviceCapabilities >= 0 )
  {
    v15->m128i_i32[2] = v42;
LABEL_60:
    DeviceCapabilities = ACPISystemPowerQueryDeviceCapabilities((_QWORD *)v11, v15);
    if ( DeviceCapabilities < 0 )
    {
      v12 = (const char *)&qword_1C00622D0;
      v24 = (const char *)&qword_1C00622D0;
      v25 = (const char *)&qword_1C00622D0;
      if ( (*v16 & 0x200000000000LL) != 0 )
      {
        v24 = *(const char **)(v11 + 608);
        if ( (*v16 & 0x400000000000LL) != 0 )
        {
          v25 = *(const char **)(v11 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_58;
      }
      v26 = 14;
      goto LABEL_57;
    }
    if ( AcpiCheckSecureDevice(v11) )
    {
      v15->m128i_i32[1] |= 0x100000u;
    }
    if ( !v21 )
    {
      v15->m128i_i32[1] |= 0x80u;
      v27 = v15->m128i_i32[1] ^ ((unsigned __int16)v15->m128i_i32[1] ^ (unsigned __int16)((unsigned __int64)*(unsigned int *)v16 >> 9)) & 0x100;
      v15->m128i_i32[1] = v27;
      v15->m128i_i32[1] = v27 & 0xFFFFFFBF | (*(_QWORD *)(v11 + 616) != 0LL ? 0x40 : 0);
    }
    if ( (int)ACPIProcessPhysicalDeviceLocation((__int64 *)v11, (__int64)&v44, 0LL) >= 0 && (v44 & 0x7F) != 0 )
    {
      if ( (BYTE8(v44) & 1) == 0 )
      {
        v15->m128i_i32[1] |= 0x40000u;
      }
      if ( SDWORD2(v44) < 0 )
      {
        v15->m128i_i32[1] |= 0x40000u;
      }
    }
    DeviceCapabilities = 0;
    v10 = 0x400000000000LL;
LABEL_77:
    v12 = (const char *)&qword_1C00622D0;
    goto LABEL_78;
  }
  v12 = (const char *)&qword_1C00622D0;
  v24 = (const char *)&qword_1C00622D0;
  v25 = (const char *)&qword_1C00622D0;
  if ( (*v16 & 0x200000000000LL) != 0 )
  {
    v24 = *(const char **)(v11 + 608);
    if ( (*v16 & 0x400000000000LL) != 0 )
    {
      v25 = *(const char **)(v11 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_58;
  }
  v26 = 13;
LABEL_57:
  WPP_RECORDER_SF_dqss(
    WPP_GLOBAL_Control->AutoLogContext,
    2u,
    5u,
    v26,
    (LPGUID)&WPP_efe410a963c03a77fa130710cec25e42_Traceguids,
    DeviceCapabilities,
    v11,
    v24,
    v25);
LABEL_58:
  v10 = 0x400000000000LL;
LABEL_78:
  v28 = *v16;
  v8 = v34;
  v6 = v37;
  v5 = v11;
  if ( (v28 & 0x200000000000LL) != 0 && (v28 & 0x400000000000LL) != 0 )
  {
    v12 = *(const char **)(v11 + 616);
  }
LABEL_81:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v10, v8);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      5u,
      0xFu,
      MessageGuid,
      v6,
      (__int64)IrpText,
      DeviceCapabilities,
      v5,
      v30,
      v12);
  }
  return (unsigned int)DeviceCapabilities;
}
