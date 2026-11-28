/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x18003A2F0
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x180133730 (-PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@.c)
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x180243A30 (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 */

char __fastcall winrt::operator==(__int64 *a1)
{
  __int64 v1; // rax
  char v2; // r11
  const WCHAR *v3; // rcx
  __int64 v4; // r8

  v1 = *a1;
  v2 = 0;
  if ( *a1 )
  {
    v3 = *(const WCHAR **)(v1 + 16);
    v4 = *(unsigned int *)(v1 + 4);
  }
  else
  {
    v3 = &pszStart;
    v4 = 0LL;
  }
  if ( v4 == 9 && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v3, L"Crossfade") )
    return 1;
  return v2;
}
