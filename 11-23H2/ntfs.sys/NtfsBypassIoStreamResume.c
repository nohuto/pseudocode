/*
 * XREFs of NtfsBypassIoStreamResume
 * Callers:
 *     NtfsManageBypassIo
 * Callees:
 *     memset
 *     NtfsAcquirePagingShared
 *     NtfsSendBypassQueryFsctl
 *     NtfsSetBypassFailure
 */

__int64 __fastcall NtfsBypassIoStreamResume(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _DWORD *v4; // rdi
  __int64 v6; // rsi
  __int64 v7; // r15
  _FILE_OBJECT *v8; // r13
  __int64 FsContext; // rbx
  __int64 v10; // rcx
  __int64 result; // rax

  v2 = a2[23];
  v4 = (_DWORD *)a2[3];
  v6 = *(_QWORD *)(a1 + 96);
  memset(v4, 0, *(unsigned int *)(v2 + 8));
  *v4 = 7;
  v7 = *(_QWORD *)(v6 + 11864);
  if ( v7 )
  {
    v8 = *(_FILE_OBJECT **)(v2 + 48);
    FsContext = (__int64)v8->FsContext;
    NtfsAcquirePagingShared(a1, FsContext, 1u, 0LL);
    if ( *(__int16 *)(FsContext + 444) >= 0 )
    {
      v10 = FsContext;
      if ( *(_WORD *)FsContext != 1794 )
      {
        v10 = *(_QWORD *)(FsContext + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v7 + 24), 0);
      if ( (*(_BYTE *)(FsContext + 6) & 0x20) != 0 )
      {
        if ( (int)NtfsSendBypassQueryFsctl(a1, v8, (_WORD *)v4 + 12) < 0 )
        {
          v4[1] |= 2u;
        }
        else
        {
          *(_BYTE *)(FsContext + 6) &= ~0x20u;
        }
      }
      if ( (*(_DWORD *)(v6 + 28) & 1) != 0 )
      {
        v4[1] |= 1u;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v6 + 248) + 4LL) & 0x40) != 0 )
      {
        v4[1] |= 4u;
      }
      ExReleasePushLockEx(v7 + 24, 0LL);
    }
    else
    {
      NtfsSetBypassFailure((__int64)(v4 + 6), -1073740604, (__int64)&NtfsDriverName, (__int64)L"24");
      if ( *(_WORD *)FsContext != 1794 )
      {
        FsContext = *(_QWORD *)(FsContext + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(FsContext + 112));
    }
  }
  result = 0LL;
  a2[7] = 352LL;
  return result;
}
