/*
 * XREFs of ??0AutoPlayTile@@QEAA@XZ @ 0x180196FAC
 * Callers:
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x180196E44 (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ.c)
 * Callees:
 *     <none>
 */

AutoPlayTile *__fastcall AutoPlayTile::AutoPlayTile(AutoPlayTile *this)
{
  DirectUI::TouchButton::TouchButton(this);
  DirectUI::Proxy::Proxy((AutoPlayTile *)((char *)this + 368));
  *(_QWORD *)this = &AutoPlayTile::`vftable'{for `DirectUI::TouchButton'};
  *((_QWORD *)this + 46) = &AutoPlayTile::`vftable'{for `DirectUI::Proxy'};
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_DWORD *)this + 108) = 0;
  return this;
}
