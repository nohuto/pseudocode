/*
 * XREFs of NtfsDeleteReservedBitmap @ 0x1C01580A4
 * Callers:
 *     NtfsSetSparse @ 0x1C010D98C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C010F7D0 (NtfsSetCompression.c)
 *     NtfsDeleteScb @ 0x1C0126830 (NtfsDeleteScb.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteReservedBitmap(__int64 a1)
{
  __int64 v1; // rdi
  __int64 **v2; // rsi
  __int64 v4; // rax
  __int64 v5; // rdi
  _QWORD *v6; // rdx
  __int64 v7; // rax
  signed __int64 v8; // rdx
  __int64 v9; // rcx
  signed __int64 v10; // rax
  __int64 v11; // r8
  signed __int64 v12; // rax
  __int64 v13; // rtt
  bool v14; // zf
  __int64 v15; // rtt
  __int64 *v16; // rdi
  __int64 v17; // rax
  __int64 **v18; // rcx
  void *v19; // rcx
  void *v20; // rcx

  v1 = *(_QWORD *)(a1 + 560);
  v2 = *(__int64 ***)(a1 + 600);
  if ( v1 && (*(_DWORD *)(a1 + 496) & 0x2000) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 184);
    v5 = v1 >> *(_BYTE *)(v4 + 488);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 720));
    *(_QWORD *)(*(_QWORD *)(a1 + 184) + 328LL) -= v5;
    v6 = *(_QWORD **)(a1 + 184);
    v7 = v6[41];
    if ( v7 < v6[1047] )
    {
      v6[1047] = v7;
      v6 = *(_QWORD **)(a1 + 184);
    }
    v8 = v6[38] - v6[804] - ((__int64)v6[41] >> 8) - v6[41];
    if ( v8 <= 0 )
      v8 = 0LL;
    while ( 1 )
    {
      v9 = *(_QWORD *)(a1 + 184);
      v10 = *(_QWORD *)(v9 + 8408);
      if ( v8 >= v10 )
        break;
      v13 = *(_QWORD *)(v9 + 8408);
      if ( v13 == _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8408), v8, v10) )
      {
        v9 = *(_QWORD *)(a1 + 184);
        break;
      }
    }
    v11 = v9;
    do
    {
      v12 = *(_QWORD *)(v11 + 8416);
      if ( v8 <= v12 )
        break;
      v15 = *(_QWORD *)(v11 + 8416);
      v14 = v15 == _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 8416), v8, v12);
      v11 = *(_QWORD *)(a1 + 184);
      v9 = v11;
    }
    while ( !v14 );
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 720));
  }
  *(_QWORD *)(a1 + 560) = 0LL;
  if ( *v2 )
  {
    do
    {
      v16 = *v2;
      v17 = **v2;
      if ( *(__int64 **)(v17 + 8) != *v2 || (v18 = (__int64 **)v16[1], *v18 != v16) )
        __fastfail(3u);
      *v18 = (__int64 *)v17;
      *(_QWORD *)(v17 + 8) = v18;
      v19 = (void *)v16[3];
      if ( v19 )
        ExFreePoolWithTag(v19, 0);
      v20 = (void *)v16[4];
      if ( v20 )
        ExFreePoolWithTag(v20, 0);
      ExFreePoolWithTag(v16, 0);
    }
    while ( v16 != (__int64 *)v2 );
  }
  else
  {
    ExFreePoolWithTag(v2, 0);
  }
  *(_QWORD *)(a1 + 600) = 0LL;
}
