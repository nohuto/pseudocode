/*
 * XREFs of ?DxgkEngGetRedirBitmapSharedHandleApiExt@@YAXPEAUHDC__@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall DxgkEngGetRedirBitmapSharedHandleApiExt(HDC a1, void **a2)
{
  if ( qword_1C028C530 && (int)qword_1C028C530() >= 0 )
  {
    if ( qword_1C028C538 )
    {
      qword_1C028C538(a1, a2);
    }
  }
}
