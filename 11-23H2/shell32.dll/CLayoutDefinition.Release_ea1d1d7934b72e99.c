/*
 * XREFs of ?Release@CLayoutDefinition@@UEAAKXZ
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CLayoutDefinition@@W7EAAKXZ
 * Callees:
 *     ??_GCLayoutDefinition@@UEAAPEAXI@Z
 */

__int64 __fastcall CLayoutDefinition::Release(CLayoutDefinition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    CLayoutDefinition::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
