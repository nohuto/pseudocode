/*
 * XREFs of ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E4664
 * Callers:
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800E2C10 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800E4A58 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // r8
  ULONGLONG v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rax

  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 44);
  v4 = TickCount64 - 172800000;
  while ( v3 )
  {
    v5 = *((_QWORD *)this + 43) & 1LL;
    v6 = *(_QWORD *)(*((_QWORD *)this + 41) + 8 * ((*((_QWORD *)this + 43) >> 1) & (*((_QWORD *)this + 42) - 1LL)));
    if ( *(_QWORD *)(v6 + 8 * v5) <= 0xA4CB800uLL || *(_QWORD *)(v6 + 8 * v5) >= v4 )
      break;
    *((_QWORD *)this + 44) = --v3;
    if ( v3 )
      ++*((_QWORD *)this + 43);
    else
      *((_QWORD *)this + 43) = 0LL;
  }
}
