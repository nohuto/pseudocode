/*
 * XREFs of ??1CAudioMediaType@@MEAA@XZ
 * Callers:
 *     ??_ECAudioMediaType@@MEAAPEAXI@Z
 *     ?Create@CAudioMediaType@@SAJPEBUtWAVEFORMATEX@@IPEAPEAUIAudioMediaType@@MH@Z
 *     ?Release@CAudioMediaType@@UEAAKXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CAudioMediaType::~CAudioMediaType(void **this)
{
  *this = &CAudioMediaType::`vftable';
  operator delete(this[2]);
  this[2] = 0LL;
}
