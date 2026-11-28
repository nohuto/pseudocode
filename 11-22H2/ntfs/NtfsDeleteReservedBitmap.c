/*
 * XREFs of NtfsDeleteReservedBitmap @ 0x1C016A2A4
 * Callers:
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsDeleteScb @ 0x1C0133CC0 (NtfsDeleteScb.c)
 *     NtfsSetSparse @ 0x1C01415DC (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C01435D4 (NtfsSetCompression.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteReservedBitmap(__int64 a1)
{
  __int64 v1; // rbx
  __int64 **v2; // rsi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  signed __int64 v9; // r8
  signed __int64 v10; // rcx
  signed __int64 v11; // rax
  signed __int64 v12; // rcx
  signed __int64 v13; // rax
  __int64 *v14; // rbx
  __int64 v15; // rcx
  __int64 **v16; // rax
  void *v17; // rcx
  void *v18; // rcx

  v1 = *(_QWORD *)(a1 + 560);
  v2 = *(__int64 ***)(a1 + 600);
  if ( v1 && (*(_DWORD *)(a1 + 496) & 0x2000) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 184);
    v5 = v1 >> *(_BYTE *)(v4 + 488);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 720));
    *(_QWORD *)(*(_QWORD *)(a1 + 184) + 328LL) -= v5;
    v6 = *(_QWORD *)(a1 + 184);
    v7 = *(_QWORD *)(v6 + 328);
    if ( v7 < *(_QWORD *)(v6 + 8392) )
      *(_QWORD *)(v6 + 8392) = v7;
    v8 = *(_QWORD *)(a1 + 184);
    v9 = *(_QWORD *)(v8 + 304) - *(_QWORD *)(v8 + 6448) - (*(__int64 *)(v8 + 328) >> 8) - *(_QWORD *)(v8 + 328);
    if ( v9 <= 0 )
      v9 = 0LL;
    do
    {
      v10 = *(_QWORD *)(v8 + 8424);
      v11 = v10;
      if ( v9 < v10 )
      {
        v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8424), v9, v10);
        v8 = *(_QWORD *)(a1 + 184);
      }
    }
    while ( v11 != v10 );
    do
    {
      v12 = *(_QWORD *)(v8 + 8432);
      v13 = v12;
      if ( v9 > v12 )
      {
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8432), v9, v12);
        v8 = *(_QWORD *)(a1 + 184);
      }
    }
    while ( v13 != v12 );
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  }
  *(_QWORD *)(a1 + 560) = 0LL;
  if ( *v2 )
  {
    do
    {
      v14 = *v2;
      v15 = **v2;
      v16 = (__int64 **)(*v2)[1];
      if ( *(__int64 **)(v15 + 8) != *v2 || *v16 != v14 )
        __fastfail(3u);
      *v16 = (__int64 *)v15;
      *(_QWORD *)(v15 + 8) = v16;
      v17 = (void *)v14[3];
      if ( v17 )
        ExFreePoolWithTag(v17, 0);
      v18 = (void *)v14[4];
      if ( v18 )
        ExFreePoolWithTag(v18, 0);
      ExFreePoolWithTag(v14, 0);
    }
    while ( v14 != (__int64 *)v2 );
  }
  else
  {
    ExFreePoolWithTag(v2, 0);
  }
  *(_QWORD *)(a1 + 600) = 0LL;
}
