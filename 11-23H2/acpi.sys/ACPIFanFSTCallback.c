/*
 * XREFs of ACPIFanFSTCallback
 * Callers:
 *     ACPIFanLoop
 * Callees:
 *     AcpiDiagTraceFanStatusChange
 *     ACPIFanLoop
 *     ACPISetDeviceWorker
 *     AMLIEvalPkgDataElement
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_ddqss
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_qss
 */

__int64 __fastcall ACPIFanFSTCallback(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r9
  const char *v6; // rdi
  const char *v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // edi
  const char *v11; // rdi
  char v12; // dl
  const char *v13; // rcx
  __int64 v14; // rax
  unsigned __int16 v15; // r9
  __int64 v16; // rax
  int v17; // eax
  char v18; // dl
  int v19; // ecx
  __int64 v20; // rax
  const char *v21; // rdi
  char *v22; // r8
  const char *v23; // rdx
  char v24; // dl
  const char *v25; // rcx
  __int64 v26; // rax
  char v27; // r8
  const char *v28; // r10
  const char *v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  int v32; // edx
  __int64 v33; // rax
  char v34; // dl
  const char *v35; // rcx
  __int64 v36; // rax
  char v37; // dl
  const char *v38; // rcx
  __int64 v39; // rax
  __int128 v40; // [rsp+50h] [rbp-30h] BYREF
  char v41[16]; // [rsp+60h] [rbp-20h]
  __int64 v42; // [rsp+70h] [rbp-10h]
  int v43; // [rsp+C8h] [rbp+48h]
  __int64 v44; // [rsp+D0h] [rbp+50h]
  unsigned int v45; // [rsp+D8h] [rbp+58h]

  v44 = a3;
  v43 = 0x40000000;
  v42 = 0LL;
  v45 = (unsigned int)a2 >> 31;
  v5 = a3;
  v40 = 0LL;
  *(_OWORD *)v41 = 0LL;
  if ( a2 < 0 )
  {
    v6 = (const char *)&qword_1C00622D0;
    a3 = 0LL;
    v7 = (const char *)&qword_1C00622D0;
    if ( a4 )
    {
      v8 = *(_QWORD *)(a4 + 8);
      a3 = a4;
      if ( (v8 & 0x200000000000LL) != 0 )
      {
        v6 = *(const char **)(a4 + 608);
        if ( (v8 & 0x400000000000LL) != 0 )
        {
          v7 = *(const char **)(a4 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_9;
    }
    WPP_RECORDER_SF_dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x10u,
      0xFu,
      (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
      a2,
      a3,
      v6,
      v7);
LABEL_8:
    v5 = v44;
LABEL_9:
    v9 = 0x40000000;
    goto LABEL_10;
  }
  if ( *(_WORD *)(a3 + 2) != 4 )
  {
    v11 = (const char *)&qword_1C00622D0;
    v12 = 0;
    v13 = (const char *)&qword_1C00622D0;
    if ( a4 )
    {
      v14 = *(_QWORD *)(a4 + 8);
      v12 = a4;
      if ( (v14 & 0x200000000000LL) != 0 )
      {
        v11 = *(const char **)(a4 + 608);
        if ( (v14 & 0x400000000000LL) != 0 )
        {
          v13 = *(const char **)(a4 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_9;
    }
    v15 = 16;
    goto LABEL_20;
  }
  if ( **(_DWORD **)(a3 + 32) < 3u )
  {
    v11 = (const char *)&qword_1C00622D0;
    v12 = 0;
    v13 = (const char *)&qword_1C00622D0;
    if ( a4 )
    {
      v16 = *(_QWORD *)(a4 + 8);
      v12 = a4;
      if ( (v16 & 0x200000000000LL) != 0 )
      {
        v11 = *(const char **)(a4 + 608);
        if ( (v16 & 0x400000000000LL) != 0 )
        {
          v13 = *(const char **)(a4 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_9;
    }
    v15 = 17;
LABEL_20:
    WPP_RECORDER_SF_qss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x10u,
      v15,
      (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
      v12,
      v11,
      v13);
    goto LABEL_8;
  }
  v17 = AMLIEvalPkgDataElement(a3, 1u, (__int64)&v40);
  v18 = v17;
  if ( v17 < 0 )
  {
    v21 = (const char *)&qword_1C00622D0;
    v27 = 0;
    v28 = (const char *)&qword_1C00622D0;
    v29 = (const char *)&qword_1C00622D0;
    if ( a4 )
    {
      v30 = *(_QWORD *)(a4 + 8);
      v27 = a4;
      if ( (v30 & 0x200000000000LL) != 0 )
      {
        v28 = *(const char **)(a4 + 608);
        if ( (v30 & 0x400000000000LL) != 0 )
        {
          v29 = *(const char **)(a4 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x10u,
        0x14u,
        (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
        v18,
        v27,
        v28,
        v29);
    }
  }
  else
  {
    if ( WORD1(v40) == 1 )
    {
      v19 = *(_DWORD *)v41;
      if ( *(_DWORD *)v41 == *(_DWORD *)(a4 + 296) )
      {
        LOBYTE(v19) = *(_DWORD *)(a4 + 296);
      }
      else
      {
        *(_DWORD *)(a4 + 296) = *(_DWORD *)v41;
        v43 = 1073741826;
        *(_BYTE *)(a4 + 300) = v19 != 0;
      }
      v20 = *(_QWORD *)(a4 + 8);
      v21 = (const char *)&qword_1C00622D0;
      v22 = (char *)&qword_1C00622D0;
      v23 = (const char *)&qword_1C00622D0;
      if ( (v20 & 0x200000000000LL) != 0 )
      {
        v22 = *(char **)(a4 + 608);
        if ( (v20 & 0x400000000000LL) != 0 )
        {
          v23 = *(const char **)(a4 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_ddqss(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x10u,
          0x12u,
          (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
          v19,
          *(_BYTE *)(a4 + 300),
          a4,
          v22,
          v23);
      }
    }
    else
    {
      v21 = (const char *)&qword_1C00622D0;
      v24 = 0;
      v22 = (char *)&qword_1C00622D0;
      v25 = (const char *)&qword_1C00622D0;
      if ( a4 )
      {
        v26 = *(_QWORD *)(a4 + 8);
        v24 = a4;
        if ( (v26 & 0x200000000000LL) != 0 )
        {
          v22 = *(char **)(a4 + 608);
          if ( (v26 & 0x400000000000LL) != 0 )
          {
            v25 = *(const char **)(a4 + 616);
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x10u,
          0x13u,
          (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
          v24,
          v22,
          v25);
      }
    }
    dword_1C006F938 = 0;
    pszDest = 0;
    FreeDataBuffs((__int64)&v40, 1LL, v22);
  }
  v40 = 0LL;
  v42 = 0LL;
  *(_OWORD *)v41 = 0LL;
  v31 = AMLIEvalPkgDataElement(v44, 2u, (__int64)&v40);
  a3 = (unsigned int)v31;
  if ( v31 < 0 )
  {
    v37 = 0;
    v38 = (const char *)&qword_1C00622D0;
    if ( a4 )
    {
      v39 = *(_QWORD *)(a4 + 8);
      v37 = a4;
      if ( (v39 & 0x200000000000LL) != 0 )
      {
        v21 = *(const char **)(a4 + 608);
        if ( (v39 & 0x400000000000LL) != 0 )
        {
          v38 = *(const char **)(a4 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x10u,
        0x17u,
        (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
        a3,
        v37,
        v21,
        v38);
    }
  }
  else
  {
    if ( WORD1(v40) == 1 )
    {
      v32 = *(_DWORD *)(a4 + 304);
      if ( *(_DWORD *)v41 != v32 )
      {
        v43 |= 2u;
        LOBYTE(v32) = v41[0];
        *(_DWORD *)(a4 + 304) = *(_DWORD *)v41;
      }
      v33 = *(_QWORD *)(a4 + 8);
      a3 = (__int64)&qword_1C00622D0;
      if ( (v33 & 0x200000000000LL) != 0 )
      {
        v21 = *(const char **)(a4 + 608);
        if ( (v33 & 0x400000000000LL) != 0 )
        {
          a3 = *(_QWORD *)(a4 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x10u,
          0x15u,
          (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
          v32,
          a4,
          v21,
          (const char *)a3);
      }
    }
    else
    {
      v34 = 0;
      v35 = (const char *)&qword_1C00622D0;
      if ( a4 )
      {
        v36 = *(_QWORD *)(a4 + 8);
        v34 = a4;
        if ( (v36 & 0x200000000000LL) != 0 )
        {
          v21 = *(const char **)(a4 + 608);
          if ( (v36 & 0x400000000000LL) != 0 )
          {
            v35 = *(const char **)(a4 + 616);
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x10u,
          0x16u,
          (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
          v34,
          v21,
          v35);
      }
    }
    dword_1C006F938 = 0;
    pszDest = 0;
    FreeDataBuffs((__int64)&v40, 1LL, (void *)a3);
  }
  v9 = v43;
  if ( (v43 & 2) != 0 )
  {
    AcpiDiagTraceFanStatusChange(a4);
  }
  else if ( (*(_BYTE *)(a4 + 320) & 0xF) == 0xF )
  {
    ACPISetDeviceWorker(a4, 1024);
  }
  v5 = v44;
LABEL_10:
  if ( !(_BYTE)v45 )
  {
    dword_1C006F938 = 0;
    pszDest = 0;
    FreeDataBuffs(v5, 1LL, (void *)a3);
  }
  return ACPIFanLoop(a4, v9, 0LL, v5);
}
