/*
 * XREFs of ??1CTTFProps@@UEAA@XZ
 * Callers:
 *     ??_ECTTFProps@@UEAAPEAXI@Z
 * Callees:
 *     ?_UnMapFile@CTTFProps@@AEAAXXZ
 */

void __fastcall CTTFProps::~CTTFProps(LPVOID *this)
{
  *this = &CTTFProps::`vftable';
  CTTFProps::_UnMapFile((CTTFProps *)this);
  CoTaskMemFree(this[10]);
  CoTaskMemFree(this[11]);
  CoTaskMemFree(this[12]);
  CoTaskMemFree(this[13]);
  CoTaskMemFree(this[14]);
  CoTaskMemFree(this[15]);
  CoTaskMemFree(this[17]);
  CoTaskMemFree(this[18]);
  *this = &CFontProps::`vftable';
}
