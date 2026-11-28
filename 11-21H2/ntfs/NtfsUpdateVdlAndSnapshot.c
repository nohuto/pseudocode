/*
 * XREFs of NtfsUpdateVdlAndSnapshot @ 0x1C01531E4
 * Callers:
 *     NtfsZeroData @ 0x1C0152934 (NtfsZeroData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateVdlAndSnapshot(__int64 a1, __int64 a2, signed __int64 a3)
{
  __int64 v4; // rsi
  int v6; // ecx
  __int64 v7; // rcx
  signed __int64 v9; // rdx
  signed __int64 v10; // r8
  signed __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8

  v4 = a2 + 152;
  FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
  v6 = *(_DWORD *)(a2 + 192);
  if ( (v6 & 0x200) != 0 )
    v6 = *(_DWORD *)(a2 + 192);
  if ( (v6 & 0x20000) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 448);
    if ( v9 < a3 )
      goto LABEL_14;
    if ( *(_QWORD *)(a2 + 40) <= a3 )
      goto LABEL_4;
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || a3 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_14:
      *(_QWORD *)(a2 + 448) = a3;
    }
    else
    {
      v10 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v10 < v9 )
        *(_QWORD *)(a2 + 448) = v10;
    }
  }
LABEL_4:
  *(_QWORD *)(a2 + 40) = a3;
  if ( a3 > *(_QWORD *)(a2 + 32) )
    *(_QWORD *)(a2 + 32) = a3;
  v7 = *(_QWORD *)(a2 + 480);
  if ( v7 )
  {
    v11 = *(_QWORD *)(v7 + 32);
    if ( a3 < v11 )
      v11 = a3;
    *(_QWORD *)(v7 + 40) = v11;
    if ( _bittest((const signed __int32 *)(a2 + 192), 0x11u) )
    {
      v12 = *(_QWORD *)(a2 + 480);
      v13 = *(_QWORD *)(v12 + 40);
      if ( *(_QWORD *)(v12 + 48) < v13 )
        *(_QWORD *)(v12 + 48) = v13;
    }
  }
  return FsRtlReleaseHeaderMutex(a2 + 112, v4);
}
