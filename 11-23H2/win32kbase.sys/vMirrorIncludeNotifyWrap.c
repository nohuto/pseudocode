/*
 * XREFs of vMirrorIncludeNotifyWrap
 * Callers:
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*vMirrorIncludeNotifyWrap())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028C688;
  if ( qword_1C028C688 )
  {
    return (__int64 (*)(void))qword_1C028C688();
  }
  return result;
}
