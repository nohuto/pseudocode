/*
 * XREFs of NtfsFastQueryStdInfo @ 0x1C01546A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsFillStandardInfo @ 0x1C0154870 (NtfsFillStandardInfo.c)
 */

__int64 __fastcall NtfsFastQueryStdInfo(__int64 a1, BOOLEAN a2, int a3, __int64 a4)
{
  int v4; // r13d
  char v5; // r14
  char v6; // r15
  __int64 v7; // rbx
  __int64 v8; // r12
  __int64 v9; // rdi
  int v10; // esi
  __int64 v11; // rcx
  unsigned __int8 v12; // r12
  struct _ERESOURCE *v13; // rcx

  v4 = a1;
  v5 = 0;
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    v9 = *(_QWORD *)(v7 + 176);
    if ( v8 )
      v10 = *(unsigned __int8 *)(v8 + 88);
    else
      v10 = 5;
  }
  else
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 1;
  }
  KeEnterCriticalRegion();
  if ( v10 != 2 && v10 != 3 && v10 != 5 )
    goto LABEL_18;
  if ( *(_QWORD *)(v7 + 16) )
  {
    NtfsAcquirePagingShared(0LL, v7, 1u, 0LL);
    v6 = 1;
  }
  v11 = *(_WORD *)v9 == 1794 ? v9 : *(_QWORD *)(v9 + 176);
  if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL), a2)
    && (v5 = 1, (*(_DWORD *)(v9 + 4) & 1) == 0)
    && (*(_DWORD *)(v7 + 496) & 0x1010000) == 0
    && !*(_QWORD *)(*(_QWORD *)(v7 + 176) + 320LL)
    && (*(_DWORD *)(v7 + 192) & 0x20) != 0
    && (unsigned __int8)NtfsFillStandardInfo(0, v4, a3, v7, v8) )
  {
    *(_QWORD *)(a4 + 8) = 24LL;
    *(_DWORD *)a4 = 0;
    v12 = 1;
  }
  else
  {
LABEL_18:
    v12 = 0;
  }
  if ( v5 )
  {
    if ( *(_WORD *)v9 == 1794 )
      v13 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
    else
      v13 = *(struct _ERESOURCE **)(v9 + 8);
    ExReleaseResourceLite(v13);
  }
  if ( v6 )
  {
    if ( *(_WORD *)v7 != 1794 )
      v7 = *(_QWORD *)(v7 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 112));
  }
  KeLeaveCriticalRegion();
  return v12;
}
