/*
 * XREFs of ??1CExtractIcon@@UEAA@XZ @ 0x18010529C
 * Callers:
 *     ??_ECExtractIcon@@UEAAPEAXI@Z @ 0x180105260 (--_ECExtractIcon@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExtractIcon::~CExtractIcon(LPVOID *this)
{
  CoTaskMemFree(this[11]);
  this[11] = 0LL;
  CoTaskMemFree(this[9]);
  this[9] = 0LL;
  CoTaskMemFree(this[7]);
  this[7] = 0LL;
  CoTaskMemFree(this[5]);
  this[5] = 0LL;
  *this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  this[1] = &CExtractIconBase::`vftable'{for `IExtractIconW'};
}
