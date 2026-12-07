/*
 * XREFs of DXGETWPROFILER_BASE_PushProfilerEntry
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

char __fastcall DXGETWPROFILER_BASE_PushProfilerEntry(__int64 a1, int a2)
{
  struct DXGTHREAD *Current; // rax
  int v5; // ecx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8

  if ( *(_QWORD *)(a1 + 8) )
  {
    WdLogSingleEntry1(1LL, 368LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v7, v6, v8, 0LL, 2, -1, L"m_pThread == NULL", 112, 0, 0, 0, 0);
      }
    }
  }
  LOBYTE(Current) = KeGetCurrentIrql();
  if ( (unsigned __int8)Current < 2u )
  {
    Current = DXGTHREAD::GetCurrent();
    *(_QWORD *)(a1 + 8) = Current;
    if ( Current )
    {
      v5 = *((_DWORD *)Current + 13);
      if ( !v5 )
      {
        *((_DWORD *)Current + 14) = a2;
      }
      *((_DWORD *)Current + 13) = v5 + 1;
    }
  }
  return (char)Current;
}
