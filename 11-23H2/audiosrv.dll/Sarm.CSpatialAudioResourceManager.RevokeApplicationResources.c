/*
 * XREFs of ?RevokeApplicationResources@CSpatialAudioResourceManager@Sarm@@AEAAXK@Z
 * Callers:
 *     ?HandleAppVolumePolicyChange@CSpatialAudioResourceManager@Sarm@@AEAAXK@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DelayWorkUntil@CWorkFifo@@QEAAJ_J@Z
 *     ?GetFirstStream@CSpatialAudioResourceManager@Sarm@@AEAAPEAVCStreamResource@2@K@Z
 *     ?GetNextStream@CSpatialAudioResourceManager@Sarm@@AEAAPEAVCStreamResource@2@K@Z
 *     ?ScheduleWorkItem@CWorkFifo@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?SetDynamicObjects@CStreamResource@Sarm@@QEAAJI_J@Z
 */

void __fastcall Sarm::CSpatialAudioResourceManager::RevokeApplicationResources(PTP_TIMER *this, int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbp
  struct Sarm::CStreamResource *i; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  double v10; // xmm0_8
  char v11; // bl
  __int64 v12; // rdi
  struct Sarm::CStreamResource *FirstStream; // rax
  __int64 v14; // r9
  int v15; // eax
  __int128 v16; // [rsp+20h] [rbp-68h]
  __int64 (__fastcall **v17)(); // [rsp+30h] [rbp-58h] BYREF
  __int128 v18; // [rsp+38h] [rbp-50h]
  __int64 (__fastcall ***v19)(); // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  LARGE_INTEGER PerformanceCount; // [rsp+A0h] [rbp+18h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  for ( i = Sarm::CSpatialAudioResourceManager::GetFirstStream((Sarm::CSpatialAudioResourceManager *)this, a2);
        i;
        i = Sarm::CSpatialAudioResourceManager::GetNextStream((Sarm::CSpatialAudioResourceManager *)this, a2) )
  {
    v7 = *(__int64 **)(*((_QWORD *)i + 1) + 16LL);
    v8 = *v7;
    if ( v2 > *v7 )
    {
      v8 = v2;
    }
    v2 = v8;
    v9 = v7[1];
    if ( v3 > v9 )
    {
      v9 = v3;
    }
    v3 = v9;
  }
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  if ( (g_u64QPCFrequency & 0x8000000000000000uLL) != 0LL )
  {
    v10 = (double)(int)(g_u64QPCFrequency & 1 | (g_u64QPCFrequency >> 1))
        + (double)(int)(g_u64QPCFrequency & 1 | (g_u64QPCFrequency >> 1));
  }
  else
  {
    v10 = (double)(int)g_u64QPCFrequency;
  }
  v11 = 0;
  v12 = v2 - (unsigned int)(int)((double)(int)PerformanceCount.LowPart * -10000000.0 / v10);
  FirstStream = Sarm::CSpatialAudioResourceManager::GetFirstStream((Sarm::CSpatialAudioResourceManager *)this, a2);
  if ( FirstStream )
  {
    do
    {
      if ( *((_DWORD *)FirstStream + 20) )
      {
        v15 = Sarm::CStreamResource::SetDynamicObjects(FirstStream, 0, v12, v14);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            880LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
            (const char *)(unsigned int)v15);
        }
        v11 = 1;
      }
      FirstStream = Sarm::CSpatialAudioResourceManager::GetNextStream((Sarm::CSpatialAudioResourceManager *)this, a2);
    }
    while ( FirstStream );
    if ( v11 )
    {
      CWorkFifo::DelayWorkUntil(this + 43, v12 + v3);
      *(_QWORD *)&v16 = this;
      v17 = off_18017CE98;
      DWORD2(v16) = a2;
      v19 = &v17;
      v18 = v16;
      CWorkFifo::ScheduleWorkItem((CWorkFifo *)(this + 43), (__int64)&v17);
    }
  }
}
