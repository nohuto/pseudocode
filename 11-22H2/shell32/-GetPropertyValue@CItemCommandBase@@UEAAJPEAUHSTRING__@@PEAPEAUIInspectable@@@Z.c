/*
 * XREFs of ?GetPropertyValue@CItemCommandBase@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180696E60
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinal_0 @ 0x1800F0B41 (CompareStringOrdinal_0.c)
 */

HRESULT __fastcall CItemCommandBase::GetPropertyValue(LARGE_INTEGER *this, HSTRING a2, struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rbx
  LARGE_INTEGER v6; // rax
  PROPVARIANT propvar; // [rsp+30h] [rbp-20h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal_0(StringRawBuffer, -1, L"Label", -1, 1) == 2
    || CompareStringOrdinal_0(StringRawBuffer, -1, L"AutomationName", -1, 1) == 2 )
  {
    propvar.vt = 31;
    v6 = this[8];
    goto LABEL_11;
  }
  if ( CompareStringOrdinal_0(StringRawBuffer, -1, L"Glyph", -1, 1) == 2 )
  {
    propvar.vt = 31;
    v6 = this[5];
LABEL_11:
    propvar.hVal = v6;
    return PropVariantToWinRTPropertyValue(&propvar, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)a3);
  }
  if ( CompareStringOrdinal_0(StringRawBuffer, -1, L"GlyphFontSize", -1, 1) != 2 )
  {
    if ( CompareStringOrdinal_0(StringRawBuffer, -1, L"AutomationId", -1, 1) != 2 )
      return -2147418113;
    propvar.vt = 31;
    v6 = this[11];
    goto LABEL_11;
  }
  propvar.vt = 19;
  propvar.lVal = this[20].HighPart;
  return PropVariantToWinRTPropertyValue(&propvar, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)a3);
}
