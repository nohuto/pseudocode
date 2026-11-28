/*
 * XREFs of NtfsBypassIoStreamPause @ 0x1C02097A0
 * Callers:
 *     NtfsManageBypassIo @ 0x1C020A4FC (NtfsManageBypassIo.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 */

__int64 __fastcall NtfsBypassIoStreamPause(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _DWORD *v4; // rbx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r15
  __int64 v9; // rdi
  __int64 result; // rax

  v2 = a2[23];
  v4 = (_DWORD *)a2[3];
  v6 = *(_QWORD *)(a1 + 96);
  memset(v4, 0, *(unsigned int *)(v2 + 8));
  *v4 = 6;
  v7 = *(_QWORD *)(v6 + 11864);
  if ( v7 )
  {
    v8 = v7 + 24;
    v9 = *(_QWORD *)(*(_QWORD *)(v2 + 48) + 24LL);
    ExAcquirePushLockExclusiveEx(v7 + 24, 0LL);
    *(_BYTE *)(v9 + 6) |= 0x20u;
    v4[1] |= 2u;
    NtfsAcquirePagingResourceExclusive(a1, v9, 1u);
    if ( *(_WORD *)v9 != 1794 )
      v9 = *(_QWORD *)(v9 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
    if ( (*(_DWORD *)(v6 + 28) & 1) != 0 )
      v4[1] |= 1u;
    if ( (*(_BYTE *)(*(_QWORD *)(v6 + 248) + 4LL) & 0x40) != 0 )
      v4[1] |= 4u;
    ExReleasePushLockEx(v8, 0LL);
  }
  result = 0LL;
  a2[7] = 24LL;
  return result;
}
