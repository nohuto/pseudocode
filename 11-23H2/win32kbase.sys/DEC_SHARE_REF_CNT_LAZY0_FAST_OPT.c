/*
 * XREFs of ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 * Callers:
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXPEAVBRUSH@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     bDeleteBrush
 *     DEC_SHARE_REF_CNT
 */

void __fastcall DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(struct Gre::Base::SESSION_GLOBALS *a1, struct HOBJ__ **a2)
{
  struct HOBJ__ *v4; // rdi
  __int64 v5; // r9
  __int16 v6; // ax
  int v7; // ebx
  _DWORD *v8; // rax
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+30h] [rbp-28h]
  struct Gre::Base::SESSION_GLOBALS *v11; // [rsp+40h] [rbp-18h]

  if ( a2 )
  {
    v4 = *a2;
    v6 = IsGlobalsOptimizationFeatureEnabled()
       ? HmgDecrementShareReferenceCountExFastOpt(a1, (struct _BASEOBJECT *)a2, 0LL, v5)
       : DEC_SHARE_REF_CNT((__int64)a2);
    if ( v6 == 1 )
    {
      v7 = 0;
      v9 = 0LL;
      v10 = 0;
      v11 = a1;
      HANDLELOCK::bLockHobj((HANDLELOCK *)&v9, v4, 16);
      if ( v10 )
      {
        v8 = (_DWORD *)*((_QWORD *)HANDLELOCK::pObj((HANDLELOCK *)&v9) + 6);
        if ( v8 )
        {
          v7 = *v8 & 2;
        }
        HANDLELOCK::vUnlock((HANDLELOCK *)&v9);
      }
      if ( v7 )
      {
        bDeleteBrush(v4, 0, 0);
      }
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v9);
    }
  }
}
