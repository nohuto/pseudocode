/*
 * XREFs of TraceDxgkFunctionProfiler
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

char __fastcall TraceDxgkFunctionProfiler(int a1, char a2, __int64 a3)
{
  __int64 v4; // rcx
  char result; // al
  const EVENT_DESCRIPTOR *v6; // rdx
  __int64 v7; // rdx

  v4 = 1LL;
  if ( a2 == 1 )
  {
    result = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return result;
    }
    v6 = &EventProfilerEnter;
    return McTemplateK0q_EtwWriteTransfer(v4, v6, a3, a1);
  }
  if ( a2 == 2 )
  {
    result = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return result;
    }
    v6 = &EventProfilerExit;
    return McTemplateK0q_EtwWriteTransfer(v4, v6, a3, a1);
  }
  if ( a2 )
  {
    WdLogSingleEntry1(1LL, 2681LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v4,
          v7,
          a3,
          0LL,
          2,
          -1,
          L"EventType == EVENT_TRACE_TYPE_INFO",
          121,
          0,
          0,
          0,
          0);
      }
    }
  }
  result = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    v6 = (const EVENT_DESCRIPTOR *)&EventProfilerInfo;
    return McTemplateK0q_EtwWriteTransfer(v4, v6, a3, a1);
  }
  return result;
}
