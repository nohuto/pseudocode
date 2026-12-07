/*
 * XREFs of ?Release@CTopViewCommandEnumerator@@UEAAKXZ
 * Callers:
 *     ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CTopViewCommandEnumerator@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CTopViewCommandEnumerator::Release(CTopViewCommandEnumerator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CTopViewCommandEnumerator::~CTopViewCommandEnumerator(this);
    operator delete(this);
  }
  return v2;
}
