/*
 * XREFs of ?ContextToObject@FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180151D6C
 * Callers:
 *     ?Get@FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18015264C (-Get@FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4Cac.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x1800265E4 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z @ 0x18007930C (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::FileTypeAssociation_NoThrow::ContextToObject(
        StateRepository::Cache::Context_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int Field; // edi
  __int64 v9; // rdx
  unsigned __int16 *v11; // rcx
  int v12; // ebx
  unsigned __int16 *v13; // rcx
  unsigned __int16 **v14; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v15; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v16; // [rsp+28h] [rbp-18h] BYREF
  char v17; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( a3 && (a3 & 1) == 0 )
    goto LABEL_7;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Extension", (unsigned int *)(a2 + 8));
  if ( Field < 0 )
  {
    v9 = 799LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      (const char *)(unsigned int)Field);
    return (unsigned int)Field;
  }
  if ( a3 )
  {
LABEL_7:
    if ( (a3 & 2) == 0 )
      goto LABEL_14;
  }
  v16 = 0LL;
  v14 = (unsigned __int16 **)(a2 + 16);
  v17 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"FileType", &v16);
  if ( v17 )
  {
    v11 = *v14;
    *v14 = v16;
    if ( v11 )
      SRCache_Free(v11);
  }
  if ( Field < 0 )
  {
    v9 = 803LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_14:
    if ( (a3 & 4) == 0 )
      goto LABEL_20;
  }
  v16 = 0LL;
  v15 = (unsigned __int16 **)(a2 + 24);
  v17 = 1;
  v12 = StateRepository::Cache::Context_NoThrow::GetField(a1, L"ProgID", &v16);
  if ( v17 )
  {
    v13 = *v15;
    *v15 = v16;
    if ( v13 )
      SRCache_Free(v13);
  }
  if ( v12 >= 0 )
  {
LABEL_20:
    *(_QWORD *)a2 = a4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x327,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
}
