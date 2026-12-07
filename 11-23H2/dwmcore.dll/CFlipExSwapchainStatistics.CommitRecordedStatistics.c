/*
 * XREFs of ?CommitRecordedStatistics@CFlipExSwapchainStatistics@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CFlipExSwapchainStatistics::CommitRecordedStatistics(CFlipExSwapchainStatistics *this)
{
  unsigned __int32 v1; // edi
  int v2; // eax
  __int64 v3; // rcx
  signed __int32 v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h]

  v1 = 0;
  LODWORD(v7) = *((_DWORD *)this + 7);
  v2 = NtSetCompositionSurfaceBufferUsage(
         *(_QWORD *)(*((_QWORD *)this + 2) + 32LL),
         *((_QWORD *)this + 2) + 128LL,
         *((unsigned int *)this + 6),
         0LL,
         v7);
  if ( v2 < 0 )
  {
    v5 = v2 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, v2 | 0x10000000, 0x75u, 0LL);
    if ( v5 < 0 )
    {
      v1 = v5;
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x69u, 0LL);
    }
  }
  return v1;
}
