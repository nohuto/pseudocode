/*
 * XREFs of ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 * Callers:
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXPEAVLFONT@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     bDeleteFont
 *     DEC_SHARE_REF_CNT
 *     HmgPentryFromPobj
 */

void __fastcall DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT(struct Gre::Base::SESSION_GLOBALS *a1, struct HOBJ__ **a2)
{
  struct HOBJ__ *v2; // rsi
  __int64 v5; // r9
  __int16 v6; // ax
  struct OBJECT *v7; // rbx
  __int64 EntryFromObject; // rax
  char v9; // bl
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h]
  struct Gre::Base::SESSION_GLOBALS *v12; // [rsp+38h] [rbp-10h]

  if ( a2 )
  {
    v2 = *a2;
    v6 = IsGlobalsOptimizationFeatureEnabled()
       ? HmgDecrementShareReferenceCountExFastOpt(a1, (struct _BASEOBJECT *)a2, 0LL, v5)
       : DEC_SHARE_REF_CNT((__int64)a2);
    if ( v6 == 1 )
    {
      v10 = 0LL;
      v11 = 0;
      v12 = a1;
      HANDLELOCK::bLockHobj((HANDLELOCK *)&v10, v2, 10);
      if ( v11 )
      {
        v7 = HANDLELOCK::pObj((HANDLELOCK *)&v10);
        if ( IsGlobalsOptimizationFeatureEnabled() )
        {
          EntryFromObject = (__int64)GdiHandleManager::GetEntryFromObject(*((GdiHandleEntryDirectory ***)a1 + 1001), v7);
        }
        else
        {
          EntryFromObject = HmgPentryFromPobj(v7);
        }
        v9 = *(_BYTE *)(EntryFromObject + 15);
        HANDLELOCK::vUnlock((HANDLELOCK *)&v10);
        if ( (v9 & 2) != 0 )
        {
          bDeleteFont((__int64)v2, 0LL);
        }
      }
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v10);
    }
  }
}
