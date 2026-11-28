/*
 * XREFs of GetSystemDefaultLangID @ 0x18004A530
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 */

LANGID __stdcall GetSystemDefaultLangID()
{
  LANGID *v0; // rax

  v0 = (LANGID *)qword_1803836D0;
  if ( !qword_1803836D0 )
  {
    sub_18004B244(0LL);
    v0 = (LANGID *)qword_1803836D0;
  }
  return *v0;
}
