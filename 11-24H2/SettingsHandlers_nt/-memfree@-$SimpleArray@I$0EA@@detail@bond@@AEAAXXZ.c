/*
 * XREFs of ?memfree@?$SimpleArray@I$0EA@@detail@bond@@AEAAXXZ @ 0x180137830
 * Callers:
 *     ??1?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ @ 0x180132C14 (--1-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ.c)
 *     ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z @ 0x180137708 (-grow@-$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall bond::detail::SimpleArray<unsigned int,64>::memfree(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 264);
  if ( v2 != (void *)(a1 + 8) )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 264) = 0LL;
  }
}
