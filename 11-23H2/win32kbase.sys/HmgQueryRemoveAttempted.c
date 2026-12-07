/*
 * XREFs of ?HmgQueryRemoveAttempted@@YAHPEAUHOBJ__@@E@Z
 * Callers:
 *     ?GrepDeleteDCOBJ@@YAHAEAVXDCOBJ@@KPEAH@Z
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgQueryRemoveAttempted(struct HOBJ__ *a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h]
  struct Gre::Base::SESSION_GLOBALS *v6; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v6);
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v4, a1, 1, 0, 0);
  if ( v5 )
  {
    HANDLELOCK::pObj((HANDLELOCK *)&v4);
    if ( *(_BYTE *)(v4 + 14) == 1 && *(_WORD *)(v4 + 12) == WORD1(a1) )
    {
      v2 = (*(unsigned __int8 *)(v4 + 15) >> 3) & 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v4);
    if ( v5 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v4);
    }
  }
  MLOCKFAST::~MLOCKFAST(&v6);
  return v2;
}
