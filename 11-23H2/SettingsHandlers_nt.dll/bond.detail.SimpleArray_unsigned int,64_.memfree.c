/*
 * XREFs of ?memfree@?$SimpleArray@I$0EA@@detail@bond@@AEAAXXZ
 * Callers:
 *     ??1?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ
 *     ?push@?$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z
 * Callees:
 *     ??_V@YAXPEAX@Z
 */

void __fastcall bond::detail::SimpleArray<unsigned int,64>::memfree(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 264) != a1 + 8 )
  {
    operator delete[](*(void **)(a1 + 264));
  }
}
