/*
 * XREFs of Endpoint_OnCancelStopCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     ESM_AddEvent
 *     UsbDevice_GetEndpointState
 *     UsbDevice_GetXhciEndpointDequeuePointer
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_ddLLi
 */

void __fastcall Endpoint_OnCancelStopCompletion(__int64 a1, int a2, __int128 *a3)
{
  __m128i **v3; // rbx
  char v6; // al
  int v7; // edx
  int EndpointState; // edi
  __int64 v9; // r9
  unsigned __int8 *v10; // rbp
  __m128i *v11; // rcx
  int v12; // edi
  int v13; // edi
  unsigned __int32 v14; // eax
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v16[8]; // [rsp+28h] [rbp-40h]

  v3 = *(__m128i ***)(a1 + 48);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        v3[10],
        4u,
        0xDu,
        0x4Du,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        v3[2][8].m128i_u8[7],
        *((_DWORD *)v3 + 36));
    }
    _m_prefetchw(v3 + 4);
    v6 = _InterlockedOr((volatile signed __int32 *)v3 + 8, 2u);
    goto LABEL_5;
  }
  EndpointState = UsbDevice_GetEndpointState((__int64)v3[2], *((_DWORD *)v3 + 36));
  UsbDevice_GetXhciEndpointDequeuePointer((__int64)v3[2], *((_DWORD *)v3 + 36));
  v10 = (unsigned __int8 *)(a1 + 60);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddLLi(v3[10], *v10, v3[2][8].m128i_u8[7], v9, MessageGuid, v3[2][8].m128i_i8[7]);
  }
  v11 = *v3;
  v7 = 32;
  if ( (_mm_srli_si128((*v3)[21], 8).m128i_u8[0] & 0x20) != 0 && *v10 == 19 && EndpointState == 4 )
  {
LABEL_33:
    v7 = 16;
    goto LABEL_34;
  }
  if ( *v10 == 1 )
  {
    if ( EndpointState != 3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v16 = v3[2][8].m128i_u8[7];
        WPP_RECORDER_SF_ddL(
          v3[10],
          2u,
          0xDu,
          0x4Fu,
          (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
          *(_QWORD *)v16,
          *((_DWORD *)v3 + 36),
          EndpointState);
      }
      Controller_ReportFatalErrorEx((__int64)*v3, 2u, 4131, 0LL, 0LL, (__int64)v3[2], (__int64)v3, 0LL);
      _m_prefetchw(v3 + 4);
      v6 = _InterlockedOr((volatile signed __int32 *)v3 + 8, 2u);
      goto LABEL_5;
    }
    v14 = *((_DWORD *)v3 + 39);
    if ( v14 != 1 && v14 > v11[31].m128i_i32[3] )
    {
      v11[31].m128i_i32[3] = v14;
      v11[29].m128i_i8[8] = 1;
    }
    goto LABEL_33;
  }
  if ( *v10 == 19 )
  {
    v12 = EndpointState - 1;
    if ( !v12 )
    {
      ++v11[31].m128i_i32[2];
      ++v11[34].m128i_i32[1];
      v11[29].m128i_i8[8] = 1;
      goto LABEL_34;
    }
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        ++v11[31].m128i_i32[2];
        v7 = 36;
        ++v11[34].m128i_i32[1];
        v11[29].m128i_i8[8] = 1;
        goto LABEL_34;
      }
      Controller_ReportFatalErrorEx((__int64)v11, 2u, 4100, 0LL, 0LL, (__int64)v3[2], (__int64)v3, 0LL);
      _m_prefetchw(v3 + 4);
      v6 = _InterlockedOr((volatile signed __int32 *)v3 + 8, 2u);
    }
    else
    {
      if ( (*((_BYTE *)v3 + 99) & 3) != 1 )
      {
        v7 = 28;
        goto LABEL_34;
      }
      Controller_ReportFatalErrorEx((__int64)v11, 2u, 4099, 0LL, 0LL, (__int64)v3[2], (__int64)v3, 0LL);
      _m_prefetchw(v3 + 4);
      v6 = _InterlockedOr((volatile signed __int32 *)v3 + 8, 2u);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v16 = v3[2][8].m128i_u8[7];
      WPP_RECORDER_SF_ddL(
        v3[10],
        2u,
        0xDu,
        0x50u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(_QWORD *)v16,
        *((_DWORD *)v3 + 36),
        *v10);
    }
    Controller_HwVerifierBreakIfEnabled(
      (__int64)*v3,
      (__int64)v3[1],
      (__int64)v3[3],
      0x800000LL,
      "Stop Endpoint Command failed",
      (__int128 *)(a1 + 24),
      a3);
    Controller_ReportFatalErrorEx((__int64)*v3, 2u, 4099, 0LL, 0LL, (__int64)v3[2], (__int64)v3, 0LL);
    _m_prefetchw(v3 + 4);
    v6 = _InterlockedOr((volatile signed __int32 *)v3 + 8, 2u);
  }
LABEL_5:
  if ( (v6 & 2) != 0 )
  {
    return;
  }
  v7 = 12;
LABEL_34:
  ESM_AddEvent((KSPIN_LOCK *)v3 + 37, v7);
}
