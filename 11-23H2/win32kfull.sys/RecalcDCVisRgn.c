/*
 * XREFs of ?RecalcDCVisRgn@@YAXPEAUHDC__@@@Z
 * Callers:
 *     xxxMenuBarDraw
 *     xxxMNInvertItem
 * Callees:
 *     RevalidateDCE
 */

void __fastcall RecalcDCVisRgn(__int64 a1)
{
  __int64 v2; // rax

  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  v2 = LookupDC(a1, 1LL);
  if ( v2 )
  {
    RevalidateDCE(v2);
  }
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
}
