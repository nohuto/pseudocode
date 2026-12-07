/*
 * XREFs of KiTraceLogHeteroRundown
 * Callers:
 *     KiConfigureHeteroProcessorsTarget
 *     KiTraceLogControlCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KeIsMultiCoreClassesEnabled
 *     KiEnumerateNextSchedulerSubNodeInSystem
 */

NTSTATUS __fastcall KiTraceLogHeteroRundown(_DWORD *a1)
{
  NTSTATUS result; // eax
  int v3; // ebx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r15
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int v7; // edi
  __int64 v8; // r13
  __int64 v9; // r14
  int v10; // r12d
  const CHAR **v11; // rdi
  __int64 v12; // r8
  __int64 v13; // r11
  __int64 v14; // r9
  __int64 v15; // r10
  unsigned int v16; // edi
  const CHAR **v17; // r14
  __int64 v18; // r8
  __int64 v19; // r9
  char v20; // [rsp+38h] [rbp-D0h] BYREF
  char v21; // [rsp+39h] [rbp-CFh] BYREF
  int v22; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int i; // [rsp+40h] [rbp-C8h] BYREF
  int v24; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR *v26; // [rsp+50h] [rbp-B8h] BYREF
  int v27; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v28[20]; // [rsp+5Ch] [rbp-ACh]
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+78h] [rbp-90h] BYREF
  __int64 v31; // [rsp+80h] [rbp-88h] BYREF
  __int64 v32; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+90h] [rbp-78h] BYREF
  __int64 v34; // [rsp+98h] [rbp-70h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v36[2]; // [rsp+A8h] [rbp-60h]
  struct _EVENT_DATA_DESCRIPTOR v37; // [rsp+B8h] [rbp-50h] BYREF
  const char *v38; // [rsp+C8h] [rbp-40h]
  const char *v39; // [rsp+D0h] [rbp-38h]
  int *v40; // [rsp+D8h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-28h]
  const char *v42; // [rsp+E8h] [rbp-20h]
  __int64 v43; // [rsp+F0h] [rbp-18h]
  unsigned int *v44; // [rsp+F8h] [rbp-10h]
  __int64 v45; // [rsp+100h] [rbp-8h]
  int *v46; // [rsp+108h] [rbp+0h]
  __int64 v47; // [rsp+110h] [rbp+8h]
  __int64 *v48; // [rsp+118h] [rbp+10h]
  __int64 v49; // [rsp+120h] [rbp+18h]
  struct _EVENT_DATA_DESCRIPTOR v50[2]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v51[16]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v52[2]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v53[2]; // [rsp+168h] [rbp+60h] BYREF
  __int64 *v54; // [rsp+178h] [rbp+70h]
  __int64 v55; // [rsp+180h] [rbp+78h]
  __int64 *v56; // [rsp+188h] [rbp+80h]
  __int64 v57; // [rsp+190h] [rbp+88h]
  char *v58; // [rsp+198h] [rbp+90h]
  __int64 v59; // [rsp+1A0h] [rbp+98h]
  __int64 *v60; // [rsp+1A8h] [rbp+A0h]
  __int64 v61; // [rsp+1B0h] [rbp+A8h]
  __int64 *v62; // [rsp+1B8h] [rbp+B0h]
  __int64 v63; // [rsp+1C0h] [rbp+B8h]
  __int64 *v64; // [rsp+1C8h] [rbp+C0h]
  __int64 v65; // [rsp+1D0h] [rbp+C8h]
  const char *v66; // [rsp+1D8h] [rbp+D0h]
  _QWORD v67[4]; // [rsp+1E0h] [rbp+D8h] BYREF

  result = KeHeteroSystem;
  v29 = 0LL;
  if ( KeHeteroSystem )
  {
    if ( *a1 > 5u )
    {
      v22 = KeHeteroSystem;
      v40 = &v22;
      LODWORD(v26) = KeHeteroSystemVirtual;
      v42 = (const char *)&v26;
      i = KeHeteroSystemQos;
      v44 = &i;
      v24 = KiEfficiencyClassSystem;
      v46 = &v24;
      v41 = 4LL;
      v43 = 4LL;
      v45 = 4LL;
      v47 = 4LL;
      LODWORD(v25) = KeIsMultiCoreClassesEnabled();
      v49 = 4LL;
      v48 = &v25;
      tlgWriteTransfer_EtwWriteTransfer((__int64)a1, (unsigned __int8 *)byte_14002D808, 0LL, 0LL, 7u, &v37);
    }
    *(_OWORD *)v28 = 0LL;
    v3 = 0;
    SchedulerSubNode = KeGetCurrentPrcb()->SchedulerSubNode;
    v5 = SchedulerSubNode->Affinity.Reserved[0];
    v27 = SchedulerSubNode->Affinity.Reserved[0];
    *(_QWORD *)&v28[4] = KeNodeBlock[v5];
    *(_QWORD *)&v28[12] = *(unsigned int *)(*(_QWORD *)&v28[4] + 16LL);
    while ( !(unsigned int)KiEnumerateNextSchedulerSubNodeInSystem((__int64)&v27, &v29) )
    {
      ++v3;
    }
    if ( v3 != 1 )
    {
      __int2c();
    }
    v6 = 0;
    v66 = "KHeteroCpuPolicyAll";
    v67[0] = "KHeteroCpuPolicyLarge";
    v67[1] = "KHeteroCpuPolicyLargeOrIdle";
    v67[2] = "KHeteroCpuPolicySmall";
    v67[3] = "KHeteroCpuPolicySmallOrIdle";
    v36[0] = "KHeteroShortRunning";
    v36[1] = "KHeteroLongRunning";
    v37.Ptr = (ULONGLONG)"KHeteroCpuQosHigh";
    *(_QWORD *)&v37.Size = "KHeteroCpuQosMedium";
    v38 = "KHeteroCpuQosLow";
    v39 = "KHeteroCpuQosMultimedia";
    v40 = (int *)"KHeteroCpuQosDeadline";
    v41 = (__int64)"KHeteroCpuQosEco";
    v42 = "KHeteroCpuQosUtility";
    result = KiHgsPlusConfiguration;
    for ( i = KiHgsPlusConfiguration; v6 < i; ++v6 )
    {
      if ( KeIsMultiCoreClassesEnabled() )
      {
        v22 = 0;
        v26 = &v37;
        v7 = 0;
        v8 = 0LL;
        do
        {
          v9 = 0LL;
          v10 = 2 * v7;
          v11 = (const CHAR **)v26;
          do
          {
            result = v6 + v10 * SchedulerSubNode->WorkloadClasses;
            if ( *a1 > 5u )
            {
              tlgCreate1Sz_char((__int64)v51, *v11);
              tlgCreate1Sz_char((__int64)v52, (const CHAR *)v36[v9]);
              tlgCreate1Sz_char((__int64)v53, (const CHAR *)v67[KiDynamicHeteroCpuPolicy[v9 + v8] - 1]);
              LODWORD(v25) = v6;
              v54 = &v25;
              v20 = *(_BYTE *)(v12 + v13 + 13758384);
              v56 = (__int64 *)&v20;
              v21 = *(_BYTE *)(v12 + v13 + 13758400);
              v58 = &v21;
              v30 = *(_QWORD *)(v15 + 8 * v14);
              v60 = &v30;
              v31 = *(_QWORD *)(v15 + 8 * v14 + 8);
              v62 = &v31;
              v32 = *(_QWORD *)(v15 + 8 * v14 + 16);
              v64 = &v32;
              v55 = 4LL;
              v57 = 1LL;
              v59 = 1LL;
              v61 = 8LL;
              v63 = 8LL;
              v65 = 8LL;
              result = tlgWriteTransfer_EtwWriteTransfer(
                         (__int64)a1,
                         (unsigned __int8 *)&byte_14002D89F,
                         0LL,
                         0LL,
                         0xBu,
                         v50);
            }
            ++v10;
            ++v9;
          }
          while ( v9 < 2 );
          v8 += 2LL;
          v26 = (struct _EVENT_DATA_DESCRIPTOR *)((char *)v26 + 8);
          v7 = v22 + 1;
          v22 = v7;
        }
        while ( v7 < 7 );
      }
      else
      {
        v16 = 1;
        v17 = (const CHAR **)v67;
        do
        {
          result = v6 + v16 * SchedulerSubNode->WorkloadClasses;
          if ( *a1 > 5u )
          {
            tlgCreate1Sz_char((__int64)v51, *v17);
            v24 = v6;
            v52[0] = &v24;
            v33 = *(_QWORD *)(v19 + 8 * v18);
            v53[0] = &v33;
            v34 = *(_QWORD *)(v19 + 8 * v18 + 8);
            v54 = &v34;
            v35 = *(_QWORD *)(v19 + 8 * v18 + 16);
            v52[1] = 4LL;
            v56 = &v35;
            v53[1] = 8LL;
            v55 = 8LL;
            v57 = 8LL;
            result = tlgWriteTransfer_EtwWriteTransfer(
                       (__int64)a1,
                       (unsigned __int8 *)&word_14002D976,
                       0LL,
                       0LL,
                       7u,
                       v50);
          }
          ++v16;
          ++v17;
        }
        while ( v16 < 5 );
      }
    }
  }
  return result;
}
