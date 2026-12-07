/*
 * XREFs of ?empty@hstring@winrt@@QEBA_NXZ
 * Callers:
 *     ?HideFromAltTab@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAX_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall winrt::hstring::empty(winrt::hstring *this)
{
  return *(_QWORD *)this == 0LL;
}
