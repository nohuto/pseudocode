/*
 * XREFs of ?Search@?$CDSA_Base@UTRACKEDOPERATION@@@@QEBAHPEBUTRACKEDOPERATION@@HP6AH00_J@Z1I@Z
 * Callers:
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 * Callees:
 *     ?s_CompareOperationID@CTrackEvents@@CAHPEBUTRACKEDOPERATION@@0_J@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CDSA_Base<TRACKEDOPERATION>::Search(HDSA *a1, LPCWSTR *a2)
{
  HDSA v2; // rax
  int v5; // edi
  unsigned int v6; // ebx
  const WCHAR **ItemPtr; // rax

  v2 = *a1;
  if ( !*a1 )
  {
    return 0xFFFFFFFFLL;
  }
  v5 = *(_DWORD *)v2;
  v6 = 0;
  if ( *(int *)v2 <= 0 )
  {
    return 0xFFFFFFFFLL;
  }
  while ( 1 )
  {
    ItemPtr = (const WCHAR **)DSA_GetItemPtr(*a1, v6);
    if ( !CTrackEvents::s_CompareOperationID(a2, ItemPtr) )
    {
      break;
    }
    if ( (int)++v6 >= v5 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  return v6;
}
