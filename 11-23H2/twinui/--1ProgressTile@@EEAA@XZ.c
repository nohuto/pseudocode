/*
 * XREFs of ??1ProgressTile@@EEAA@XZ @ 0x18038EAAC
 * Callers:
 *     ??_EProgressTile@@EEAAPEAXI@Z @ 0x18038EB70 (--_EProgressTile@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800FFDC8 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x180374F44 (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

void __fastcall ProgressTile::~ProgressTile(LPVOID *this)
{
  void **v2; // rdi

  *this = &ProgressTile::`vftable';
  FreeRunningShareInfo(this + 48);
  v2 = (void **)this[58];
  this[58] = 0LL;
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v2);
    operator delete(v2[1]);
    operator delete(v2);
  }
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)this);
}
