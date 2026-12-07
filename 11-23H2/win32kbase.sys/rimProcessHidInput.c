/*
 * XREFs of rimProcessHidInput
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ApiSetProcessHidRawInput
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimQueueApiSetHidRawInputAsyncWorkItem
 *     rimStackAttachAndProcessInput
 */

void __fastcall rimProcessHidInput(__int64 a1, __m128i *a2)
{
  __int32 v4; // eax

  if ( (a2[11].m128i_i32[2] & 0x10000) == 0 && (a2[12].m128i_i32[2] & 0x80u) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 377);
  }
  if ( a2[29].m128i_i64[1] )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 378);
  }
  if ( !*(_DWORD *)(a1 + 88) && (a2[12].m128i_i32[2] & 0x80u) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 379);
  }
  if ( (*(_QWORD *)(a1 + 832) || *(_DWORD *)(a1 + 1056))
    && (v4 = a2[11].m128i_i32[2], (v4 & 0x2000) != 0)
    && (v4 & 0x80000) != 0
    && (v4 & 0x1000000) == 0 )
  {
    if ( (v4 & 0x400000) == 0 )
    {
      a2[11].m128i_i32[2] = v4 | 0x400000;
      ZwSetEvent(*(HANDLE *)(a1 + 344), 0LL);
    }
    *(_BYTE *)(a1 + 776) = 1;
    InputTraceLogging::RIM::DropInput((__int64)a2, 10LL);
  }
  else
  {
    rimStackAttachAndProcessInput(a1, (unsigned __int64)a2, *(_QWORD **)(a2[28].m128i_i64[1] + 24), a2 + 16, 0);
    if ( (a2[11].m128i_i32[2] & 0x20000) != 0 )
    {
      if ( IS_USERCRIT_OWNED_AT_ALL() )
      {
        ApiSetProcessHidRawInput((__int64)a2, *(_QWORD *)(a2[28].m128i_i64[1] + 24), a2[16].m128i_u32[2]);
      }
      else
      {
        rimQueueApiSetHidRawInputAsyncWorkItem((_QWORD *)a1, (__int64)a2);
      }
    }
  }
}
