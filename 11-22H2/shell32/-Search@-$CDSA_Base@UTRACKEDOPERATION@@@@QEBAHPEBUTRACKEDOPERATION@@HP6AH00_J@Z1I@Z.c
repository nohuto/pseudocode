/*
 * XREFs of ?Search@?$CDSA_Base@UTRACKEDOPERATION@@@@QEBAHPEBUTRACKEDOPERATION@@HP6AH00_J@Z1I@Z @ 0x1801DCACE
 * Callers:
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1801DC910 (-OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?s_CompareOperationID@CTrackEvents@@CAHPEBUTRACKEDOPERATION@@0_J@Z @ 0x1801DCB3E (-s_CompareOperationID@CTrackEvents@@CAHPEBUTRACKEDOPERATION@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<TRACKEDOPERATION>::Search(HDSA *a1, const struct TRACKEDOPERATION *a2)
{
  HDSA v2; // rax
  int v5; // edi
  unsigned int v6; // ebx
  const struct TRACKEDOPERATION *ItemPtr; // rax

  v2 = *a1;
  if ( !*a1 )
    return 0xFFFFFFFFLL;
  v5 = *(_DWORD *)v2;
  v6 = 0;
  if ( *(int *)v2 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const struct TRACKEDOPERATION *)DSA_GetItemPtr(*a1, v6);
    if ( !(unsigned int)CTrackEvents::s_CompareOperationID(a2, ItemPtr, 0LL) )
      break;
    if ( (int)++v6 >= v5 )
      return 0xFFFFFFFFLL;
  }
  return v6;
}
