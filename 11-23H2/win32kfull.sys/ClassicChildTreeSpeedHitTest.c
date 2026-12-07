/*
 * XREFs of ?ClassicChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@@Z
 * Callers:
 *     ?ClassicChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@@Z
 *     EditionNonDwmSpeedHitTest
 *     EditionNonDwmTouchHitTest
 *     EditionPostDwmSpeedHitTest
 *     TouchTargetChildTree
 * Callees:
 *     ?ClassicChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@@Z
 *     ?ClassicIsWindowHit@@YAHPEAUtagWND@@UtagPOINT@@@Z
 *     PtInRect
 */

struct tagWND *__fastcall ClassicChildTreeSpeedHitTest(struct tagWND *a1, struct tagPOINT a2)
{
  struct tagWND *i; // rdi
  struct tagWND *v6; // rax

  for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); ; i = (struct tagWND *)*((_QWORD *)i + 11) )
  {
    if ( !i )
    {
      return a1;
    }
    if ( (unsigned int)ClassicIsWindowHit(i, a2) )
    {
      break;
    }
  }
  if ( *((_QWORD *)i + 14) )
  {
    if ( PtInRect((const RECT *)(*((_QWORD *)i + 5) + 104LL), a2) )
    {
      v6 = ClassicChildTreeSpeedHitTest(i, a2);
      if ( v6 )
      {
        if ( v6 != i )
        {
          return v6;
        }
      }
    }
  }
  return i;
}
