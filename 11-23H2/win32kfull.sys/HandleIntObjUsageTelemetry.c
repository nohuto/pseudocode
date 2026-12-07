/*
 * XREFs of ?HandleIntObjUsageTelemetry@@YAXPEAURawInputManagerDeviceObject@@PEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlInput@@QEAAJPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@I@Z
 * Callees:
 *     ?ProcessGetAppSessionGuid@@YA?AU_GUID@@PEAUtagPROCESSINFO@@@Z
 *     ?TraceLoggingIntObjUsageSummaryEvent@@YAXPEAUtagINTOBJTELEMETRYSTATE@@GGU_GUID@@1_K@Z
 *     ?UpdateIntObjUsage@@YAXPEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@_K@Z
 *     __security_check_cookie
 *     memcmp
 *     memset_0
 */

__int64 __fastcall HandleIntObjUsageTelemetry(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned int v5; // ebx
  __int128 v8; // rtt
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  struct _GUID v15; // xmm6
  struct _GUID v16; // xmm7
  unsigned __int64 v17; // r12
  struct tagPROCESSINFO *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  struct _GUID v22; // xmm0
  __int64 v23; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  struct _GUID v26; // xmm0
  __int64 v27; // rax
  unsigned __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdi
  struct tagINTOBJTELEMETRYSTATE *v33; // rsi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  unsigned __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  int v44; // ebx
  __int64 v45; // rax
  unsigned __int16 v46; // bx
  __int16 v47; // di
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // xmm1_8
  int v61; // eax
  struct _GUID v64; // [rsp+48h] [rbp-A1h] BYREF
  struct _GUID v65; // [rsp+58h] [rbp-91h] BYREF
  __int64 v66; // [rsp+68h] [rbp-81h]
  int v67; // [rsp+70h] [rbp-79h]
  _BYTE Buf2[96]; // [rsp+78h] [rbp-71h] BYREF

  v5 = a4;
  *(_QWORD *)&v64.Data1 = a1;
  v8 = 1000LL * *(_QWORD *)&KeQueryPerformanceCounter(0LL);
  v9 = v8 / gliQpcFreq;
  v12 = SGDGetUserSessionState(v10, v8 % gliQpcFreq, v11);
  v14 = gptiForeground;
  v15 = 0LL;
  v16 = 0LL;
  v17 = v9 - *(_QWORD *)(v12 + 17264);
  v18 = (struct tagPROCESSINFO *)gptiForeground;
  if ( gptiForeground )
  {
    v18 = *(struct tagPROCESSINFO **)(gptiForeground + 432LL);
    if ( v18 )
    {
      v15 = *ProcessGetAppSessionGuid(&v65, v18, v13);
    }
  }
  if ( a2 )
  {
    v18 = *(struct tagPROCESSINFO **)(*(_QWORD *)(a2 + 16) + 432LL);
    if ( v18 )
    {
      v16 = *ProcessGetAppSessionGuid(&v65, v18, v13);
    }
  }
  if ( v17 > 0xEA60 )
  {
    goto LABEL_14;
  }
  v19 = SGDGetUserSessionState(v14, v18, v13);
  v22 = *(struct _GUID *)(v19 + 17316);
  v23 = *(_QWORD *)(v19 + 17316);
  v65 = v22;
  v24 = *(_QWORD *)&v15.Data1 - v23;
  if ( *(_QWORD *)&v15.Data1 == v23 )
  {
    v24 = _mm_srli_si128((__m128i)v15, 8).m128i_u64[0] - *(_QWORD *)v65.Data4;
  }
  if ( v24 )
  {
    goto LABEL_14;
  }
  v25 = SGDGetUserSessionState(0LL, v20, v21);
  v26 = *(struct _GUID *)(v25 + 17332);
  v27 = *(_QWORD *)(v25 + 17332);
  v65 = v26;
  v28 = *(_QWORD *)&v16.Data1 - v27;
  if ( *(_QWORD *)&v16.Data1 == v27 )
  {
    v28 = _mm_srli_si128((__m128i)v16, 8).m128i_u64[0] - *(_QWORD *)v65.Data4;
  }
  if ( v28 )
  {
LABEL_14:
    memset_0(Buf2, 0, sizeof(Buf2));
    v32 = SGDGetUserSessionState(v30, v29, v31);
    v33 = (struct tagINTOBJTELEMETRYSTATE *)(v32 + 17168);
    if ( memcmp((const void *)(v32 + 17168), Buf2, 0x60uLL) )
    {
      v37 = *(_QWORD *)(SGDGetUserSessionState(v35, v34, v36) + 17280);
      if ( v37 < *(_QWORD *)(SGDGetUserSessionState(v39, v38, v40) + 17272) )
      {
        v44 = *(_DWORD *)(v32 + 17308);
        v41 = *(_QWORD *)(SGDGetUserSessionState(v42, v41, v43) + 17272);
        v42 = (v44 & 2) != 0 ? 0x30 : 0;
        *(_QWORD *)((char *)v33 + v42 + 40) += v9 - v41;
      }
      v65 = *(struct _GUID *)(SGDGetUserSessionState(v42, v41, v43) + 17332);
      v45 = *(_QWORD *)(*(_QWORD *)&v64.Data1 + 528LL);
      v46 = *(_WORD *)(v45 + 112);
      v47 = *(_WORD *)(v45 + 110);
      v64 = *(struct _GUID *)(SGDGetUserSessionState(v49, v48, v50) + 17316);
      TraceLoggingIntObjUsageSummaryEvent(v33, v47, v46, &v64, &v65, v17);
      memset_0(v33, 0, 0x60uLL);
      v5 = a4;
    }
    *(_QWORD *)(SGDGetUserSessionState(v35, v34, v36) + 17272) = v9;
    *(_QWORD *)(SGDGetUserSessionState(v52, v51, v53) + 17264) = v9;
    *(struct _GUID *)(SGDGetUserSessionState(v55, v54, v56) + 17316) = v15;
    *(struct _GUID *)(SGDGetUserSessionState(v58, v57, v59) + 17332) = v16;
  }
  v60 = *(_QWORD *)(a3 + 16);
  v61 = *(_DWORD *)(a3 + 24);
  v65 = *(struct _GUID *)a3;
  v66 = v60;
  v67 = v61;
  return UpdateIntObjUsage(a2, (__int64)&v65, v5, a5, v9);
}
