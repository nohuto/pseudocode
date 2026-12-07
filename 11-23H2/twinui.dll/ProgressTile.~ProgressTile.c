/*
 * XREFs of ??1ProgressTile@@EEAA@XZ
 * Callers:
 *     ??_EProgressTile@@EEAAPEAXI@Z
 * Callees:
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 */

void __fastcall ProgressTile::~ProgressTile(LPVOID *this)
{
  __int64 *v2; // rdi

  *this = &ProgressTile::`vftable';
  FreeRunningShareInfo(this + 48);
  v2 = (__int64 *)this[58];
  this[58] = 0LL;
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v2);
    operator delete(v2[1]);
    operator delete((__int64)v2);
  }
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)this);
}
