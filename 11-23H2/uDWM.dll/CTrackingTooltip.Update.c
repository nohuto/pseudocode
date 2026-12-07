/*
 * XREFs of ?Update@CTrackingTooltip@@QEAAXPEBUtagPOINT@@PEAG@Z
 * Callers:
 *     ?HandleFlickFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 *     ?HandleKeystateFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 * Callees:
 *     ?UpdateTooltipLocation@CTrackingTooltip@@IEAAXXZ
 */

void __fastcall CTrackingTooltip::Update(CTrackingTooltip *this, const struct tagPOINT *a2, unsigned __int16 *a3)
{
  HWND *v3; // rsi
  tagRECT *v5; // rdi

  v3 = (HWND *)((char *)this + 8);
  v5 = (tagRECT *)((char *)this + 16);
  if ( a3 )
  {
    *((_QWORD *)this + 11) = a3;
    SendMessageW(*v3, 0x439u, 0LL, (LPARAM)this + 40);
    GetWindowRect(*v3, v5);
  }
  if ( a2 )
  {
    if ( !v5->left && !*((_DWORD *)this + 6) )
    {
      GetWindowRect(*v3, v5);
    }
    *((struct tagPOINT *)this + 4) = *a2;
  }
  if ( a3 || a2 )
  {
    CTrackingTooltip::UpdateTooltipLocation((HWND *)this);
  }
}
