/*
 * XREFs of ?Release@CMultiComplete@@UEAAKXZ
 * Callers:
 *     ?CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CMultiComplete@@W7EAAKXZ
 * Callees:
 *     ??1CMultiComplete@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CMultiComplete::Release(CMultiComplete *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CMultiComplete::~CMultiComplete(this);
    operator delete(this);
  }
  return v2;
}
