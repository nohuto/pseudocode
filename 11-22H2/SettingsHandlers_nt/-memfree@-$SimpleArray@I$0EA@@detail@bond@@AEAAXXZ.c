/*
 * XREFs of ?memfree@?$SimpleArray@I$0EA@@detail@bond@@AEAAXXZ @ 0x1800DD120
 * Callers:
 *     ??1?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ @ 0x1800D8230 (--1-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ.c)
 *     ?push@?$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z @ 0x1800DD224 (-push@-$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000CE9C (--_V@YAXPEAX@Z.c)
 */

void __fastcall bond::detail::SimpleArray<unsigned int,64>::memfree(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 264) != a1 + 8 )
    operator delete[](*(void **)(a1 + 264));
}
