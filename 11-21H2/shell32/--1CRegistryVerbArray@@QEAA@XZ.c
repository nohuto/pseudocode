/*
 * XREFs of ??1CRegistryVerbArray@@QEAA@XZ @ 0x1804E7A2C
 * Callers:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x18036A048 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 */

void __fastcall CRegistryVerbArray::~CRegistryVerbArray(CRegistryVerbArray *this)
{
  struct _DSA *v2; // rcx

  v2 = *(struct _DSA **)this;
  if ( v2 )
  {
    DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CRegistryVerbArray::_ReleaseItem, 0LL);
    *(_QWORD *)this = 0LL;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 1);
}
