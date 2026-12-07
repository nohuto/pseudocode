/*
 * XREFs of ?SetFromRegistry@IconLocation@CExtractIcon@@QEAAJPEAG@Z
 * Callers:
 *     ?SetKey@CExtractIcon@@UEAAJPEAUHKEY__@@@Z
 * Callees:
 *     ?Set@IconLocation@CExtractIcon@@QEAAJPEBGH@Z
 */

HRESULT __fastcall CExtractIcon::IconLocation::SetFromRegistry(LPVOID *this, unsigned __int16 *a2)
{
  int v4; // eax

  CoTaskMemFree(*this);
  *this = 0LL;
  v4 = PathParseIconLocationW(a2);
  return CExtractIcon::IconLocation::Set((CExtractIcon::IconLocation *)this, a2, v4);
}
