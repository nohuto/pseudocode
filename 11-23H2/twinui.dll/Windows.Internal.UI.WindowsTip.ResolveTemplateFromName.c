/*
 * XREFs of ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YAJAEAVHString@Wrappers@WRL@Microsoft@@PEAW4SoftLandingTemplateType@SoftLanding@234@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::ResolveTemplateFromName(
        HSTRING *this,
        struct Microsoft::WRL::Wrappers::HString *a2,
        enum Windows::Internal::UI::SoftLanding::SoftLandingTemplateType *a3)
{
  const WCHAR *StringRawBuffer; // rsi
  LPCWCH *v5; // rbx

  StringRawBuffer = WindowsGetStringRawBuffer(*this, 0LL);
  v5 = (LPCWCH *)&unk_180480D10;
  while ( CompareStringOrdinal(v5[1], -1, StringRawBuffer, -1, 1) != 2 )
  {
    v5 += 2;
    if ( v5 == (LPCWCH *)&unk_180480D60 )
    {
      return 2147943568LL;
    }
  }
  *(_DWORD *)a2 = *(_DWORD *)v5;
  return 0LL;
}
