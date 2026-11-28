/*
 * XREFs of sub_180016568 @ 0x180016568
 * Callers:
 *     sub_180015C08 @ 0x180015C08 (sub_180015C08.c)
 *     sub_1800164A4 @ 0x1800164A4 (sub_1800164A4.c)
 * Callees:
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     sub_180043690 @ 0x180043690 (sub_180043690.c)
 */

signed __int64 __fastcall sub_180016568(__int64 a1, char a2)
{
  __int64 v2; // rdi
  DWORD CurrentThreadId; // esi
  unsigned __int64 v5; // rbx
  __int64 i; // rax
  __int64 v8; // rax
  signed __int64 v9; // rcx
  signed __int64 v10; // rax

  v2 = qword_180383900;
  CurrentThreadId = GetCurrentThreadId();
  v5 = CurrentThreadId % 0xAuLL;
  for ( i = *(_QWORD *)(v2 + 8 * v5); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == CurrentThreadId )
      return i + 16;
  }
  if ( !a2 )
    return 0LL;
  v8 = sub_180043690(0, 0x18uLL);
  v9 = v8;
  if ( !v8 )
    return 0LL;
  *(_QWORD *)(v8 + 8) = 0LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_DWORD *)v8 = CurrentThreadId;
  do
  {
    v10 = *(_QWORD *)(v2 + 8 * v5);
    *(_QWORD *)(v9 + 8) = v10;
  }
  while ( v10 != _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8 * v5), v9, v10) );
  return v9 + 16;
}
