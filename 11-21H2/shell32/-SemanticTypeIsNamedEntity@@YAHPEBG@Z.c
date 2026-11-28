/*
 * XREFs of ?SemanticTypeIsNamedEntity@@YAHPEBG@Z @ 0x1801F561C
 * Callers:
 *     ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z @ 0x1801F3500 (-CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SemanticTypeIsNamedEntity(PCNZWCH lpString1)
{
  __int64 v1; // rdi
  unsigned int v3; // ebx

  v1 = 0LL;
  v3 = 1;
  while ( (unsigned int)v1 < 3 )
  {
    if ( CompareStringW(0x7Fu, 0, lpString1, -1, off_180654708[v1], -1) == 2 )
      return 0;
    v1 = (unsigned int)(v1 + 1);
  }
  return v3;
}
