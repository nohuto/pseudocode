/*
 * XREFs of ?DxgkEngReleaseStableSpriteApiExt@@YAXPEAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall DxgkEngReleaseStableSpriteApiExt(void *a1, unsigned int a2)
{
  if ( qword_1C028C5B0 && (int)qword_1C028C5B0() >= 0 )
  {
    if ( qword_1C028C5B8 )
    {
      qword_1C028C5B8(a1, a2);
    }
  }
}
