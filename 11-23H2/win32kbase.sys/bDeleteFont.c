/*
 * XREFs of bDeleteFont
 * Callers:
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 *     NtGdiDeleteObjectApp
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*bDeleteFont())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028C670;
  if ( qword_1C028C670 )
  {
    return (__int64 (*)(void))qword_1C028C670();
  }
  return result;
}
