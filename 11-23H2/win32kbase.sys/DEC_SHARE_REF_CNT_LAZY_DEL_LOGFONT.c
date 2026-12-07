/*
 * XREFs of ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXPEAVLFONT@@@Z
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 * Callees:
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

void __fastcall DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(struct HOBJ__ **a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v2 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState() + 24);
  }
  else
  {
    v2 = (struct Gre::Base::SESSION_GLOBALS *)&Gre::Base::UnusedGlobals;
  }
  DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT(v2, a1);
}
