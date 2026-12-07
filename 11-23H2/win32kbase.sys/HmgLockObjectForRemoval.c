/*
 * XREFs of ?HmgLockObjectForRemoval@@YAPEAXPEAUHOBJ__@@JJHEPEAK@Z
 * Callers:
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

struct OBJECT *__fastcall HmgLockObjectForRemoval(
        struct HOBJ__ *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned int *a6)
{
  struct OBJECT *v7; // rax
  struct OBJECT *v8; // rbx
  int v9; // eax
  char v10; // al
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+38h] [rbp-18h]

  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&a6);
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v12, a1, 1, 0, 0);
  if ( !v13 )
  {
LABEL_11:
    v8 = 0LL;
    goto LABEL_9;
  }
  v7 = HANDLELOCK::pObj((HANDLELOCK *)&v12);
  v8 = v7;
  if ( *(_BYTE *)(v12 + 14) != 1 || *(_WORD *)(v12 + 12) != WORD1(a1) )
  {
LABEL_12:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v12);
    if ( v13 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v12);
    }
    goto LABEL_11;
  }
  v9 = *((_DWORD *)v7 + 2);
  if ( *((_WORD *)v8 + 6) != 1 || v9 )
  {
    *(_BYTE *)(v12 + 15) |= 8u;
    goto LABEL_12;
  }
  v10 = *(_BYTE *)(v12 + 15);
  if ( (v10 & 1) != 0 )
  {
    goto LABEL_12;
  }
  *(_BYTE *)(v12 + 15) = v10 | 0x40;
  HANDLELOCK::vUnlock((HANDLELOCK *)&v12);
  if ( v13 )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)&v12);
  }
LABEL_9:
  MLOCKFAST::~MLOCKFAST((struct Gre::Base::SESSION_GLOBALS **)&a6);
  return v8;
}
