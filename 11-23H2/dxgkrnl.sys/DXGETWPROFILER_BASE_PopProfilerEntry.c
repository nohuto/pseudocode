/*
 * XREFs of DXGETWPROFILER_BASE_PopProfilerEntry
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

int __fastcall DXGETWPROFILER_BASE_PopProfilerEntry(__int64 a1)
{
  __int64 v1; // rbx
  int result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    if ( !*(_DWORD *)(v1 + 52) )
    {
      result = WdLogSingleEntry1(1LL, 189LL);
      if ( bTracingEnabled )
      {
        result = BYTE3(Microsoft_Windows_DxgKrnlEnableBits);
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          result = McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                     v6,
                     v5,
                     v7,
                     0LL,
                     2,
                     -1,
                     L"m_ProfilerEntryCount > 0",
                     189,
                     0,
                     0,
                     0,
                     0);
        }
      }
    }
    if ( (*(_DWORD *)(v1 + 52))-- == 1 )
    {
      *(_DWORD *)(v1 + 56) = -1;
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
