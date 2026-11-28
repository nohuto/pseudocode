/*
 * XREFs of ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YAPEBGPEAUHSTRING__@@@Z @ 0x1803B02A4
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B046C (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall Windows::Internal::UI::WindowsTip::ResolveFallbackPositionFromName(
        Windows::Internal::UI::WindowsTip *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rdi
  wchar_t **v3; // rbx

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)this, 0LL);
  v3 = off_180548AE0;
  while ( CompareStringOrdinal((LPCWCH)v3[1], -1, StringRawBuffer, -1, 1) != 2 )
  {
    v3 += 2;
    if ( v3 == &off_180548B00 )
      return 0LL;
  }
  return *v3;
}
