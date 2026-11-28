/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x1800543C8
 * Callers:
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x180053934 (-PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@.c)
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C15A8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1 @ 0x180144A10 (_anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1.c)
 *     ??9winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x18060A588 (--9winrt@@YA_NAEBUhstring@0@PEBG@Z.c)
 * Callees:
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x180054410 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x1801A0D9C (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 */

char __fastcall winrt::operator==(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int128 v4; // xmm0
  __int64 v5; // rax
  char v6; // r11
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(_OWORD *)winrt::hstring::operator std::basic_string_view<unsigned short>(a1, v8, a3, a2);
  v5 = -1LL;
  v6 = 0;
  do
    ++v5;
  while ( *(_WORD *)(v3 + 2 * v5) );
  if ( *((_QWORD *)&v4 + 1) == v5 && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v4, v3) )
    return 1;
  return v6;
}
