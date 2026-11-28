/*
 * XREFs of ?OnInput@CControlPanelLink@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180518E10
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x180518F54 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 */

void __fastcall CControlPanelLink::OnInput(CControlPanelLink *this, POINT *a2)
{
  int v4; // ecx
  int SystemMetrics; // esi
  int v6; // ecx

  if ( (unsigned int)(*((_DWORD *)this + 54) - 1) <= 1 && !a2[2].x )
  {
    if ( a2[2].y == 2 )
    {
      *((_DWORD *)this + 92) = 0;
    }
    else if ( a2[2].y == 3 )
    {
      v4 = *((_DWORD *)this + 92);
      if ( v4 )
      {
        if ( v4 == 1 && !PtInRect((const RECT *)((char *)this + 372), a2[4]) )
        {
          *((_DWORD *)this + 92) = 2;
          CControlPanelLink::_BeginDrag(this);
        }
      }
      else
      {
        SystemMetrics = GetSystemMetrics(68);
        v6 = GetSystemMetrics(69);
        if ( SystemMetrics < 4 )
        {
          v6 = 4;
          SystemMetrics = 4;
        }
        SetRect(
          (LPRECT)((char *)this + 372),
          a2[4].x - SystemMetrics,
          a2[4].y - v6,
          a2[4].x + SystemMetrics,
          a2[4].y + v6);
        *((_DWORD *)this + 92) = 1;
      }
      LOBYTE(a2[1].x) = 1;
    }
    goto LABEL_17;
  }
  if ( a2[2].x != 1 || !*((_BYTE *)this + 352) || LOWORD(a2[4].x) != 32 )
LABEL_17:
    DirectUI::Button::OnInput(this, (struct DirectUI::InputEvent *)a2);
}
