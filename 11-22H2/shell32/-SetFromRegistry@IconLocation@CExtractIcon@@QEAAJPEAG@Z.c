/*
 * XREFs of ?SetFromRegistry@IconLocation@CExtractIcon@@QEAAJPEAG@Z @ 0x180352430
 * Callers:
 *     ?SetKey@CExtractIcon@@UEAAJPEAUHKEY__@@@Z @ 0x180352490 (-SetKey@CExtractIcon@@UEAAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIcon::IconLocation::SetFromRegistry(LPVOID *this, unsigned __int16 *a2)
{
  int v4; // eax

  CoTaskMemFree(*this);
  *this = 0LL;
  v4 = PathParseIconLocationW(a2);
  return CExtractIcon::IconLocation::Set((CExtractIcon::IconLocation *)this, a2, v4);
}
