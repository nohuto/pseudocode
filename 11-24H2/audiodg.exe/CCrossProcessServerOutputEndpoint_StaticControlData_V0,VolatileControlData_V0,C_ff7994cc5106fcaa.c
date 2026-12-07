/*
 * XREFs of ?AddTimestampMessage@?$CCrossProcessServerOutputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@MEAAJW4EndpointMessageID@@IIPEAUAE_CURRENT_POSITION@@W4APO_BUFFER_FLAGS@@W4AddTimestampMessageOptions@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AEWMILOG_DROP@@YAXKPEAXE_K1@Z
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CanCoalesceTimestampMessages@?$CCrossProcessServerOutputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@IEAAIIW4EndpointMessageID@@IPEAUAE_CURRENT_POSITION@@W4APO_BUFFER_FLAGS@@@Z
 *     ?IsValidQueueIndex@@YA_NII@Z
 *     McTemplateU0pqqqx_EventWriteTransfer
 *     McTemplateU0pqxxxxx_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessServerOutputEndpoint<StaticControlData_V0,VolatileControlData_V0,ControlData_V0>::AddTimestampMessage(
        unsigned int **a1,
        int a2,
        int a3,
        int a4,
        float *a5,
        unsigned int a6,
        int a7)
{
  unsigned int v8; // ebx
  unsigned int v9; // ebp
  unsigned __int64 v10; // r14
  unsigned int v11; // r15d
  __int64 v12; // r8
  __int64 v13; // rcx
  __int32 v14; // r12d
  unsigned int v15; // edx
  unsigned int v16; // eax
  unsigned int v17; // esi
  int CanCoalesceTimestampMessages; // eax
  __int64 v19; // r9
  int v20; // esi
  __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  __int64 v23; // r8
  double v24; // xmm1_8
  __int64 v25; // rcx
  double v26; // xmm0_8
  __int64 v27; // r8
  __int64 v28; // rdx
  double v29; // xmm0_8
  __int64 *v30; // r15
  unsigned int *v31; // rax
  unsigned __int64 v32; // r14
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  unsigned int *v37; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  __int128 v40; // xmm1
  __int64 *v41; // r14
  bool v42; // zf
  __int32 v43; // edx
  __int64 v44; // rdx
  unsigned int v46; // [rsp+50h] [rbp-68h]
  char v47; // [rsp+54h] [rbp-64h]
  unsigned int v48; // [rsp+58h] [rbp-60h]
  char v49; // [rsp+60h] [rbp-58h]
  unsigned int v50; // [rsp+C0h] [rbp+8h]

  v8 = 0;
  v47 = 0;
  v9 = a1[11][1];
  v10 = *a1[11];
  v11 = a1[12][33];
  v50 = v11;
  if ( !IsValidQueueIndex(v9, v11) || !IsValidQueueIndex(v10, v11) )
  {
    goto LABEL_41;
  }
  v13 = v9 + 1;
  v14 = 0;
  v15 = a1[12][33];
  if ( (_DWORD)v13 != v15 )
  {
    v14 = v9 + 1;
  }
  if ( v14 == (_DWORD)v10 )
  {
    AEWMILOG_DROP(v13, a1, v12, v9, v10);
    v8 = -2005139385;
LABEL_42:
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessServerOutputEndpoint<struct StaticControlData_V0,struct VolatileControlData_V0,struct ControlData_V0>"
      "::AddTimestampMessage",
      638LL,
      v8);
    return v8;
  }
  if ( a7 != 1 )
  {
    v20 = a7 != 1 ? 4 : 0;
    if ( v15 > 5 )
    {
      goto LABEL_23;
    }
LABEL_22:
    v20 |= 8u;
    goto LABEL_23;
  }
  if ( v15 <= 5 )
  {
    v20 = 0;
    goto LABEL_22;
  }
  if ( (unsigned int)v10 > v9 )
  {
    v16 = v9 + v15 - v10;
  }
  else
  {
    v16 = v9 - v10;
  }
  if ( v16 < 5 )
  {
    v20 = 2;
LABEL_23:
    v19 = 0LL;
    goto LABEL_24;
  }
  v17 = v9 - 1;
  if ( !v9 )
  {
    v17 = v15 - 1;
  }
  CanCoalesceTimestampMessages = CCrossProcessServerOutputEndpoint<StaticControlData_V0,VolatileControlData_V0,ControlData_V0>::CanCoalesceTimestampMessages(
                                   (__int64)a1,
                                   v17,
                                   a2,
                                   a3,
                                   (__int64)a5,
                                   a6);
  v47 = CanCoalesceTimestampMessages;
  v19 = 0LL;
  if ( CanCoalesceTimestampMessages )
  {
    v17 = v9;
  }
  else
  {
    v14 = v9;
  }
  v9 = v17;
  LOBYTE(v19) = CanCoalesceTimestampMessages == 0;
  v20 = CanCoalesceTimestampMessages != 0;
LABEL_24:
  v21 = *(_QWORD *)a5;
  v22 = *((_QWORD *)a5 + 1);
  v23 = *((_QWORD *)a5 + 3);
  v24 = a5[8];
  if ( *(_QWORD *)a5 < v22 )
  {
    v28 = v22 - v21;
    if ( v28 < 0 )
    {
      v29 = (double)(int)(v28 & 1 | ((unsigned __int64)v28 >> 1))
          + (double)(int)(v28 & 1 | ((unsigned __int64)v28 >> 1));
    }
    else
    {
      v29 = (double)(int)v28;
    }
    v27 = (unsigned int)(int)(v29 * 10000000.0 / v24 + 0.5) + v23;
  }
  else
  {
    v25 = v21 - v22;
    if ( v25 < 0 )
    {
      v26 = (double)(int)(v25 & 1 | ((unsigned __int64)v25 >> 1))
          + (double)(int)(v25 & 1 | ((unsigned __int64)v25 >> 1));
    }
    else
    {
      v26 = (double)(int)v25;
    }
    v27 = v23 - (unsigned int)(int)(v26 * 10000000.0 / v24 + 0.5);
  }
  v30 = (__int64 *)(a1 + 17);
  v31 = a1[17];
  v32 = (unsigned __int64)v9 << 6;
  v49 = v27;
  v33 = v9;
  if ( (_DWORD)v19 )
  {
    *(unsigned int *)((char *)v31 + v32 + 56) += a4;
    v34 = *v30;
    *(_QWORD *)(*v30 + v32 + 32) += *((_QWORD *)a5 + 2);
  }
  else
  {
    *(unsigned int *)((char *)v31 + v32) = a2;
    *(_DWORD *)(*v30 + v32 + 4) = a3;
    *(_DWORD *)(*v30 + v32 + 56) = a4;
    v34 = a6;
    *(_DWORD *)(v32 + *v30 + 8) = a6;
    v35 = *v30;
    *(_OWORD *)(v32 + v35 + 16) = *(_OWORD *)a5;
    *(_OWORD *)(v32 + v35 + 32) = *((_OWORD *)a5 + 1);
    *(_QWORD *)(v32 + v35 + 48) = *((_QWORD *)a5 + 4);
    *(_QWORD *)(v32 + *v30 + 40) = v27;
  }
  if ( _InterlockedExchange((volatile __int32 *)a1 + 44, 0) == 1 )
  {
    v36 = *v30;
    v30 = (__int64 *)(a1 + 17);
    *(_DWORD *)(v32 + v36 + 52) = 1;
  }
  if ( a1[12][38] == -1 )
  {
    v41 = v30;
  }
  else
  {
    v48 = a1[11][3];
    v46 = a1[11][2];
    if ( !IsValidQueueIndex(v48, v50) || !IsValidQueueIndex(v46, v50) )
    {
LABEL_41:
      v8 = -2005139387;
      goto LABEL_42;
    }
    LODWORD(v27) = 0;
    v37 = a1[19];
    if ( v48 + 1 != a1[12][33] )
    {
      LODWORD(v27) = v48 + 1;
    }
    v38 = *v30;
    v39 = (unsigned __int64)v48 << 6;
    *(_OWORD *)((char *)v37 + v39) = *(_OWORD *)(*v30 + ((unsigned __int64)v9 << 6));
    *(_OWORD *)((char *)v37 + v39 + 16) = *(_OWORD *)(v38 + v32 + 16);
    *(_OWORD *)((char *)v37 + v39 + 32) = *(_OWORD *)(v38 + v32 + 32);
    v40 = *(_OWORD *)(v38 + v32 + 48);
    v41 = v30;
    *(_OWORD *)((char *)v37 + v39 + 48) = v40;
    v34 = (__int64)a1[11];
    _InterlockedExchange((volatile __int32 *)(v34 + 12), v27);
    v42 = (_DWORD)v27 == v46;
    LOBYTE(v27) = v49;
    if ( v42 )
    {
      v34 = v46 + 1;
      v43 = 0;
      v41 = (__int64 *)(a1 + 17);
      if ( (_DWORD)v34 != a1[12][33] )
      {
        v43 = v46 + 1;
      }
      _InterlockedExchange((volatile __int32 *)a1[11] + 2, v43);
    }
    v33 = v9;
  }
  _InterlockedExchange((volatile __int32 *)a1[11] + 1, v14);
  if ( (byte_1400C4641 & 4) != 0 )
  {
    v44 = *(int *)((v33 << 6) + *v30 + 52);
    McTemplateU0pqxxxxx_EventWriteTransfer(
      v34,
      v44,
      (__int64)a1,
      v19,
      v44,
      *((_QWORD *)a5 + 2),
      v27,
      *(_QWORD *)a5,
      *((_QWORD *)a5 + 1));
    if ( (byte_1400C4641 & 4) != 0 )
    {
      McTemplateU0pqqqx_EventWriteTransfer(
        *v41,
        *(_QWORD *)(((unsigned __int64)v9 << 6) + *v41 + 40),
        (__int64)a1,
        v20,
        v9,
        v47,
        *(_QWORD *)(((unsigned __int64)v9 << 6) + *v41 + 40));
    }
  }
  return v8;
}
