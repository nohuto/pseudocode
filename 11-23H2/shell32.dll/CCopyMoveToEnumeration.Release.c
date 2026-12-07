/*
 * XREFs of ?Release@CCopyMoveToEnumeration@@UEAAKXZ
 * Callers:
 *     ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??_GCCopyMoveToEnumeration@@QEAAPEAXI@Z
 */

__int64 __fastcall CCopyMoveToEnumeration::Release(CCopyMoveToEnumeration *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CCopyMoveToEnumeration::`scalar deleting destructor'(this);
  }
  return v1;
}
