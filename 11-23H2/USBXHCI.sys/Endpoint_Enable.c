/*
 * XREFs of Endpoint_Enable
 * Callers:
 *     UsbDevice_InitializeInputContextForAddEndpoints
 *     UsbDevice_UcxEvtEnable
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_SetHSIIWorkaround
 *     Endpoint_Disable_Internal
 *     Endpoint_GetDequeuePointer
 *     Endpoint_IsCandidateForSplitTransactionHSIIWorkaround
 *     ESM_AddEvent
 *     RtlStringCchPrintfA
 *     TR_Enable_Internal
 *     TR_GetDequeuePointer
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddd
 *     WPP_RECORDER_SF_ddq
 *     XilEndpoint_AllocateStreamContextArray
 *     XilEndpoint_CommitStreamContextArrayUpdates
 */

__int64 __fastcall Endpoint_Enable(__m128i **a1)
{
  __m128i **v2; // r14
  __m128i *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // rsi
  __m128i *Pool2; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  int StreamContextArray; // edi
  USHORT v14; // r9
  void *v15; // rcx
  __m128i *v16; // rax
  __m128i *v17; // r8
  __int64 v19; // rax
  unsigned int v20; // r15d
  unsigned __int64 DequeuePointer; // rax
  __int64 v22; // rdx
  __int64 v23; // [rsp+30h] [rbp-31h]
  __int64 v24; // [rsp+38h] [rbp-29h]
  __int64 v25; // [rsp+40h] [rbp-21h]
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+58h] [rbp-9h] BYREF

  memset(&CreateParams, 0, sizeof(CreateParams));
  v2 = a1 + 2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddq(
      (PVOID)(*a1)[4].m128i_i64[1],
      4u,
      0xDu,
      0x17u,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      (*v2)[8].m128i_u8[7],
      *((_DWORD *)a1 + 36),
      a1[3]);
  }
  if ( (_mm_srli_si128((*a1)[21], 8).m128i_u64[0] & 0x10000) != 0 )
  {
    v3 = *v2;
    if ( (*v2)[2].m128i_i32[1] == 1 && ((*((_DWORD *)a1 + 30) - 3) & 0xFFFFFFFB) == 0 )
    {
      v4 = 120LL * (unsigned int)(v3[2].m128i_i32[3] - 1);
      v5 = *(_QWORD *)(*(_QWORD *)(v3->m128i_i64[1] + 152) + 48LL);
      if ( *(_BYTE *)(v4 + v5 + 13) == 3 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v4 + v5 + 108), 1u);
      }
    }
  }
  if ( Endpoint_IsCandidateForSplitTransactionHSIIWorkaround(a1) && !*((_BYTE *)a1 + 38) )
  {
    v6 = (__int64)*a1;
    *((_BYTE *)a1 + 38) = 1;
    if ( _InterlockedIncrement((volatile signed __int32 *)(v6 + 656)) == 1 )
    {
      Controller_SetHSIIWorkaround(v6);
    }
  }
  v7 = ((__int64 (__fastcall *)(__int64, __m128i *, __int64 (__fastcall *)()))qword_1C0066838)(
         UcxDriverGlobals,
         a1[3],
         Endpoint_Enable);
  v8 = v7;
  if ( *((_BYTE *)a1 + 37) )
  {
    if ( v7 )
    {
      v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
              WdfDriverGlobals,
              v7,
              off_1C0065338);
      a1[17] = (__m128i *)v19;
      v9 = v19;
      if ( !*(_QWORD *)(v19 + 32) )
      {
        StreamContextArray = XilEndpoint_AllocateStreamContextArray(v19);
        if ( StreamContextArray < 0 )
        {
          goto LABEL_42;
        }
      }
      v20 = 1;
      if ( *(_DWORD *)(v9 + 8) )
      {
        while ( 1 )
        {
          StreamContextArray = TR_Enable_Internal(*((_QWORD **)&a1[17][-3] + 13 * v20 - 1));
          if ( StreamContextArray < 0 )
          {
            break;
          }
          DequeuePointer = Endpoint_GetDequeuePointer((__int64)a1, v20);
          v22 = v20++;
          *(_QWORD *)(*(_QWORD *)(a1[17][2].m128i_i64[0] + 16) + 16 * v22) = DequeuePointer;
          if ( v20 > *(_DWORD *)(v9 + 8) )
          {
            goto LABEL_22;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v25) = v20 + 1;
          LODWORD(v24) = *((_DWORD *)a1 + 36);
          LODWORD(v23) = (*v2)[8].m128i_u8[7];
          WPP_RECORDER_SF_dddd(
            (PVOID)(*a1)[4].m128i_i64[1],
            2u,
            0xDu,
            0x19u,
            (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
            v23,
            v24,
            v25,
            StreamContextArray);
        }
        goto LABEL_42;
      }
    }
    else
    {
      v9 = (__int64)a1[16];
      if ( !v9 )
      {
        Pool2 = (__m128i *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x98uLL, 'ICHX');
        a1[16] = Pool2;
        v9 = (__int64)Pool2;
        if ( !Pool2 )
        {
          StreamContextArray = -1073741670;
LABEL_42:
          LOBYTE(v11) = 1;
          Endpoint_Disable_Internal((__int64)a1, v11, v12);
          goto LABEL_27;
        }
        a1[17] = Pool2;
        Pool2->m128i_i64[0] = (__int64)a1;
        Pool2->m128i_i32[2] = 1;
        Pool2->m128i_i32[3] = 1;
        a1[17][3].m128i_i64[0] = (__int64)a1[11];
        StreamContextArray = XilEndpoint_AllocateStreamContextArray((__int64)Pool2);
        if ( StreamContextArray < 0 )
        {
          goto LABEL_42;
        }
      }
      StreamContextArray = TR_Enable_Internal(a1[11]);
      if ( StreamContextArray < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_42;
        }
        v14 = 24;
        LODWORD(v25) = StreamContextArray;
        LODWORD(v24) = *((_DWORD *)a1 + 36);
        LODWORD(v23) = (*v2)[8].m128i_u8[7];
        v15 = (void *)(*a1)[4].m128i_i64[1];
LABEL_41:
        WPP_RECORDER_SF_ddd(v15, 2u, 0xDu, v14, (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids, v23, v24, v25);
        goto LABEL_42;
      }
      *(_QWORD *)(*(_QWORD *)(a1[17][2].m128i_i64[0] + 16) + 16LL) = TR_GetDequeuePointer((__int64)a1[11]);
    }
LABEL_22:
    StreamContextArray = XilEndpoint_CommitStreamContextArrayUpdates(v9);
    if ( StreamContextArray < 0 )
    {
      goto LABEL_42;
    }
  }
  else
  {
    StreamContextArray = TR_Enable_Internal(a1[11]);
    if ( StreamContextArray < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_42;
      }
      v14 = 26;
      LODWORD(v25) = StreamContextArray;
      v15 = (void *)(*a1)[4].m128i_i64[1];
      LODWORD(v24) = *((_DWORD *)a1 + 36);
      LODWORD(v23) = (*v2)[8].m128i_u8[7];
      goto LABEL_41;
    }
  }
  v16 = *v2;
  v17 = *a1;
  CreateParams.LogIdentifierAppendValue = 0LL;
  CreateParams.LogTag = 0;
  CreateParams.Size = 56;
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.LogIdentifierAppendValueSet = 0;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  CreateParams.TotalBufferSize = 1024;
  CreateParams.ErrorPartitionSize = 200;
  if ( RtlStringCchPrintfA(
         CreateParams.LogIdentifier,
         0x10uLL,
         "%02d SLT%02d DCI%02d",
         v17[11].m128i_i32[0],
         v16[8].m128i_u8[7],
         *((_DWORD *)a1 + 36)) < 0
    || imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)a1 + 10) < 0 )
  {
    a1[10] = (__m128i *)(*a1)[4].m128i_i64[1];
  }
  StreamContextArray = 0;
  ESM_AddEvent((KSPIN_LOCK *)a1 + 37, 111);
LABEL_27:
  if ( v8 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01023 + 1648))(
      WdfDriverGlobals,
      v8,
      Endpoint_Enable,
      1224LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\endpoint.c");
  }
  return (unsigned int)StreamContextArray;
}
