/*
 * XREFs of ?ContextToObject@AppUriHandler_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x1801513F8
 * Callers:
 *     ?Get@AppUriHandler_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18015228C (-Get@AppUriHandler_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlag.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x1800265E4 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z @ 0x18007930C (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::AppUriHandler_NoThrow::ContextToObject(
        StateRepository::Cache::Context_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int Field; // edi
  unsigned __int16 *v9; // rcx
  __int64 v10; // rdx
  unsigned __int16 *v12; // rcx
  unsigned __int16 *v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  unsigned __int16 **v16; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v17; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v18; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v19; // [rsp+28h] [rbp-18h] BYREF
  char v20; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( a3 && (a3 & 1) == 0 )
    goto LABEL_10;
  v19 = 0LL;
  v16 = (unsigned __int16 **)(a2 + 8);
  v20 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"HostName", &v19);
  if ( v20 )
  {
    v9 = *v16;
    *v16 = v19;
    if ( v9 )
      SRCache_Free(v9);
  }
  if ( Field < 0 )
  {
    v10 = 955LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-AppUriHandler.hpp",
      (const char *)(unsigned int)Field);
    return (unsigned int)Field;
  }
  if ( a3 )
  {
LABEL_10:
    if ( (a3 & 2) == 0 )
      goto LABEL_17;
  }
  v19 = 0LL;
  v17 = (unsigned __int16 **)(a2 + 16);
  v20 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Path", &v19);
  if ( v20 )
  {
    v12 = *v17;
    *v17 = v19;
    if ( v12 )
      SRCache_Free(v12);
  }
  if ( Field < 0 )
  {
    v10 = 959LL;
    goto LABEL_8;
  }
  if ( a3 )
  {
LABEL_17:
    if ( (a3 & 4) == 0 )
      goto LABEL_21;
  }
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Extension", (unsigned int *)(a2 + 24));
  if ( Field < 0 )
  {
    v10 = 963LL;
    goto LABEL_8;
  }
  if ( a3 )
  {
LABEL_21:
    if ( (a3 & 8) == 0 )
      goto LABEL_28;
  }
  v19 = 0LL;
  v18 = (unsigned __int16 **)(a2 + 32);
  v20 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"ProgID", &v19);
  if ( v20 )
  {
    v13 = *v18;
    *v18 = v19;
    if ( v13 )
      SRCache_Free(v13);
  }
  if ( Field < 0 )
  {
    v10 = 967LL;
    goto LABEL_8;
  }
  if ( a3 )
  {
LABEL_28:
    if ( (a3 & 0x10) == 0 )
      goto LABEL_31;
  }
  v14 = StateRepository::Cache::Context_NoThrow::GetField(a1, L"AppUriHandlerGroup", (unsigned int *)(a2 + 40));
  v15 = v14;
  if ( v14 >= 0 )
  {
LABEL_31:
    *(_QWORD *)a2 = a4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CB,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-AppUriHandler.hpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
}
