/*
 * XREFs of ACPIFanPrepareImpactZoneSupport
 * Callers:
 *     ACPIFanStartDevice
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     ACPIFanValidateImpactZoneSupport
 *     AMLIEvalPkgDataElement
 *     AMLIFreeDataBuffs
 *     WPP_RECORDER_SF_dDqss
 *     WPP_RECORDER_SF_ddqss
 *     WPP_RECORDER_SF_dqss
 */

int __fastcall ACPIFanPrepareImpactZoneSupport(__int64 a1)
{
  _QWORD *v2; // rcx
  int result; // eax
  __int64 v4; // rcx
  const __int64 *v5; // rdi
  const __int64 *v6; // rdx
  unsigned __int16 v7; // r9
  UCHAR v8; // dl
  __int64 v9; // r13
  __int64 v10; // rdx
  const char *v11; // rdi
  __int64 *v12; // r12
  char *v13; // r8
  unsigned __int8 v14; // r10
  __int64 v15; // rax
  const char *v16; // r10
  __int64 v17; // rcx
  _QWORD *v18; // rcx
  const char *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r8
  _QWORD *v23; // rcx
  const __int64 *v24; // rcx
  __int64 v25; // r13
  __int64 v26; // r8
  __int64 v27; // rdx
  const char *v28; // rax
  const char *v29; // rax
  unsigned int v30; // r13d
  unsigned int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  char v34; // al
  const char *v35; // rcx
  const char *v36; // rax
  int MessageGuid; // [rsp+28h] [rbp-79h]
  int MessageGuida; // [rsp+28h] [rbp-79h]
  int MessageGuidb; // [rsp+28h] [rbp-79h]
  char v40; // [rsp+30h] [rbp-71h]
  char v41; // [rsp+38h] [rbp-69h]
  const char *v42; // [rsp+40h] [rbp-61h]
  const char *v43; // [rsp+48h] [rbp-59h]
  __int64 v44; // [rsp+58h] [rbp-49h] BYREF
  int v45; // [rsp+60h] [rbp-41h]
  __int128 v46; // [rsp+68h] [rbp-39h] BYREF
  __int128 v47; // [rsp+78h] [rbp-29h] BYREF
  __int128 v48; // [rsp+88h] [rbp-19h]
  __int64 v49; // [rsp+98h] [rbp-9h]
  int v50[4]; // [rsp+A0h] [rbp-1h] BYREF
  __int128 v51; // [rsp+B0h] [rbp+Fh]
  __int128 v52; // [rsp+C0h] [rbp+1Fh]

  v49 = 0LL;
  *(_DWORD *)(a1 + 320) = 0;
  v2 = *(_QWORD **)(a1 + 760);
  v47 = 0LL;
  v45 = 0;
  v48 = 0LL;
  *(_OWORD *)v50 = 0LL;
  v44 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v46 = FAN_EXTENSIONS_DSM_UUID;
  result = ACPIAmliEvaluateDsm(v2, (__int64)&v46, 0, 0, v50, &v44);
  if ( result < 0 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    v5 = &qword_1C00622D0;
    v6 = &qword_1C00622D0;
    if ( (v4 & 0x200000000000LL) != 0 )
    {
      v5 = *(const __int64 **)(a1 + 608);
      if ( (v4 & 0x400000000000LL) != 0 )
      {
        v6 = *(const __int64 **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return result;
    }
    v43 = (const char *)v6;
    v7 = 34;
    v42 = (const char *)v5;
    v41 = a1;
    v40 = result;
    v8 = 3;
    return WPP_RECORDER_SF_dqss(
             WPP_GLOBAL_Control->AutoLogContext,
             v8,
             0x10u,
             v7,
             (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
             v40,
             v41,
             v42,
             v43);
  }
  v9 = v44;
  v10 = 3LL;
  if ( *(_WORD *)(v44 + 2) == 3 && *(_DWORD *)(v44 + 24) )
  {
    v11 = (const char *)&qword_1C00622D0;
    v12 = (__int64 *)(a1 + 8);
    v13 = (char *)&qword_1C00622D0;
    v10 = (__int64)&qword_1C00622D0;
    v14 = **(_BYTE **)(v44 + 32);
    v15 = *(_QWORD *)(a1 + 8);
    v45 = v14;
    if ( (v15 & 0x200000000000LL) != 0 )
    {
      v13 = *(char **)(a1 + 608);
      if ( (v15 & 0x400000000000LL) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x10u,
        0x23u,
        (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
        v14,
        a1,
        v13,
        (const char *)v10);
    }
  }
  else
  {
    v11 = (const char *)&qword_1C00622D0;
    v12 = (__int64 *)(a1 + 8);
    v16 = (const char *)&qword_1C00622D0;
    v17 = *(_QWORD *)(a1 + 8);
    v13 = (char *)&qword_1C00622D0;
    if ( (v17 & 0x200000000000LL) != 0 )
    {
      v16 = *(const char **)(a1 + 608);
      if ( (v17 & 0x400000000000LL) != 0 )
      {
        v13 = *(char **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dDqss(
        WPP_GLOBAL_Control->AutoLogContext,
        *(unsigned __int16 *)(v44 + 2),
        (__int64)v13,
        0x24u,
        MessageGuid,
        *(_WORD *)(v44 + 2),
        *(_DWORD *)(v44 + 24),
        a1,
        v16,
        v13);
    }
  }
  AMLIFreeDataBuffs(v9, v10, v13);
  result = v45 & 0xF;
  if ( (_BYTE)result != 15 )
  {
    return result;
  }
  v18 = *(_QWORD **)(a1 + 760);
  v44 = 0LL;
  *(_OWORD *)v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v46 = FAN_EXTENSIONS_DSM_UUID;
  result = ACPIAmliEvaluateDsm(v18, (__int64)&v46, 0, 1u, v50, &v44);
  v19 = (const char *)&qword_1C00622D0;
  if ( result < 0 )
  {
    if ( (*v12 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(a1 + 608);
      if ( (*v12 & 0x400000000000LL) != 0 )
      {
        v19 = *(const char **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return result;
    }
    v43 = v19;
    v7 = 37;
    v42 = v11;
    v41 = a1;
    v40 = result;
LABEL_27:
    v8 = 2;
    return WPP_RECORDER_SF_dqss(
             WPP_GLOBAL_Control->AutoLogContext,
             v8,
             0x10u,
             v7,
             (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
             v40,
             v41,
             v42,
             v43);
  }
  v20 = *(unsigned __int16 *)(v44 + 2);
  v21 = *v12;
  if ( (_WORD)v20 == 1 )
  {
    v22 = *(unsigned int *)(v44 + 16);
    v20 = (__int64)&qword_1C00622D0;
    *(_DWORD *)(a1 + 324) = v22;
    if ( (v21 & 0x200000000000LL) != 0 )
    {
      v20 = *(_QWORD *)(a1 + 608);
      if ( (v21 & 0x400000000000LL) != 0 )
      {
        v19 = *(const char **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x10u,
        0x26u,
        (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
        v22,
        a1,
        (const char *)v20,
        v19);
    }
  }
  else
  {
    v22 = (__int64)&qword_1C00622D0;
    if ( (v21 & 0x200000000000LL) != 0 )
    {
      v22 = *(_QWORD *)(a1 + 608);
      if ( (v21 & 0x400000000000LL) != 0 )
      {
        v19 = *(const char **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dDqss(
        WPP_GLOBAL_Control->AutoLogContext,
        v20,
        v22,
        0x27u,
        MessageGuida,
        v20,
        *(_DWORD *)(v44 + 24),
        a1,
        (const char *)v22,
        v19);
    }
  }
  AMLIFreeDataBuffs(v44, v20, (void *)v22);
  v23 = *(_QWORD **)(a1 + 760);
  v44 = 0LL;
  *(_OWORD *)v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v46 = FAN_EXTENSIONS_DSM_UUID;
  result = ACPIAmliEvaluateDsm(v23, (__int64)&v46, 0, 3u, v50, &v44);
  if ( result < 0 )
  {
    v24 = &qword_1C00622D0;
    if ( (*v12 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(a1 + 608);
      if ( (*v12 & 0x400000000000LL) != 0 )
      {
        v24 = *(const __int64 **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return result;
    }
    v43 = (const char *)v24;
    v7 = 40;
    v42 = v11;
    v41 = a1;
    v40 = result;
    goto LABEL_27;
  }
  v25 = v44;
  v26 = 4LL;
  v27 = *(unsigned __int16 *)(v44 + 2);
  if ( (_WORD)v27 != 4 )
  {
    v28 = (const char *)&qword_1C00622D0;
    if ( (*v12 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(a1 + 608);
      if ( (*v12 & 0x400000000000LL) != 0 )
      {
        v28 = *(const char **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dDqss(
        WPP_GLOBAL_Control->AutoLogContext,
        v27,
        4LL,
        0x29u,
        MessageGuidb,
        v27,
        *(_DWORD *)(v44 + 24),
        a1,
        v11,
        v28);
    }
    return AMLIFreeDataBuffs(v25, v27, (void *)v26);
  }
  v27 = **(unsigned int **)(v44 + 32);
  if ( (_DWORD)v27 != 4 )
  {
    v29 = (const char *)&qword_1C00622D0;
    if ( (*v12 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(a1 + 608);
      if ( (*v12 & 0x400000000000LL) != 0 )
      {
        v29 = *(const char **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x10u,
        0x2Au,
        (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
        4,
        v27,
        a1,
        v11,
        v29);
    }
    return AMLIFreeDataBuffs(v25, v27, (void *)v26);
  }
  v30 = 0;
  *(_QWORD *)&v46 = a1 + 328;
  do
  {
    v31 = AMLIEvalPkgDataElement(v44, v30, (__int64)&v47);
    v27 = v31;
    if ( (v31 & 0x80000000) != 0 )
    {
      v36 = (const char *)&qword_1C00622D0;
      if ( (*v12 & 0x200000000000LL) != 0 )
      {
        v11 = *(const char **)(a1 + 608);
        if ( (*v12 & 0x400000000000LL) != 0 )
        {
          v36 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dDqss(WPP_GLOBAL_Control->AutoLogContext, v27, v26, 0x2Bu, MessageGuidb, v30, v27, a1, v11, v36);
      }
      goto LABEL_74;
    }
    if ( WORD1(v47) != 1 )
    {
      v35 = (const char *)&qword_1C00622D0;
      if ( (*v12 & 0x200000000000LL) != 0 )
      {
        v11 = *(const char **)(a1 + 608);
        if ( (*v12 & 0x400000000000LL) != 0 )
        {
          v35 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dDqss(
          WPP_GLOBAL_Control->AutoLogContext,
          v31,
          v26,
          0x2Cu,
          MessageGuidb,
          v30,
          SBYTE2(v47),
          a1,
          v11,
          v35);
      }
      AMLIFreeDataBuffs((__int64)&v47, v27, (void *)v26);
LABEL_74:
      v25 = v44;
      return AMLIFreeDataBuffs(v25, v27, (void *)v26);
    }
    *(_DWORD *)v46 = v48;
    AMLIFreeDataBuffs((__int64)&v47, v31, (void *)v26);
    ++v30;
    *(_QWORD *)&v46 = v46 + 4;
  }
  while ( v30 < 4 );
  v34 = ACPIFanValidateImpactZoneSupport(a1, v32, v33);
  v25 = v44;
  if ( v34 )
  {
    *(_DWORD *)(a1 + 320) = v45;
  }
  return AMLIFreeDataBuffs(v25, v27, (void *)v26);
}
