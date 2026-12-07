/*
 * XREFs of ?GetPlaceModeGutterIndex@AppLayoutHelpers@@YAIPEAUIAppLayout@@@Z
 * Callers:
 *     ?TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall AppLayoutHelpers::GetPlaceModeGutterIndex(AppLayoutHelpers *this, struct IAppLayout *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  LANGID ThreadUILanguage; // ax

  v2 = (*(__int64 (__fastcall **)(AppLayoutHelpers *, __int64))(*(_QWORD *)this + 80LL))(this, 2LL);
  v3 = (unsigned int)(v2 - 1) >> 1;
  if ( (v2 & 1) == 0 )
  {
    ThreadUILanguage = GetThreadUILanguage();
    if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
    {
      ++v3;
    }
  }
  return v3;
}
