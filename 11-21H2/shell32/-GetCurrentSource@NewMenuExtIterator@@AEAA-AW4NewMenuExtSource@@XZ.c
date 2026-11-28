/*
 * XREFs of ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x180014428
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x180013EB4 (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?Next@NewMenuExtIterator@@QEAAXXZ @ 0x180013FC8 (-Next@NewMenuExtIterator@@QEAAXXZ.c)
 * Callees:
 *     ?Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ @ 0x180014404 (-Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ.c)
 *     ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ @ 0x1800144BC (-IsRegDone@NewMenuExtIterator@@AEAA_NXZ.c)
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1800144E0 (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 *     ?IsCentDone@NewMenuExtIterator@@AEAA_NXZ @ 0x180014510 (-IsCentDone@NewMenuExtIterator@@AEAA_NXZ.c)
 */

__int64 __fastcall NewMenuExtIterator::GetCurrentSource(NewMenuExtIterator *a1)
{
  NewMenuExtIterator *v1; // r9
  NewMenuExtIterator *v2; // r9
  NewMenuExtIterator *v3; // r9
  LPCWCH *v4; // rax
  __int64 v5; // r9
  int v6; // eax

  if ( NewMenuExtIterator::IsDone(a1) )
    return 0LL;
  if ( !NewMenuExtIterator::IsRegDone(v1) && NewMenuExtIterator::IsCentDone(v2) )
    return 1LL;
  if ( NewMenuExtIterator::IsRegDone(v2) && !NewMenuExtIterator::IsCentDone(v3) )
    return 2LL;
  v4 = (LPCWCH *)CCoSimpleArrayIterator::Current(*(CCoSimpleArrayIterator **)v3);
  v6 = CompareStringOrdinal(**(LPCWCH **)(v5 + 8), -1, *v4, -1, 1) - 1;
  if ( !v6 )
    return 1LL;
  if ( v6 == 2 )
    return 2LL;
  else
    return 3LL;
}
