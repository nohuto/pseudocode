/*
 * XREFs of ?Release@CCopyMoveToEnumeration@@UEAAKXZ @ 0x180543CE0
 * Callers:
 *     ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z @ 0x180542478 (-CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCCopyMoveToEnumeration@@QEAAPEAXI@Z @ 0x180541F7C (--_GCCopyMoveToEnumeration@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToEnumeration::Release(CCopyMoveToEnumeration *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CCopyMoveToEnumeration::`scalar deleting destructor'(this);
  return v1;
}
