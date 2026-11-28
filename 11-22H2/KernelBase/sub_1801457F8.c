/*
 * XREFs of sub_1801457F8 @ 0x1801457F8
 * Callers:
 *     sub_180145B70 @ 0x180145B70 (sub_180145B70.c)
 * Callees:
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 */

char sub_1801457F8()
{
  char *v0; // rax
  __int64 v1; // rsi
  __int64 v2; // rdi
  _QWORD *v3; // rbx
  HMODULE v4; // rcx
  _QWORD *v5; // rbp

  v0 = (char *)qword_1803835F0;
  if ( qword_1803835F0 )
  {
    qword_180383BC8 = 0LL;
    qword_180383BE8 = 0LL;
    v1 = 197LL;
    qword_1803836E8 = 0LL;
    dword_180381014 = 65001;
    v2 = 0LL;
    dword_180381010 = 65001;
    dword_1803836F0 = 65001;
    do
    {
      v3 = *(_QWORD **)&v0[v2];
      if ( v3 )
      {
        do
        {
          v4 = (HMODULE)v3[8];
          v5 = (_QWORD *)v3[9];
          if ( v4 )
            FreeLibrary(v4);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
          v3 = v5;
        }
        while ( v5 );
        v0 = (char *)qword_1803835F0;
      }
      v2 += 8LL;
      --v1;
    }
    while ( v1 );
    if ( v0 )
      LOBYTE(v0) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_1803835F0);
    qword_1803835F0 = 0LL;
  }
  return (char)v0;
}
