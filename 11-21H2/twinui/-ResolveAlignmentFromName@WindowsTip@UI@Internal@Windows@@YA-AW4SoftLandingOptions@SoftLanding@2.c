/*
 * XREFs of ?ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingOptions@SoftLanding@234@AEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803B3A04
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B3C64 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::ResolveAlignmentFromName(HSTRING *a1)
{
  const WCHAR *StringRawBuffer; // rdi
  LPCWCH *v2; // rbx

  StringRawBuffer = WindowsGetStringRawBuffer(*a1, 0LL);
  v2 = (LPCWCH *)&unk_18047E840;
  while ( CompareStringOrdinal(v2[1], -1, StringRawBuffer, -1, 1) != 2 )
  {
    v2 += 2;
    if ( v2 == (LPCWCH *)&unk_18047E8A0 )
      return 0LL;
  }
  return *(unsigned int *)v2;
}
