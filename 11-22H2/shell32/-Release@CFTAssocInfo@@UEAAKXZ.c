/*
 * XREFs of ?Release@CFTAssocInfo@@UEAAKXZ @ 0x1805C0C90
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECFTAssocInfo@@EEAAPEAXI@Z @ 0x1805BF770 (--_ECFTAssocInfo@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFTAssocInfo::Release(CFTAssocInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 406);
  if ( !v1 && this )
    CFTAssocInfo::`vector deleting destructor'(this, 1);
  return v1;
}
