/*
 * XREFs of ?Release@CMountedVolume@@UEAAKXZ
 * Callers:
 *     ?Release@CMountedVolume@@W7EAAKXZ
 *     CMountedVolume_CreateInstance
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CMountedVolume::Release(CMountedVolume *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CMountedVolume::`vftable'{for `IMountedVolume'};
    *((_QWORD *)this + 1) = &CMountedVolume::`vftable'{for `IDataObject'};
    operator delete(this);
  }
  return v1;
}
