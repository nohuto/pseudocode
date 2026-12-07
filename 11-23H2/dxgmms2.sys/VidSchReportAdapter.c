/*
 * XREFs of VidSchReportAdapter
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSchedulerNodeToDriverNode
 */

__int64 __fastcall VidSchReportAdapter(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v7; // r15
  __int64 v8; // r13
  unsigned int i; // r14d
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rsi
  unsigned int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // r9d
  int v17; // r11d
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned int j; // r14d
  __int64 v21; // rsi
  char v22; // al
  unsigned int v23; // edx
  __int64 v24; // r8
  int v25; // eax
  int v26; // r9d
  __int64 v27; // rcx
  __int64 v28; // r9
  unsigned int v29; // r14d
  __int64 v30; // rcx
  _QWORD *v31; // rsi
  char v32; // al
  unsigned int v33; // edx
  __int64 v34; // r8
  int v35; // eax
  int v36; // r9d
  __int64 v37; // rcx
  __int64 v38; // rcx
  unsigned int k; // esi
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // r9
  __int64 v44; // [rsp+28h] [rbp-49h]
  __int64 v45; // [rsp+30h] [rbp-41h]
  __int64 v46; // [rsp+38h] [rbp-39h]
  __int64 v47; // [rsp+40h] [rbp-31h]
  __int64 v48; // [rsp+48h] [rbp-29h]
  __int64 v49; // [rsp+50h] [rbp-21h]
  __int64 v50; // [rsp+58h] [rbp-19h]
  __int64 v51; // [rsp+60h] [rbp-11h]

  if ( !a1 )
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      v4,
      0x40000LL,
      v5,
      (__int64)L"NULL pointer in pVidSchGlobal, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(a1 + 240);
  if ( v7 )
  {
    if ( bTracingEnabled )
    {
      a3 = *(_QWORD *)(a1 + 16);
      a2 = *(_DWORD *)(v7 + 48) >> 2;
      if ( (byte_1C0076A41 & 4) != 0 )
      {
        HIDWORD(v50) = 0;
        HIDWORD(v46) = HIDWORD(*(_QWORD *)(a1 + 240));
        McTemplateK0ppqpttqpqp_EtwWriteTransfer((*(_DWORD *)(v7 + 48) >> 1) & 1, &EventReportDevice, a3, 0LL, a3);
      }
    }
  }
  v8 = *(_QWORD *)(a1 + 256);
  if ( v8 )
  {
    if ( bTracingEnabled )
    {
      a3 = *(_DWORD *)(v8 + 48) >> 2;
      if ( (byte_1C0076A41 & 4) != 0 )
      {
        HIDWORD(v50) = 0;
        v46 = *(_QWORD *)(a1 + 256);
        McTemplateK0ppqpttqpqp_EtwWriteTransfer(
          (*(_DWORD *)(v8 + 48) >> 1) & 1,
          &EventReportDevice,
          (*(_DWORD *)(v8 + 48) & 4) != 0,
          0LL,
          *(_QWORD *)(a1 + 16));
      }
    }
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 80); ++i )
  {
    v10 = *(_QWORD *)(a1 + 632);
    a3 = *(unsigned int *)(a1 + 704);
    v11 = 8LL * i;
    a2 = v10 + v11;
    if ( i >= (unsigned int)a3 )
    {
      a2 = *(_QWORD *)(a1 + 632);
    }
    if ( *(_QWORD *)a2 )
    {
      v12 = v10 + v11;
      if ( i >= (unsigned int)a3 )
      {
        v12 = *(_QWORD *)(a1 + 632);
      }
      v13 = *(_QWORD *)(*(_QWORD *)v12 + 32LL);
      if ( v13 )
      {
        if ( bTracingEnabled )
        {
          VidSchiSchedulerNodeToDriverEngine(a1, *(_DWORD *)(v13 + 88));
          v15 = VidSchiSchedulerNodeToDriverNode(a1, v14);
          v18 = *(_QWORD *)(v13 + 104);
          a3 = v15;
          if ( (byte_1C0076A41 & 4) != 0 )
          {
            LODWORD(v51) = (2 * (((v16 >> 1) & 0x20 | *(_DWORD *)(v18 + 48) & 0x10) >> 4)) | 1;
            LODWORD(v50) = 0;
            LODWORD(v49) = 0;
            LODWORD(v48) = 0;
            LODWORD(v47) = 0;
            LODWORD(v46) = 0;
            LODWORD(v45) = v17;
            LODWORD(v44) = v15;
            McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
              v18,
              &EventReportContext,
              v15,
              v7,
              v44,
              v45,
              v46,
              v47,
              v48,
              v49,
              v50,
              v51,
              v13);
          }
        }
        v19 = *(_QWORD *)(v13 + 56);
        a2 = *(unsigned int *)(v13 + 400);
        if ( !v19 || (*(_DWORD *)(v13 + 112) & 0x40) != 0 )
        {
          v19 = v13;
        }
        if ( (byte_1C0076A41 & 1) != 0 )
        {
          LODWORD(v45) = *(_DWORD *)(v13 + 404);
          LODWORD(v44) = *(_DWORD *)(v13 + 400);
          McTemplateK0pqq_EtwWriteTransfer((unsigned int)v45, &EventChangePriority, a3, v19, v44, v45);
        }
      }
    }
  }
  if ( *(_QWORD *)(a1 + 264) )
  {
    for ( j = 0; j < *(_DWORD *)(a1 + 76); ++j )
    {
      v21 = *(_QWORD *)(*(_QWORD *)(a1 + 264) + 8LL * j);
      if ( v21 )
      {
        if ( bTracingEnabled )
        {
          v22 = VidSchiSchedulerNodeToDriverEngine(a1, *(_DWORD *)(v21 + 88));
          v25 = VidSchiSchedulerNodeToDriverNode(a1, v23, v24, (unsigned int)(1 << v22));
          v27 = *(_QWORD *)(v21 + 104);
          if ( (byte_1C0076A41 & 4) != 0 )
          {
            LODWORD(v51) = (2 * ((*(_DWORD *)(v27 + 48) >> 4) & 1)) | 1;
            LODWORD(v50) = 0;
            LODWORD(v49) = 0;
            LODWORD(v48) = 0;
            LODWORD(v47) = 0;
            LODWORD(v46) = 0;
            LODWORD(v45) = v26;
            LODWORD(v44) = v25;
            McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
              v27,
              &EventReportContext,
              a3,
              v8,
              v44,
              v45,
              v46,
              v47,
              v48,
              v49,
              v50,
              v51,
              v21);
          }
        }
        v28 = *(_QWORD *)(v21 + 56);
        a2 = *(unsigned int *)(v21 + 400);
        if ( !v28 || (*(_DWORD *)(v21 + 112) & 0x40) != 0 )
        {
          v28 = v21;
        }
        if ( (byte_1C0076A41 & 1) != 0 )
        {
          LODWORD(v45) = *(_DWORD *)(v21 + 404);
          LODWORD(v44) = *(_DWORD *)(v21 + 400);
          McTemplateK0pqq_EtwWriteTransfer((unsigned int)v45, &EventChangePriority, a3, v28, v44, v45);
        }
      }
    }
  }
  if ( *(_QWORD *)(a1 + 272) )
  {
    v29 = 0;
    if ( *(_DWORD *)(a1 + 76) )
    {
      while ( 1 )
      {
        v30 = v29;
        v31 = *(_QWORD **)(*(_QWORD *)(a1 + 272) + 8LL * v29);
        if ( v31 )
        {
          if ( !bTracingEnabled )
          {
            goto LABEL_45;
          }
          v32 = VidSchiSchedulerNodeToDriverEngine(a1, *(unsigned __int16 *)(v31[2] + 4LL));
          v35 = VidSchiSchedulerNodeToDriverNode(a1, v33, v34, (unsigned int)(1 << v32));
          v37 = v31[1];
          a2 = (2 * ((*(_DWORD *)(v37 + 48) >> 4) & 1)) | 1u;
          if ( (byte_1C0076A41 & 4) != 0 )
          {
            break;
          }
        }
LABEL_47:
        if ( ++v29 >= *(_DWORD *)(a1 + 76) )
        {
          goto LABEL_48;
        }
      }
      LODWORD(v51) = (2 * ((*(_DWORD *)(v37 + 48) >> 4) & 1)) | 1;
      LODWORD(v50) = 0;
      LODWORD(v49) = 0;
      LODWORD(v48) = 0;
      LODWORD(v47) = 0;
      LODWORD(v46) = 0;
      LODWORD(v45) = v36;
      LODWORD(v44) = v35;
      McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
        v37,
        &EventReportContext,
        a3,
        v8,
        v44,
        v45,
        v46,
        v47,
        v48,
        v49,
        v50,
        v51,
        v31);
LABEL_45:
      if ( (byte_1C0076A41 & 4) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(v30, a2, a3, v31, v31, v31[6], v31[4]);
      }
      goto LABEL_47;
    }
  }
LABEL_48:
  v38 = *(_QWORD *)(a1 + 280);
  if ( v38 )
  {
    for ( k = 0; k < *(_DWORD *)(a1 + 76); ++k )
    {
      v40 = v38;
      v41 = *(_QWORD *)(v38 + 8LL * k);
      if ( v41 && bTracingEnabled )
      {
        v42 = *(_QWORD *)(v41 + 40);
        v43 = *(_QWORD *)(v42 + 24);
        if ( !v43 || (*(_DWORD *)(v42 + 56) & 0x40) != 0 )
        {
          v43 = *(_QWORD *)(v41 + 40);
        }
        v38 = v40;
        if ( (byte_1C0076A41 & 4) != 0 )
        {
          McTemplateK0ppp_EtwWriteTransfer(v40, &EventReportHwQueue, v41, v43, 0LL, v41);
          v38 = *(_QWORD *)(a1 + 280);
        }
      }
    }
  }
  return 0LL;
}
