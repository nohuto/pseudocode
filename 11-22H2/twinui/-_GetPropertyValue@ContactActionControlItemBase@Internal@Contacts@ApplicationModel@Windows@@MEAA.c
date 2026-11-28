/*
 * XREFs of ?_GetPropertyValue@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEBGPEAPEAUIInspectable@@@Z @ 0x1801F7A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_GetPropertyValue(
        HSTRING *this,
        const WCHAR *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  PROPVARIANT propvar; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147024809;
  if ( CompareStringOrdinal(a2, -1, L"DisplayData", -1, 1) == 2 )
  {
    propvar.hVal.QuadPart = (LONGLONG)WindowsGetStringRawBuffer(this[14], 0LL);
    propvar.vt = 31;
    return (unsigned int)PropVariantToWinRTPropertyValue(
                           &propvar,
                           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                           (void **)a3);
  }
  return v5;
}
