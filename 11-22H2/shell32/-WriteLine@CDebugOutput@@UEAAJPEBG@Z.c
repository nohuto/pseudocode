/*
 * XREFs of ?WriteLine@CDebugOutput@@UEAAJPEBG@Z @ 0x180358F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDebugOutput::WriteLine(const WCHAR *this, const unsigned __int16 *a2)
{
  OutputDebugStringW(this + 8);
  OutputDebugStringW(a2);
  OutputDebugStringW(L"\n\r");
  return 0LL;
}
