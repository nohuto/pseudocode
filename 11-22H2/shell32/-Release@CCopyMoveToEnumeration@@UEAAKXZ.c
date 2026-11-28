/*
 * XREFs of ?Release@CCopyMoveToEnumeration@@UEAAKXZ @ 0x1805E0EA0
 * Callers:
 *     ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z @ 0x1805DF540 (-CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCCopyMoveToEnumeration@@QEAAPEAXI@Z @ 0x1805DF01C (--_GCCopyMoveToEnumeration@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToEnumeration::Release(CCopyMoveToEnumeration *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CCopyMoveToEnumeration::`scalar deleting destructor'(this);
  return v1;
}
