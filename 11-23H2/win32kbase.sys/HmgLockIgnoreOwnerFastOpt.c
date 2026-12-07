/*
 * XREFs of HmgLockIgnoreOwnerFastOpt
 * Callers:
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     HmgLockIgnoreOwner
 * Callees:
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@HHH@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

struct OBJECT *__fastcall HmgLockIgnoreOwnerFastOpt(struct Gre::Base::SESSION_GLOBALS *a1, struct HOBJ__ *a2, char a3)
{
  __int16 v4; // edi^2
  struct OBJECT *v5; // rbx
  __int16 v6; // ax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h]

  v4 = WORD1(a2);
  v5 = 0LL;
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v8, a1, a2, 0, 0);
  if ( v9 )
  {
    if ( *(_BYTE *)(v8 + 14) == a3 && *(_WORD *)(v8 + 12) == v4 )
    {
      v5 = HANDLELOCK::pObj((HANDLELOCK *)&v8);
      v6 = *((_WORD *)v5 + 6);
      if ( !v6 || *((struct _KTHREAD **)v5 + 2) == KeGetCurrentThread() )
      {
        *((_WORD *)v5 + 6) = v6 + 1;
        *((_QWORD *)v5 + 2) = KeGetCurrentThread();
      }
      else
      {
        v5 = 0LL;
      }
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v8);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v8);
  return v5;
}
