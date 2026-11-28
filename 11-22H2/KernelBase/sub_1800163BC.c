/*
 * XREFs of sub_1800163BC @ 0x1800163BC
 * Callers:
 *     sub_180016100 @ 0x180016100 (sub_180016100.c)
 * Callees:
 *     sub_180016444 @ 0x180016444 (sub_180016444.c)
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 */

__int64 sub_1800163BC()
{
  __int64 v0; // rbx
  __int64 v1; // rdi
  DWORD CurrentThreadId; // r8d
  __int64 i; // rcx
  bool v4; // zf
  __int64 v5; // rcx

  v0 = 0LL;
  if ( qword_1803838F8 )
  {
    v1 = sub_180016444();
    if ( v1 )
    {
      CurrentThreadId = GetCurrentThreadId();
      for ( i = *(_QWORD *)(v1 + 8 * (CurrentThreadId % 0xAuLL) + 8); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)i == CurrentThreadId )
        {
          v4 = i == -16;
          v5 = i + 16;
          v0 = v5;
          if ( !v4 && !*(_QWORD *)(v5 + 8) )
            *(_QWORD *)(v5 + 8) = v1 + 4;
          return v0;
        }
      }
    }
  }
  return v0;
}
