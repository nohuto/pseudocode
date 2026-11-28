/*
 * XREFs of GetSystemDefaultLCID @ 0x18004A4A0
 * Callers:
 *     GetUserDefaultLCID @ 0x18006A750 (GetUserDefaultLCID.c)
 * Callees:
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 */

LCID __stdcall GetSystemDefaultLCID()
{
  LCID *v0; // rax

  v0 = (LCID *)qword_1803836D0;
  if ( !qword_1803836D0 )
  {
    sub_18004B244(0LL);
    v0 = (LCID *)qword_1803836D0;
  }
  return *v0;
}
