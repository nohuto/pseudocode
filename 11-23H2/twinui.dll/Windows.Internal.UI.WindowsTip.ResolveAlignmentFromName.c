/*
 * XREFs of ?ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingOptions@SoftLanding@234@AEAVHString@Wrappers@WRL@Microsoft@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::ResolveAlignmentFromName(HSTRING *a1)
{
  const WCHAR *StringRawBuffer; // rdi
  LPCWCH *v2; // rbx

  StringRawBuffer = WindowsGetStringRawBuffer(*a1, 0LL);
  v2 = (LPCWCH *)&unk_180480D60;
  while ( CompareStringOrdinal(v2[1], -1, StringRawBuffer, -1, 1) != 2 )
  {
    v2 += 2;
    if ( v2 == (LPCWCH *)off_180480DC0 )
    {
      return 0LL;
    }
  }
  return *(unsigned int *)v2;
}
