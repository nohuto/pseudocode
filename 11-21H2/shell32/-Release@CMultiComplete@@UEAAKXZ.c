/*
 * XREFs of ?Release@CMultiComplete@@UEAAKXZ @ 0x1805057B0
 * Callers:
 *     ?Release@CMultiComplete@@W7EAAKXZ @ 0x180148530 (-Release@CMultiComplete@@W7EAAKXZ.c)
 *     ?CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x180504C6C (-CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CMultiComplete@@AEAA@XZ @ 0x180504AB4 (--1CMultiComplete@@AEAA@XZ.c)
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
