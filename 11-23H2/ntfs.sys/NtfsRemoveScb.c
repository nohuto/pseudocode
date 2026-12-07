/*
 * XREFs of NtfsRemoveScb
 * Callers:
 *     NtfsPrepareFcbForRemoval
 *     NtfsTeardownFromLcb
 *     NtfsTeardownStructures
 * Callees:
 *     NtfsAddScbToFspClose
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteScb
 */

char __fastcall NtfsRemoveScb(__int64 a1, __int64 a2, char a3)
{
  char v3; // r15
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v10; // rcx
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  v11 = a2;
  v3 = 0;
  if ( (*(_DWORD *)(a2 + 496) & 0x100000) == 0 && !*(_DWORD *)(a2 + 200) )
  {
    if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u
      || (v7 = a2 + 152,
          FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152),
          v8 = *(_QWORD *)(a2 + 624),
          FsRtlReleaseHeaderMutex(a2 + 112, v7),
          v8 == a2 + 624) )
    {
      if ( a3 && *(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
      {
        NtfsAddScbToFspClose(a1, (_QWORD *)a2, 0, a1 == *(_QWORD *)(a1 + 136), 0LL);
      }
      else if ( !*(_DWORD *)(a2 + 204)
             || *(_QWORD *)(a2 + 272)
             && (*(_DWORD *)(a2 + 192) & 0x400) == 0
             && (v10 = *(_QWORD *)(a2 + 176), (*(_DWORD *)(v10 + 4) & 0x20100) == 0)
             && (NtfsDeleteInternalAttributeStream(a1, a2, *(_WORD *)(v10 + 188) == 0, 0), !*(_DWORD *)(a2 + 204)) )
      {
        NtfsDeleteScb(a1, &v11);
        return 1;
      }
    }
  }
  return v3;
}
