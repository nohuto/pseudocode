/*
 * XREFs of WilFailureNotifyWatchers @ 0x180016620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180016694 @ 0x180016694 (sub_180016694.c)
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 */

void __fastcall WilFailureNotifyWatchers(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // edi
  unsigned __int64 v5; // rbx
  DWORD CurrentThreadId; // eax
  int v7; // ecx
  char v8; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v4 = a2;
    if ( qword_180383B08 )
    {
      v5 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
      CurrentThreadId = GetCurrentThreadId();
      *a3 = *(_QWORD *)sub_180016694(v7, (unsigned int)&v8, CurrentThreadId, v4, v5);
    }
  }
}
