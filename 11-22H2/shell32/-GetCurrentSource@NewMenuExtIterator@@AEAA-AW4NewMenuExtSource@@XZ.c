/*
 * XREFs of ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x1805E4D50
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1805E495C (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?Next@NewMenuExtIterator@@QEAAXXZ @ 0x1805E6424 (-Next@NewMenuExtIterator@@QEAAXXZ.c)
 * Callees:
 *     ?Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ @ 0x1805E4938 (-Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ.c)
 *     ?IsCentDone@NewMenuExtIterator@@AEAA_NXZ @ 0x1805E61A8 (-IsCentDone@NewMenuExtIterator@@AEAA_NXZ.c)
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1805E61C8 (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 *     ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ @ 0x1805E621C (-IsRegDone@NewMenuExtIterator@@AEAA_NXZ.c)
 */

__int64 __fastcall NewMenuExtIterator::GetCurrentSource(NewMenuExtIterator *a1)
{
  NewMenuExtIterator *v1; // r9
  NewMenuExtIterator *v3; // r9
  NewMenuExtIterator *v4; // r9
  LPCWCH *v5; // rax
  __int64 v6; // r9
  int v7; // eax

  if ( NewMenuExtIterator::IsDone(a1) )
    return 0LL;
  if ( NewMenuExtIterator::IsRegDone(v1) || !NewMenuExtIterator::IsCentDone(v3) )
  {
    if ( NewMenuExtIterator::IsRegDone(v3) && !NewMenuExtIterator::IsCentDone(v4) )
      return 2LL;
    v5 = (LPCWCH *)CCoSimpleArrayIterator::Current(*(CCoSimpleArrayIterator **)v4);
    v7 = CompareStringOrdinal(**(LPCWCH **)(v6 + 8), -1, *v5, -1, 1) - 1;
    if ( v7 )
    {
      if ( v7 != 2 )
        return 3LL;
      return 2LL;
    }
  }
  return 1LL;
}
