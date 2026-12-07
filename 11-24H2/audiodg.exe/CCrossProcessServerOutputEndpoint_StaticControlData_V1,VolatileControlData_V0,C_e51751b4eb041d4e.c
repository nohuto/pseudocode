/*
 * XREFs of ?GetOutputDataPointer@?$CCrossProcessServerOutputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAA_KIPEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Glitch@CCrossProcessEndpointTraceLogger@@QEAAXW4CpGlitchEvent@@PEBDI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqqq_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 *     McTemplateU0pxqxq_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessServerOutputEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::GetOutputDataPointer(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rdx
  signed __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v15; // rax
  __int64 v16; // xmm0_8
  unsigned int v17; // r13d
  int v18; // edx
  unsigned int v19; // r8d
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // esi
  __int64 v25; // r8
  int v26; // r10d
  __int64 v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-99h]
  int v29; // [rsp+30h] [rbp-89h]
  int v30; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v31; // [rsp+48h] [rbp-71h]
  __int64 v32; // [rsp+50h] [rbp-69h] BYREF
  __int64 v33; // [rsp+58h] [rbp-61h] BYREF
  __int64 v34; // [rsp+60h] [rbp-59h] BYREF
  __int64 v35; // [rsp+68h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+70h] [rbp-49h] BYREF
  __int64 *v37; // [rsp+80h] [rbp-39h]
  __int64 v38; // [rsp+88h] [rbp-31h]
  int *v39; // [rsp+90h] [rbp-29h]
  __int64 v40; // [rsp+98h] [rbp-21h]
  __int64 *v41; // [rsp+A0h] [rbp-19h]
  __int64 v42; // [rsp+A8h] [rbp-11h]
  __int64 *v43; // [rsp+B0h] [rbp-9h]
  __int64 v44; // [rsp+B8h] [rbp-1h]
  __int64 *v45; // [rsp+C0h] [rbp+7h]
  __int64 v46; // [rsp+C8h] [rbp+Fh]

  v3 = a2;
  v4 = a1 - 480;
  v5 = 0LL;
  *(_DWORD *)(a1 + 20) = v3;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 16) = 2;
  v31 = v3;
  if ( (byte_1400C4641 & 4) != 0 )
  {
    v34 = *(unsigned int *)(a1 - 368);
    v37 = &v32;
    v39 = &v30;
    v41 = &v33;
    v43 = &v34;
    v45 = &v35;
    v35 = 0LL;
    v33 = v3;
    v30 = 9;
    v32 = a1 - 480;
    v38 = 8LL;
    v40 = 4LL;
    v42 = 8LL;
    v44 = 8LL;
    v46 = 8LL;
    McGenEventWrite_EventWriteTransfer(a1, &AudioCore_AEData, a3, 6u, &v36);
    v5 = 0LL;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 - 392) + 164LL) & 1) == 0 || !(_DWORD)v3 )
  {
    goto LABEL_10;
  }
  v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 - 392) + 16LL), 0LL, 0LL);
  v9 = *(_QWORD *)(a1 - 392);
  v10 = v8;
  v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 24), 0LL, 0LL);
  v12 = v11;
  if ( v10 < 0 || v11 < 0 )
  {
    if ( (byte_1400C4641 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(v9, 0LL, v4);
    }
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v4 + 88) + 164LL), 0xFFFFFFFE);
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessBaseEndpoint<struct StaticControlData_V1,struct VolatileControlData_V0,struct ControlData_V1>::IsValidOffset",
      1776LL,
      2147500037LL);
    goto LABEL_10;
  }
  if ( v10 < v11 )
  {
LABEL_10:
    _InterlockedExchange((volatile __int32 *)(a1 - 304), 1);
    v4 = a1 - 480;
LABEL_11:
    v13 = *(_QWORD *)(a1 - 352);
    goto LABEL_12;
  }
  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a1 - 480) + 80LL))(v4, a3, v10);
  v15 = *(_QWORD *)(a1 - 392);
  *(_OWORD *)(a1 + 96) = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)(a3 + 16);
  v16 = *(_QWORD *)(a3 + 32);
  v17 = *(_DWORD *)(a1 - 376) * v3;
  *(_QWORD *)(a1 + 128) = v16;
  v18 = *(_DWORD *)(v15 + 4) + 1;
  v19 = **(_DWORD **)(a1 - 392);
  v20 = 0;
  if ( v18 != *(_DWORD *)(*(_QWORD *)(a1 - 384) + 132LL) )
  {
    v20 = v18;
  }
  if ( v20 == v19 )
  {
    v21 = (unsigned __int64)(v19 + 1 < *(_DWORD *)(*(_QWORD *)(a1 - 384) + 132LL) ? v19 + 1 : 0) << 6;
    _InterlockedExchange(
      *(volatile __int32 **)(a1 - 392),
      v19 + 1 < *(_DWORD *)(*(_QWORD *)(a1 - 384) + 132LL) ? v19 + 1 : 0);
    *(_DWORD *)(v21 + *(_QWORD *)(a1 - 344) + 52) = 1;
    if ( (byte_1400C4641 & 1) != 0 )
    {
      v22 = (unsigned __int64)v19 << 6;
      v29 = v17;
      LODWORD(v28) = *(_DWORD *)(v22 + *(_QWORD *)(a1 - 344) + 4);
      McTemplateU0pxqxq_EventWriteTransfer(v22, v21, v4, v10, v28, v12, v29);
    }
    CCrossProcessEndpointTraceLogger::Glitch(
      a1 - 264,
      6u,
      (const unsigned __int16 *)"CpGlitchEvent::SERVER_OUTPUT_QUEUE_FULL_PACKET_DROP");
  }
  v23 = *(unsigned int *)(a1 - 312);
  if ( (unsigned int)v23 >= (int)v10 - (int)v12 )
  {
    v24 = v12 + v23 - v10;
  }
  else
  {
    v24 = v17;
  }
  v25 = *(_QWORD *)(a1 - 384);
  v5 = v10 % v23;
  v26 = *(_DWORD *)(v25 + 160);
  v27 = v26 + (unsigned int)(v10 % v23);
  if ( v24 < v17 )
  {
    if ( (byte_1400C4641 & 1) != 0 )
    {
      McTemplateU0pqqq_EventWriteTransfer(
        v27,
        v26 + (unsigned int)(v12 % *(unsigned int *)(a1 - 312)),
        v4,
        v27,
        v26 + v12 % *(unsigned int *)(a1 - 312),
        v17);
    }
    if ( v12 > 0 )
    {
      CCrossProcessEndpointTraceLogger::Glitch(
        a1 - 264,
        7u,
        (const unsigned __int16 *)"CpGlitchEvent::SERVER_OUTPUT_READ_POINTER_OVERWRITE");
    }
    if ( v24 )
    {
      *(_DWORD *)(a1 + 88) = v24;
      *(_DWORD *)(a1 + 16) = 1;
    }
    goto LABEL_10;
  }
  if ( (unsigned int)v27 + v17 > *(_DWORD *)(v25 + 168) )
  {
    *(_DWORD *)(a1 + 16) = 1;
    goto LABEL_11;
  }
  *(_DWORD *)(a1 + 16) = 0;
  v13 = *(_QWORD *)(a1 - 400) + (unsigned int)v27;
LABEL_12:
  if ( (byte_1400C4641 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(v31, v5, v4, 10, v31, 0, 0);
  }
  return v13;
}
