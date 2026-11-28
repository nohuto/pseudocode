/*
 * XREFs of sub_180183040 @ 0x180183040
 * Callers:
 *     sub_180182FF4 @ 0x180182FF4 (sub_180182FF4.c)
 *     sub_180183040 @ 0x180183040 (sub_180183040.c)
 * Callees:
 *     sub_180182F48 @ 0x180182F48 (sub_180182F48.c)
 *     sub_180183040 @ 0x180183040 (sub_180183040.c)
 *     sub_180183250 @ 0x180183250 (sub_180183250.c)
 */

__int64 __fastcall sub_180183040(__int64 a1)
{
  __int64 v1; // rdx
  wchar_t *v2; // rdi
  __int64 v3; // rbp
  WCHAR *v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rdi
  WCHAR *v7; // rbx
  unsigned int v8; // r14d
  wchar_t *Heap; // rax

  v1 = (unsigned int)a1;
  v2 = 0LL;
  LODWORD(v3) = 0;
  if ( !(_DWORD)a1 )
    return sub_180183250(a1, v1);
  v1 = (unsigned int)(a1 - 1);
  if ( (_DWORD)a1 == 1 )
    return sub_180183250(a1, v1);
  v1 = (unsigned int)(a1 - 2);
  if ( (_DWORD)a1 == 2 )
    return sub_180183250(a1, v1);
  if ( (_DWORD)a1 == 3 )
    goto LABEL_9;
  v1 = (unsigned int)(a1 - 4);
  if ( (_DWORD)a1 == 4 )
    return sub_180183250(a1, v1);
  v1 = (unsigned int)(a1 - 5);
  if ( (_DWORD)a1 == 5 )
    return sub_180183250(a1, v1);
  v1 = (unsigned int)(a1 - 6);
  if ( (_DWORD)a1 == 6 )
    return sub_180183250(a1, v1);
  if ( (_DWORD)a1 != 7 )
    return (__int64)v2;
LABEL_9:
  v4 = (WCHAR *)sub_180183040(1LL);
  v5 = sub_180183040(2LL);
  v6 = -1LL;
  v7 = (WCHAR *)v5;
  if ( v4 )
  {
    if ( !v5 )
      v7 = sub_180182F48(ComputerNameDnsDomain);
    goto LABEL_16;
  }
  if ( !v5 )
    return 0LL;
  v4 = sub_180182F48(ComputerNameDnsHostname);
  if ( v4 )
  {
LABEL_16:
    v3 = -1LL;
    do
      ++v3;
    while ( v4[v3] );
    if ( !v7 )
      goto LABEL_30;
    goto LABEL_19;
  }
  do
LABEL_19:
    ++v6;
  while ( v7[v6] );
  if ( (_DWORD)v6 && (_DWORD)v3 )
  {
    if ( (_DWORD)v6 == 1 && *v7 == 46 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      v7 = 0LL;
      LODWORD(v6) = 0;
    }
    v8 = v3 + v6 + 2;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, 2LL * v8);
    v2 = Heap;
    if ( Heap )
    {
      wcscpy_s(Heap, v8, v4);
      wcscat_s(v2, v8, asc_1802CDC54);
      if ( v7 )
        wcscat_s(v2, v8, v7);
    }
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    goto LABEL_31;
  }
LABEL_30:
  v2 = v4;
LABEL_31:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return (__int64)v2;
}
