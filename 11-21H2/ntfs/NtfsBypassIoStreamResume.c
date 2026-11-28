/*
 * XREFs of NtfsBypassIoStreamResume @ 0x1C0200094
 * Callers:
 *     NtfsManageBypassIo @ 0x1C0200FE8 (NtfsManageBypassIo.c)
 * Callees:
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsSendBypassQueryFsctl @ 0x1C02015E0 (NtfsSendBypassQueryFsctl.c)
 *     NtfsSetBypassFailure @ 0x1C02018A8 (NtfsSetBypassFailure.c)
 */

__int64 __fastcall NtfsBypassIoStreamResume(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _DWORD *v4; // rdi
  __int64 v6; // rsi
  __int64 v7; // r15
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 result; // rax

  v2 = a2[23];
  v4 = (_DWORD *)a2[3];
  v6 = *(_QWORD *)(a1 + 96);
  memset(v4, 0, *(unsigned int *)(v2 + 8));
  *v4 = 7;
  v7 = *(_QWORD *)(v6 + 11608);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v2 + 48);
    v9 = *(_QWORD *)(v8 + 24);
    NtfsAcquirePagingShared(a1, v9, 1u, 0LL);
    if ( *(__int16 *)(v9 + 444) >= 0 )
    {
      v10 = v9;
      if ( *(_WORD *)v9 != 1794 )
        v10 = *(_QWORD *)(v9 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
      ExAcquirePushLockExclusiveEx(v7 + 24, 0LL);
      if ( (*(_BYTE *)(v9 + 6) & 0x20) != 0 )
      {
        if ( (int)NtfsSendBypassQueryFsctl(a1, v8, v4 + 6) < 0 )
          v4[1] |= 2u;
        else
          *(_BYTE *)(v9 + 6) &= ~0x20u;
      }
      if ( (*(_DWORD *)(v6 + 28) & 1) != 0 )
        v4[1] |= 1u;
      if ( (*(_BYTE *)(*(_QWORD *)(v6 + 248) + 4LL) & 0x40) != 0 )
        v4[1] |= 4u;
      ExReleasePushLockEx(v7 + 24, 0LL);
    }
    else
    {
      NtfsSetBypassFailure(v4 + 6, 3221226692LL, &NtfsDriverName, L"24");
      if ( *(_WORD *)v9 != 1794 )
        v9 = *(_QWORD *)(v9 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
    }
  }
  result = 0LL;
  a2[7] = 352LL;
  return result;
}
