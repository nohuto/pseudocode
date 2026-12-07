/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 * Callers:
 *     ??9winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1
 * Callees:
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 */

char __fastcall winrt::operator==(__int64 *a1)
{
  char *v1; // r9
  __int128 v2; // xmm0
  __int64 v3; // rax
  char v4; // r11
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_OWORD *)winrt::hstring::operator std::basic_string_view<unsigned short>(a1, v6);
  v3 = -1LL;
  v4 = 0;
  do
  {
    ++v3;
  }
  while ( *(_WORD *)&v1[2 * v3] );
  if ( *((_QWORD *)&v2 + 1) == v3
    && !(unsigned int)std::_WChar_traits<unsigned short>::compare((char *)v2, v1, *((__int64 *)&v2 + 1)) )
  {
    return 1;
  }
  return v4;
}
