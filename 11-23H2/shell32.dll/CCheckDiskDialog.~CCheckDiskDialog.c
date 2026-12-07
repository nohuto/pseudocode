/*
 * XREFs of ??1CCheckDiskDialog@@AEAA@XZ
 * Callers:
 *     ?Release@CCheckDiskDialog@@UEAAKXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCheckDiskDialog::~CCheckDiskDialog(LPVOID *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *this = &CCheckDiskDialog::`vftable';
  CoTaskMemFree(this[4]);
  v2 = this[6];
  if ( v2 )
  {
    CloseHandle(v2);
  }
  v3 = this[17];
  if ( v3 )
  {
    LocalFree(v3);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 12));
}
