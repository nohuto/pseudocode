/*
 * XREFs of ?Get@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@FileTypeAssociation_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180152574
 * Callers:
 *     ?GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@@Z @ 0x180152914 (-GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV-$A.c)
 *     GetExtensionProgIds @ 0x1801555F0 (GetExtensionProgIds.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x18002669C (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     ?Get@FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18015264C (-Get@FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4Cac.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::FileTypeAssociationIndexIterator_NoThrow::Get(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4)
{
  bool v4; // zf
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // edi
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)a1 == 0LL;
  *a4 = 0;
  if ( v4 )
    return 0LL;
  v9 = *(unsigned int *)(a1 + 8);
  v16 = 0LL;
  v10 = StateRepository::Cache::Context_NoThrow::EnumerateData((StateRepository::Cache::Context_NoThrow *)a1, v9, &v16);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E2,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      (const char *)(unsigned int)v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FA,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      (const char *)v11);
    return v11;
  }
  if ( !v16 )
    return 0LL;
  v13 = StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::Get(*(_QWORD *)(a1 + 16), v16, a2, a3, a4);
  v14 = v13;
  if ( v13 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1FF,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
    (const char *)(unsigned int)v13);
  return v14;
}
