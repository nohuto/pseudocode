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
  unsigned int v22; // edx
  int v23; // eax
  int v24; // r9d
  __int64 v25; // rcx
  __int64 v26; // r9
  unsigned int v27; // r14d
  __int64 v28; // rcx
  _QWORD *v29; // rsi
  unsigned int v30; // edx
  int v31; // eax
  int v32; // r9d
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int k; // esi
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // [rsp+28h] [rbp-49h]
  __int64 v41; // [rsp+30h] [rbp-41h]
  __int64 v42; // [rsp+38h] [rbp-39h]
  __int64 v43; // [rsp+40h] [rbp-31h]
  __int64 v44; // [rsp+48h] [rbp-29h]
  __int64 v45; // [rsp+50h] [rbp-21h]
  __int64 v46; // [rsp+58h] [rbp-19h]
  __int64 v47; // [rsp+60h] [rbp-11h]

  if ( !a1 )
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    DxgkLogInternalTriageEvent(v4, 0x40000LL, v5);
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
        HIDWORD(v46) = 0;
        HIDWORD(v42) = HIDWORD(*(_QWORD *)(a1 + 240));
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
        HIDWORD(v46) = 0;
        v42 = *(_QWORD *)(a1 + 256);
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
            LODWORD(v47) = (2 * (((v16 >> 1) & 0x20 | *(_DWORD *)(v18 + 48) & 0x10) >> 4)) | 1;
            LODWORD(v46) = 0;
            LODWORD(v45) = 0;
            LODWORD(v44) = 0;
            LODWORD(v43) = 0;
            LODWORD(v42) = 0;
            LODWORD(v41) = v17;
            LODWORD(v40) = v15;
            McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
              v18,
              &EventReportContext,
              v15,
              v7,
              v40,
              v41,
              v42,
              v43,
              v44,
              v45,
              v46,
              v47,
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
          LODWORD(v41) = *(_DWORD *)(v13 + 404);
          LODWORD(v40) = *(_DWORD *)(v13 + 400);
          McTemplateK0pqq_EtwWriteTransfer((unsigned int)v41, &EventChangePriority, a3, v19, v40, v41);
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
          VidSchiSchedulerNodeToDriverEngine(a1, *(_DWORD *)(v21 + 88));
          v23 = VidSchiSchedulerNodeToDriverNode(a1, v22);
          v25 = *(_QWORD *)(v21 + 104);
          if ( (byte_1C0076A41 & 4) != 0 )
          {
            LODWORD(v47) = (2 * ((*(_DWORD *)(v25 + 48) >> 4) & 1)) | 1;
            LODWORD(v46) = 0;
            LODWORD(v45) = 0;
            LODWORD(v44) = 0;
            LODWORD(v43) = 0;
            LODWORD(v42) = 0;
            LODWORD(v41) = v24;
            LODWORD(v40) = v23;
            McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
              v25,
              &EventReportContext,
              a3,
              v8,
              v40,
              v41,
              v42,
              v43,
              v44,
              v45,
              v46,
              v47,
              v21);
          }
        }
        v26 = *(_QWORD *)(v21 + 56);
        a2 = *(unsigned int *)(v21 + 400);
        if ( !v26 || (*(_DWORD *)(v21 + 112) & 0x40) != 0 )
        {
          v26 = v21;
        }
        if ( (byte_1C0076A41 & 1) != 0 )
        {
          LODWORD(v41) = *(_DWORD *)(v21 + 404);
          LODWORD(v40) = *(_DWORD *)(v21 + 400);
          McTemplateK0pqq_EtwWriteTransfer((unsigned int)v41, &EventChangePriority, a3, v26, v40, v41);
        }
      }
    }
  }
  if ( *(_QWORD *)(a1 + 272) )
  {
    v27 = 0;
    if ( *(_DWORD *)(a1 + 76) )
    {
      while ( 1 )
      {
        v28 = v27;
        v29 = *(_QWORD **)(*(_QWORD *)(a1 + 272) + 8LL * v27);
        if ( v29 )
        {
          if ( !bTracingEnabled )
          {
            goto LABEL_45;
          }
          VidSchiSchedulerNodeToDriverEngine(a1, *(unsigned __int16 *)(v29[2] + 4LL));
          v31 = VidSchiSchedulerNodeToDriverNode(a1, v30);
          v33 = v29[1];
          a2 = (2 * ((*(_DWORD *)(v33 + 48) >> 4) & 1)) | 1u;
          if ( (byte_1C0076A41 & 4) != 0 )
          {
            break;
          }
        }
LABEL_47:
        if ( ++v27 >= *(_DWORD *)(a1 + 76) )
        {
          goto LABEL_48;
        }
      }
      LODWORD(v47) = (2 * ((*(_DWORD *)(v33 + 48) >> 4) & 1)) | 1;
      LODWORD(v46) = 0;
      LODWORD(v45) = 0;
      LODWORD(v44) = 0;
      LODWORD(v43) = 0;
      LODWORD(v42) = 0;
      LODWORD(v41) = v32;
      LODWORD(v40) = v31;
      McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
        v33,
        &EventReportContext,
        a3,
        v8,
        v40,
        v41,
        v42,
        v43,
        v44,
        v45,
        v46,
        v47,
        v29);
LABEL_45:
      if ( (byte_1C0076A41 & 4) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(v28, a2, a3, v29, v29, v29[6], v29[4]);
      }
      goto LABEL_47;
    }
  }
LABEL_48:
  v34 = *(_QWORD *)(a1 + 280);
  if ( v34 )
  {
    for ( k = 0; k < *(_DWORD *)(a1 + 76); ++k )
    {
      v36 = v34;
      v37 = *(_QWORD *)(v34 + 8LL * k);
      if ( v37 && bTracingEnabled )
      {
        v38 = *(_QWORD *)(v37 + 40);
        v39 = *(_QWORD *)(v38 + 24);
        if ( !v39 || (*(_DWORD *)(v38 + 56) & 0x40) != 0 )
        {
          v39 = *(_QWORD *)(v37 + 40);
        }
        v34 = v36;
        if ( (byte_1C0076A41 & 4) != 0 )
        {
          McTemplateK0ppp_EtwWriteTransfer(v36, &EventReportHwQueue, v37, v39, 0LL, v37);
          v34 = *(_QWORD *)(a1 + 280);
        }
      }
    }
  }
  return 0LL;
}
