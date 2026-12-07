/*
 * XREFs of ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadOnlyRandomAccessStream::GetRuntimeClassName(CReadOnlyRandomAccessStream *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Streams.IRandomAccessStream", 0x2Bu, a2);
}
