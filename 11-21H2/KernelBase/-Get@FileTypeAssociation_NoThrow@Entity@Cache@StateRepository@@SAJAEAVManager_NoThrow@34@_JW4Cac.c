/*
 * XREFs of ?Get@FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18012251C
 * Callers:
 *     ?Get@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@FileTypeAssociation_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180122444 (-Get@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Fi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContextToObject@FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180121C94 (-ContextToObject@FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThro.c)
 *     ?Open@FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180123A90 (-Open@FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAV.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::Get(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        bool *a5)
{
  unsigned int v8; // ebx
  bool *v9; // rsi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      (const char *)0x80070057LL);
    return v8;
  }
  v9 = a5;
  v15 = 0LL;
  v10 = StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::Open(
          a1,
          a2,
          (struct StateRepository::Cache::Context_NoThrow *)&v15,
          a5);
  v8 = v10;
  if ( v10 < 0 )
  {
    v11 = 170LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      (const char *)(unsigned int)v10);
    goto LABEL_10;
  }
  if ( *v9 )
  {
    v10 = StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::ContextToObject(
            (StateRepository::Cache::Context_NoThrow *)&v15,
            a4,
            a3,
            a2);
    v8 = v10;
    if ( v10 < 0 )
    {
      v11 = 175LL;
      goto LABEL_8;
    }
  }
  v8 = 0;
LABEL_10:
  v12 = v15;
  v15 = 0LL;
  if ( v12 )
    SRCacheContext_Close(v12);
  return v8;
}
