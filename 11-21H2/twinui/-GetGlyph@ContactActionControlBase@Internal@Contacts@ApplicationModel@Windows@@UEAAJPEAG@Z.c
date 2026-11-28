/*
 * XREFs of ?GetGlyph@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAG@Z @ 0x1801E05E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetGlyph(
        HSTRING *this,
        WCHAR *a2)
{
  WCHAR v3; // cx
  __int64 result; // rax

  v3 = *WindowsGetStringRawBuffer(this[5], 0LL);
  result = 0LL;
  *a2 = v3;
  return result;
}
