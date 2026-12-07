/*
 * XREFs of ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z
 *     ?Next@NewMenuExtIterator@@QEAAXXZ
 * Callees:
 *     ?Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ
 *     ?IsCentDone@NewMenuExtIterator@@AEAA_NXZ
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ
 *     ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ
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
  {
    return 0LL;
  }
  if ( NewMenuExtIterator::IsRegDone(v1) || !NewMenuExtIterator::IsCentDone(v3) )
  {
    if ( NewMenuExtIterator::IsRegDone(v3) && !NewMenuExtIterator::IsCentDone(v4) )
    {
      return 2LL;
    }
    v5 = (LPCWCH *)CCoSimpleArrayIterator::Current(*(CCoSimpleArrayIterator **)v4);
    v7 = CompareStringOrdinal(**(LPCWCH **)(v6 + 8), -1, *v5, -1, 1) - 1;
    if ( v7 )
    {
      if ( v7 != 2 )
      {
        return 3LL;
      }
      return 2LL;
    }
  }
  return 1LL;
}
