/*
 * XREFs of ?DxgkEngWatchVisRgnChangeApiExt@@YAXPEAUHDC__@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall DxgkEngWatchVisRgnChangeApiExt(HDC a1, unsigned int a2)
{
  if ( qword_1C028C580 && (int)qword_1C028C580() >= 0 )
  {
    if ( qword_1C028C588 )
    {
      qword_1C028C588(a1, a2);
    }
  }
}
