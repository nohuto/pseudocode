/*
 * XREFs of ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x180053154
 * Callers:
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002121C (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800530A8 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this)
{
  ULONGLONG v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rax

  v2 = GetTickCount64() - 172800000;
  while ( 1 )
  {
    v3 = *((_QWORD *)this + 44);
    if ( !v3 )
      break;
    v4 = *((_QWORD *)this + 43) & 1LL;
    v5 = *(_QWORD *)(*((_QWORD *)this + 41) + 8 * ((*((_QWORD *)this + 42) - 1LL) & (*((_QWORD *)this + 43) >> 1)));
    if ( *(_QWORD *)(v5 + 8 * v4) <= 0xA4CB800uLL || *(_QWORD *)(v5 + 8 * v4) >= v2 )
      break;
    *((_QWORD *)this + 44) = v3 - 1;
    if ( v3 == 1 )
      *((_QWORD *)this + 43) = 0LL;
    else
      ++*((_QWORD *)this + 43);
  }
}
