/*
 * XREFs of InetNlNotifyAttachProvider @ 0x1C00CC470
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     InetCreateAf @ 0x1C00CC538 (InetCreateAf.c)
 */

__int64 __fastcall InetNlNotifyAttachProvider(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int16 v7; // ax
  __int64 Pool2; // rax
  void *v9; // rbx
  int Af; // edi

  v3 = *(_QWORD *)(a3 + 32);
  if ( !v3 )
    return 3221226169LL;
  v7 = *(_WORD *)(v3 + 4);
  if ( v7 != 2 && v7 != 23 )
    return 3221226169LL;
  Pool2 = ExAllocatePool2(64LL, *(unsigned int *)(a2 + 208), 1817079369LL);
  v9 = (void *)Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  Af = InetCreateAf(a2, *(unsigned __int16 *)(v3 + 4), a3, a1, *(_QWORD *)(a2 + 200), Pool2);
  if ( Af < 0 )
    ExFreePoolWithTag(v9, 0);
  else
    InetDereferenceAf((__int64)v9);
  return (unsigned int)Af;
}
