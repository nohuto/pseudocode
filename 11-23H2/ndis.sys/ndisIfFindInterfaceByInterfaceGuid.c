/*
 * XREFs of ?ndisIfFindInterfaceByInterfaceGuid@@YAPEAU_NDIS_IF_BLOCK@@PEBU_GUID@@@Z
 * Callers:
 *     ?IsIfBlockAvailable@@YA_NAEBU_GUID@@@Z
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisIfAliasChange@@YAJPEBU_UNICODE_STRING@@0@Z
 *     ?ndisIfCreateOrUpdateInterface@@YAXAEBU_GUID@@@Z
 *     ndisConvertIdentifierForNetworkInterface
 * Callees:
 *     <none>
 */

struct _LIST_ENTRY *__fastcall ndisIfFindInterfaceByInterfaceGuid(const struct _GUID *a1)
{
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v3; // r8
  unsigned __int64 v4; // rcx

  Flink = ndisIfList.Flink;
  v3 = 0LL;
  while ( Flink != &ndisIfList )
  {
    v4 = *(_QWORD *)&a1->Data1 - *(unsigned __int64 *)((char *)&Flink[-44].Blink + 4);
    if ( *(_LIST_ENTRY **)&a1->Data1 == *(_LIST_ENTRY **)((char *)&Flink[-44].Blink + 4) )
    {
      v4 = *(_QWORD *)a1->Data4 - *(unsigned __int64 *)((char *)&Flink[-43].Flink + 4);
    }
    if ( !v4 )
    {
      return Flink - 77;
    }
    Flink = Flink->Flink;
  }
  return (struct _LIST_ENTRY *)v3;
}
