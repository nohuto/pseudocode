/*
 * XREFs of ?Release@CSFStorageEnum@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSFStorageEnum@@IEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CSFStorageEnum::Release(CSFStorageEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CSFStorageEnum::~CSFStorageEnum(this);
    operator delete(this);
  }
  return v2;
}
