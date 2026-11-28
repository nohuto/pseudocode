/*
 * XREFs of ?PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014E9CC
 * Callers:
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800992D8 (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x18014E944 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::PurgeUploadTicksQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // r8
  ULONGLONG v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rax

  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 99);
  v4 = TickCount64 - 172800000;
  while ( v3 )
  {
    v5 = *((_QWORD *)this + 98) & 1LL;
    v6 = *(_QWORD *)(*((_QWORD *)this + 96) + 8 * ((*((_QWORD *)this + 98) >> 1) & (*((_QWORD *)this + 97) - 1LL)));
    if ( *(_QWORD *)(v6 + 8 * v5) <= 0xA4CB800uLL || *(_QWORD *)(v6 + 8 * v5) >= v4 )
      break;
    *((_QWORD *)this + 99) = --v3;
    if ( v3 )
      ++*((_QWORD *)this + 98);
    else
      *((_QWORD *)this + 98) = 0LL;
  }
}
