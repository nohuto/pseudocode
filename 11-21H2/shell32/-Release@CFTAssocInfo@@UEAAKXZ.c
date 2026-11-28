/*
 * XREFs of ?Release@CFTAssocInfo@@UEAAKXZ @ 0x18052B950
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECFTAssocInfo@@EEAAPEAXI@Z @ 0x18052A460 (--_ECFTAssocInfo@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFTAssocInfo::Release(CFTAssocInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 406);
  if ( !v1 && this )
    CFTAssocInfo::`vector deleting destructor'(this, 1);
  return v1;
}
