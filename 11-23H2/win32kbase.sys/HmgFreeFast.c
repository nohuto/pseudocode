/*
 * XREFs of HmgFreeFast
 * Callers:
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     HmgFree
 * Callees:
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@HHH@Z
 *     ??0MLOCKFAST@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     FreeObject
 *     FreeObjectFast
 */

void __fastcall HmgFreeFast(struct Gre::Base::SESSION_GLOBALS *a1, struct HOBJ__ *a2)
{
  struct OBJECT *v4; // rdi
  unsigned __int8 v5; // si
  struct Gre::Base::SESSION_GLOBALS *v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h]
  struct Gre::Base::SESSION_GLOBALS *v8; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0LL;
  v5 = 0;
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v8, a1);
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v6, a1, a2, 0, 0);
  if ( v7 )
  {
    v4 = HANDLELOCK::pObj((HANDLELOCK *)&v6);
    v5 = *((_BYTE *)v6 + 14);
    HANDLELOCK::vUnlockAndRelease(&v6);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v6);
  MLOCKFAST::~MLOCKFAST(&v8);
  if ( v4 )
  {
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      FreeObjectFast((__int64)a1, (__int64)v4, (void *)v5);
    }
    else
    {
      FreeObject((__int64)v4, v5);
    }
  }
}
