/*
 * XREFs of Endpoint_OnCancelEndpointConfigure
 * Callers:
 *     ESM_ReconfiguringEndpointAfterStop
 * Callees:
 *     Command_SendCommand
 *     Controller_ReportFatalErrorEx
 *     Endpoint_SetUpConfigureEndpointCommand
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_dd
 *     XilEndpoint_AcquireBuffer
 *     XilUsbDevice_GetDeviceContextBufferVA
 */

void __fastcall Endpoint_OnCancelEndpointConfigure(_DWORD *a1)
{
  int v2; // ebx
  __int64 v3; // r15
  __int64 v4; // rsi
  __int64 *v5; // r14
  __int64 v6; // rcx
  _OWORD *v7; // rbp
  __int64 *v8; // rbx
  unsigned int v9; // edx
  char v10[8]; // [rsp+28h] [rbp-30h]
  char v11[8]; // [rsp+30h] [rbp-28h]

  v2 = a1[36];
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 144LL);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
  v5 = (__int64 *)(a1 + 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dd(
      *((PVOID *)a1 + 10),
      4u,
      0xDu,
      0x45u,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(unsigned __int8 *)(*v5 + 135),
      a1[36]);
  }
  v6 = *v5;
  if ( (*(_DWORD *)(v4 + 104) & 4) != 0 )
  {
    if ( *(_BYTE *)(v6 + 658) )
    {
      v7 = (_OWORD *)(XilUsbDevice_GetDeviceContextBufferVA(v6) + (((unsigned int)(v2 - 1) + 1LL) << 6));
    }
    else
    {
      v7 = 0LL;
    }
    v8 = (__int64 *)(a1 + 66);
    if ( !*((_QWORD *)a1 + 33) )
    {
      v9 = 2112;
LABEL_14:
      *v8 = (__int64)XilEndpoint_AcquireBuffer(a1, v9, (void **)a1, 0x32747045u);
    }
  }
  else
  {
    if ( *(_BYTE *)(v6 + 658) )
    {
      v7 = (_OWORD *)(XilUsbDevice_GetDeviceContextBufferVA(v6) + 32 * ((unsigned int)(v2 - 1) + 1LL));
    }
    else
    {
      v7 = 0LL;
    }
    v8 = (__int64 *)(a1 + 66);
    if ( !*((_QWORD *)a1 + 33) )
    {
      v9 = 1056;
      goto LABEL_14;
    }
  }
  if ( *v8 )
  {
    Endpoint_SetUpConfigureEndpointCommand(
      (__int64)a1,
      1,
      (__int64)Endpoint_OnCancelEndpointConfigureCompletion_EpDropped,
      (__int64)a1,
      *v8,
      v7,
      0LL,
      a1 + 40);
    Command_SendCommand(v3, (__int64)(a1 + 40));
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = a1[36];
      *(_DWORD *)v10 = *(unsigned __int8 *)(*v5 + 135);
      WPP_RECORDER_SF_dd(
        *((PVOID *)a1 + 10),
        2u,
        0xDu,
        0x46u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(_QWORD *)v10,
        *(_QWORD *)v11);
    }
    Controller_ReportFatalErrorEx(*(_QWORD *)a1, 2u, 0, 0LL, 0LL, *v5, (__int64)a1, 0LL);
    _m_prefetchw(a1 + 8);
    if ( (_InterlockedOr(a1 + 8, 2u) & 2) == 0 )
    {
      ESM_AddEvent((KSPIN_LOCK *)a1 + 37, 12);
    }
  }
}
