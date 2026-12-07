/*
 * XREFs of Endpoint_OnResetEndpointConfigureCompletion
 * Callers:
 *     <none>
 * Callees:
 *     CommonBuffer_ReleaseBuffer
 *     Controller_ReportFatalErrorEx
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddL
 */

void __fastcall Endpoint_OnResetEndpointConfigureCompletion(__int64 a1, int a2)
{
  __int64 *v2; // rbx
  __int64 v5; // rsi
  int v6; // eax
  int v7; // edx

  v2 = *(__int64 **)(a1 + 48);
  v5 = *v2;
  CommonBuffer_ReleaseBuffer(*(_QWORD *)(*(_QWORD *)*v2 + 120LL), v2[1]);
  v2[1] = 0LL;
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v5 + 80),
        4u,
        0xDu,
        0x36u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 135LL),
        *(_DWORD *)(v5 + 144));
    }
LABEL_11:
    v6 = -1073741823;
    goto LABEL_12;
  }
  if ( *(_BYTE *)(a1 + 60) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v5 + 80),
        2u,
        0xDu,
        0x38u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 135LL),
        *(_DWORD *)(v5 + 144),
        *(unsigned __int8 *)(a1 + 60));
    }
    Controller_ReportFatalErrorEx(
      *(_QWORD *)v5,
      2u,
      4130 - (*(_BYTE *)(v5 + 37) != 0),
      0LL,
      0LL,
      *(_QWORD *)(v5 + 16),
      v5,
      0LL);
    goto LABEL_11;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dd(
      *(PVOID *)(v5 + 80),
      4u,
      0xDu,
      0x37u,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 135LL),
      *(_DWORD *)(v5 + 144));
  }
  v6 = 0;
LABEL_12:
  *(_DWORD *)(v5 + 288) = 0;
  if ( v6 < 0 )
  {
    _m_prefetchw((const void *)(v5 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v5 + 32), 2u) & 2) != 0 )
    {
      return;
    }
    v7 = 12;
  }
  else
  {
    v7 = 16;
  }
  ESM_AddEvent((KSPIN_LOCK *)(v5 + 296), v7);
}
