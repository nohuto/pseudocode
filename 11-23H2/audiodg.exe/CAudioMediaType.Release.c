/*
 * XREFs of ?Release@CAudioMediaType@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioMediaType@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 */

__int64 __fastcall CAudioMediaType::Release(CAudioMediaType *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CAudioMediaType::~CAudioMediaType((void **)this);
    operator delete(this);
  }
  return v2;
}
