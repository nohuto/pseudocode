/*
 * XREFs of ?GetOutputDataPointer@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAA_KIPEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Glitch@CCrossProcessEndpointTraceLogger@@QEAAXW4CpGlitchEvent@@PEBDI@Z
 *     ?IsValidOffset@?$CCrossProcessBaseEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@IEAA_N_J@Z
 *     McTemplateU0pqqqq_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 *     McTemplateU0pxxq_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessClientOutputEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::GetOutputDataPointer(
        __int64 a1,
        __int64 a2)
{
  int v2; // r12d
  __int64 v4; // rcx
  unsigned int v5; // esi
  signed __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbp
  signed __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // r13
  unsigned int v15; // eax
  __int64 v16; // rcx
  int v17; // r10d
  unsigned int v18; // r8d
  _DWORD *v19; // rax
  __int64 v20; // rdi
  __int64 v22; // [rsp+28h] [rbp-40h]
  _DWORD *v23; // [rsp+70h] [rbp+8h]

  v2 = a2;
  *(_DWORD *)(a1 + 20) = a2;
  v23 = (_DWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 - 384);
  v5 = 0;
  *v23 = 2;
  v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 16), 0LL, 0LL);
  v7 = *(_QWORD *)(a1 - 384);
  v8 = v6;
  v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 24), 0LL, 0LL);
  v10 = v9;
  if ( (byte_1400C4641 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(v7, a2, a1 - 472, 17, a2, v8, v9);
  }
  if ( !CCrossProcessBaseEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::IsValidOffset(
          a1 - 472,
          v8)
    || !CCrossProcessBaseEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::IsValidOffset(
          a1 - 472,
          v10)
    || !v2 )
  {
    goto LABEL_15;
  }
  v13 = *(_DWORD *)(a1 - 368) * v2;
  if ( v8 >= v10 )
  {
    v15 = *(_DWORD *)(a1 - 304);
    v14 = a1 - 256;
    v5 = v10 + v15 - v8;
  }
  else
  {
    if ( (byte_1400C4641 & 1) != 0 )
    {
      LODWORD(v22) = *(_DWORD *)(a1 - 368) * v2;
      McTemplateU0pxxq_EventWriteTransfer(v12, v11, a1 - 472, v8, v10, v22);
    }
    v14 = a1 - 256;
    CCrossProcessEndpointTraceLogger::Glitch(
      a1 - 256,
      3u,
      (const unsigned __int16 *)"CpGlitchEvent::CLIENT_OUTPUT_SERVER_OVERREAD");
    v5 = *(_DWORD *)(a1 - 304);
    v15 = v5;
  }
  v16 = *(_QWORD *)(a1 - 376);
  v17 = *(_DWORD *)(v16 + 160);
  v18 = v17 + v8 % v15;
  if ( v5 < v13 )
  {
    if ( (byte_1400C4641 & 1) != 0 )
    {
      McTemplateU0pqqqq_EventWriteTransfer(
        v16,
        &EVT_GLITCH_CP_CLIENT_OUTPUT_READ_POINTER_OVERWRITE,
        a1 - 472,
        v18,
        v17 + v10 % v15,
        v13,
        *(_DWORD *)(v16 + 164));
    }
    CCrossProcessEndpointTraceLogger::Glitch(
      v14,
      4u,
      (const unsigned __int16 *)"CpGlitchEvent::CLIENT_OUTPUT_READ_POINTER_OVERWRITE");
LABEL_15:
    v19 = v23;
LABEL_16:
    v20 = *(_QWORD *)(a1 - 344);
    goto LABEL_17;
  }
  v19 = v23;
  if ( v13 + v18 > *(_DWORD *)(v16 + 164) )
  {
    *v23 = 1;
    goto LABEL_16;
  }
  *v23 = 0;
  v20 = *(_QWORD *)(a1 - 392) + v18;
LABEL_17:
  if ( (byte_1400C4641 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(
      v5 / *(_DWORD *)(a1 - 368),
      v5 % *(_DWORD *)(a1 - 368),
      a1 - 472,
      18,
      v2,
      v5 / *(_DWORD *)(a1 - 368),
      *v19);
  }
  return v20;
}
