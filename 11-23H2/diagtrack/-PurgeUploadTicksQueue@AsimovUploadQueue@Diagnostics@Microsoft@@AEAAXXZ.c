/*
 * XREFs of ?PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180020F98
 * Callers:
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180020670 (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x18011F21C (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::PurgeUploadTicksQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  ULONGLONG v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rax

  v2 = GetTickCount64() - 172800000;
  while ( 1 )
  {
    v3 = *((_QWORD *)this + 100);
    if ( !v3 )
      break;
    v4 = *((_QWORD *)this + 99) & 1LL;
    v5 = *(_QWORD *)(*((_QWORD *)this + 97) + 8 * ((*((_QWORD *)this + 98) - 1LL) & (*((_QWORD *)this + 99) >> 1)));
    if ( *(_QWORD *)(v5 + 8 * v4) <= 0xA4CB800uLL || *(_QWORD *)(v5 + 8 * v4) >= v2 )
      break;
    *((_QWORD *)this + 100) = v3 - 1;
    if ( v3 == 1 )
      *((_QWORD *)this + 99) = 0LL;
    else
      ++*((_QWORD *)this + 99);
  }
}
