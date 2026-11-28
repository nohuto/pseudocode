/*
 * XREFs of ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x18029D4F4
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1802A0060 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x1801A272A (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 */

__int64 __fastcall CWordMatch::WordMatch(struct IWordSink *this, const unsigned __int16 *a2, int *a3)
{
  __int64 v5; // rax
  __int64 lpVtbl_low; // rcx
  __int64 result; // rax
  tagTEXT_SOURCE v8; // [rsp+20h] [rbp-28h] BYREF

  v8.awcBuffer = a2;
  v8.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
  v8.iCur = 0;
  v5 = -1LL;
  LODWORD(this[68].lpVtbl) = 0;
  do
    ++v5;
  while ( a2[v5] );
  lpVtbl_low = LODWORD(this[69].lpVtbl);
  v8.iEnd = v5;
  result = SHBreakText(lpVtbl_low, &v8, this);
  *a3 = (int)this[68].lpVtbl;
  return result;
}
