/*
 * XREFs of NtfsUpdateVdlAndSnapshot
 * Callers:
 *     NtfsZeroData
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateVdlAndSnapshot(__int64 a1, __int64 a2, signed __int64 a3)
{
  __int64 v4; // rsi
  __int64 v6; // rcx
  signed __int64 v8; // rdx
  signed __int64 v9; // r8
  signed __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r8

  v4 = a2 + 152;
  FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
  *(_DWORD *)(a2 + 192) = *(_DWORD *)(a2 + 192);
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 448);
    if ( v8 < a3 )
    {
      goto LABEL_12;
    }
    if ( *(_QWORD *)(a2 + 40) <= a3 )
    {
      goto LABEL_2;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || a3 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_12:
      *(_QWORD *)(a2 + 448) = a3;
    }
    else
    {
      v9 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v9 < v8 )
      {
        *(_QWORD *)(a2 + 448) = v9;
      }
    }
  }
LABEL_2:
  *(_QWORD *)(a2 + 40) = a3;
  if ( a3 > *(_QWORD *)(a2 + 32) )
  {
    *(_QWORD *)(a2 + 32) = a3;
  }
  v6 = *(_QWORD *)(a2 + 480);
  if ( v6 )
  {
    v10 = *(_QWORD *)(v6 + 32);
    if ( a3 < v10 )
    {
      v10 = a3;
    }
    *(_QWORD *)(v6 + 40) = v10;
    if ( _bittest((const signed __int32 *)(a2 + 192), 0x11u) )
    {
      v11 = *(_QWORD *)(a2 + 480);
      v12 = *(_QWORD *)(v11 + 40);
      if ( *(_QWORD *)(v11 + 48) < v12 )
      {
        *(_QWORD *)(v11 + 48) = v12;
      }
    }
  }
  return FsRtlReleaseHeaderMutex(a2 + 112, v4);
}
