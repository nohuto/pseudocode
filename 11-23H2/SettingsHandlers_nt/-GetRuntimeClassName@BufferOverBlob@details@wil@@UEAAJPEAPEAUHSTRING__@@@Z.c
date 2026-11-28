/*
 * XREFs of ?GetRuntimeClassName@BufferOverBlob@details@wil@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D9F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::BufferOverBlob::GetRuntimeClassName(wil::details::BufferOverBlob *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Streams.IBuffer", 0x1Fu, a2);
}
