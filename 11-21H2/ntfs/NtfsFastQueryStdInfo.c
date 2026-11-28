/*
 * XREFs of NtfsFastQueryStdInfo @ 0x1C011DE20
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsFillStandardInfo @ 0x1C011E000 (NtfsFillStandardInfo.c)
 */

__int64 __fastcall NtfsFastQueryStdInfo(__int64 a1, BOOLEAN a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  char v6; // r15
  char v7; // r12
  __int64 v8; // rbx
  __int64 v9; // r14
  int v10; // esi
  __int64 v11; // rcx
  unsigned __int8 v12; // r14
  struct _ERESOURCE *v13; // rcx

  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(a1 + 32);
    v5 = *(_QWORD *)(v8 + 176);
    if ( v9 )
      v10 = *(unsigned __int8 *)(v9 + 88);
    else
      v10 = 5;
  }
  else
  {
    v9 = 0LL;
    v10 = 1;
  }
  KeEnterCriticalRegion();
  if ( ((v10 - 2) & 0xFFFFFFFC) != 0 || v10 == 4 )
    goto LABEL_19;
  if ( *(_QWORD *)(v8 + 16) )
  {
    NtfsAcquirePagingShared(0LL, v8, 1u, 0LL);
    v7 = 1;
  }
  v11 = v5;
  if ( *(_WORD *)v5 != 1794 )
    v11 = *(_QWORD *)(v5 + 176);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL), a2)
    || (v6 = 1, (*(_DWORD *)(v5 + 4) & 1) != 0)
    || (*(_DWORD *)(v8 + 496) & 0x1010000) != 0
    || *(_QWORD *)(*(_QWORD *)(v8 + 176) + 320LL)
    || (*(_DWORD *)(v8 + 192) & 0x20) == 0
    || !(unsigned __int8)NtfsFillStandardInfo(0, v9) )
  {
LABEL_19:
    v12 = 0;
  }
  else
  {
    *(_QWORD *)(a4 + 8) = 24LL;
    *(_DWORD *)a4 = 0;
    v12 = 1;
  }
  if ( v6 )
  {
    if ( *(_WORD *)v5 == 1794 )
      v13 = (struct _ERESOURCE *)(*(_QWORD *)(v5 + 104) + 64LL);
    else
      v13 = *(struct _ERESOURCE **)(v5 + 8);
    ExReleaseResourceLite(v13);
  }
  if ( v7 )
  {
    if ( *(_WORD *)v8 != 1794 )
      v8 = *(_QWORD *)(v8 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
  }
  KeLeaveCriticalRegion();
  return v12;
}
