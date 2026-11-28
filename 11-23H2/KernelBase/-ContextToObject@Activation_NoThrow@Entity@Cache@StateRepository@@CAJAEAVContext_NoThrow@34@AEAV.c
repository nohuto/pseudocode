/*
 * XREFs of ?ContextToObject@Activation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x18015F9D0
 * Callers:
 *     ?Get@Activation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18015FB4C (-Get@Activation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x1800265E4 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z @ 0x18007930C (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Activation_NoThrow::ContextToObject(
        StateRepository::Cache::Context_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int Field; // ebx
  __int64 v8; // rdx
  unsigned __int16 *v10; // rcx
  unsigned __int16 *v11; // rcx
  unsigned __int16 **v12; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v13; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v14; // [rsp+28h] [rbp-18h] BYREF
  char v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Flags", (unsigned int *)(a2 + 16));
  if ( Field < 0 )
  {
    v8 = 816LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Activation.hpp",
      (const char *)(unsigned int)Field);
    return (unsigned int)Field;
  }
  v14 = 0LL;
  v12 = (unsigned __int16 **)(a2 + 32);
  v15 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Executable", &v14);
  if ( v15 )
  {
    v10 = *v12;
    *v12 = v14;
    if ( v10 )
      SRCache_Free(v10);
  }
  if ( Field < 0 )
  {
    v8 = 824LL;
    goto LABEL_3;
  }
  v14 = 0LL;
  v13 = (unsigned __int16 **)(a2 + 48);
  v15 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"RuntimeType", &v14);
  if ( v15 )
  {
    v11 = *v13;
    *v13 = v14;
    if ( v11 )
      SRCache_Free(v11);
  }
  if ( Field < 0 )
  {
    v8 = 832LL;
    goto LABEL_3;
  }
  *(_QWORD *)a2 = a4;
  return 0LL;
}
