/*
 * XREFs of ?ContextToObject@Application_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180151928
 * Callers:
 *     ?Get@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18015247C (-Get@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x1800265E4 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z @ 0x18007930C (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Application_NoThrow::ContextToObject(
        StateRepository::Cache::Context_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int Field; // edi
  __int64 v9; // rdx
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v12; // rcx
  unsigned __int16 *v13; // rcx
  unsigned __int16 *v14; // rcx
  unsigned __int16 *v15; // rcx
  unsigned __int16 *v16; // rcx
  unsigned __int16 *v17; // rcx
  int v18; // ebx
  unsigned __int16 *v19; // rcx
  unsigned __int16 **v20; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v21; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v22; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v23; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v24; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v25; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v26; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v27; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v28; // [rsp+28h] [rbp-18h] BYREF
  char v29; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( a3 && (a3 & 1) == 0 )
    goto LABEL_7;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Package", (unsigned int *)(a2 + 8));
  if ( Field < 0 )
  {
    v9 = 1039LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)(unsigned int)Field);
    return (unsigned int)Field;
  }
  if ( a3 )
  {
LABEL_7:
    if ( (a3 & 2) == 0 )
      goto LABEL_11;
  }
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Index", (unsigned int *)(a2 + 16));
  if ( Field < 0 )
  {
    v9 = 1043LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_11:
    if ( (a3 & 4) == 0 )
      goto LABEL_15;
  }
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Flags", (unsigned int *)(a2 + 20));
  if ( Field < 0 )
  {
    v9 = 1047LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_15:
    if ( (a3 & 8) == 0 )
      goto LABEL_22;
  }
  v28 = 0LL;
  v20 = (unsigned __int16 **)(a2 + 24);
  v29 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"PackageRelativeApplicationId", &v28);
  if ( v29 )
  {
    v11 = *v20;
    *v20 = v28;
    if ( v11 )
      SRCache_Free(v11);
  }
  if ( Field < 0 )
  {
    v9 = 1051LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_22:
    if ( (a3 & 0x10) == 0 )
      goto LABEL_29;
  }
  v28 = 0LL;
  v21 = (unsigned __int16 **)(a2 + 32);
  v29 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"ApplicationUserModelId", &v28);
  if ( v29 )
  {
    v12 = *v21;
    *v21 = v28;
    if ( v12 )
      SRCache_Free(v12);
  }
  if ( Field < 0 )
  {
    v9 = 1055LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_29:
    if ( (a3 & 0x20) == 0 )
      goto LABEL_33;
  }
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Activation", (unsigned int *)(a2 + 40));
  if ( Field < 0 )
  {
    v9 = 1059LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_33:
    if ( (a3 & 0x40) == 0 )
      goto LABEL_40;
  }
  v28 = 0LL;
  v22 = (unsigned __int16 **)(a2 + 48);
  v29 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"HostId", &v28);
  if ( v29 )
  {
    v13 = *v22;
    *v22 = v28;
    if ( v13 )
      SRCache_Free(v13);
  }
  if ( Field < 0 )
  {
    v9 = 1063LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_40:
    if ( (a3 & 0x80u) == 0LL )
      goto LABEL_47;
  }
  v28 = 0LL;
  v23 = (unsigned __int16 **)(a2 + 56);
  v29 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Parameters", &v28);
  if ( v29 )
  {
    v14 = *v23;
    *v23 = v28;
    if ( v14 )
      SRCache_Free(v14);
  }
  if ( Field < 0 )
  {
    v9 = 1067LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_47:
    if ( (a3 & 0x100) == 0 )
      goto LABEL_54;
  }
  v28 = 0LL;
  v24 = (unsigned __int16 **)(a2 + 64);
  v29 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"CurrentDirectoryPath", &v28);
  if ( v29 )
  {
    v15 = *v24;
    *v24 = v28;
    if ( v15 )
      SRCache_Free(v15);
  }
  if ( Field < 0 )
  {
    v9 = 1071LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_54:
    if ( (a3 & 0x200) == 0 )
      goto LABEL_61;
  }
  v28 = 0LL;
  v25 = (unsigned __int16 **)(a2 + 72);
  v29 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Executable", &v28);
  if ( v29 )
  {
    v16 = *v25;
    *v25 = v28;
    if ( v16 )
      SRCache_Free(v16);
  }
  if ( Field < 0 )
  {
    v9 = 1075LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_61:
    if ( (a3 & 0x400) == 0 )
      goto LABEL_68;
  }
  v28 = 0LL;
  v26 = (unsigned __int16 **)(a2 + 80);
  v29 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Entrypoint", &v28);
  if ( v29 )
  {
    v17 = *v26;
    *v26 = v28;
    if ( v17 )
      SRCache_Free(v17);
  }
  if ( Field < 0 )
  {
    v9 = 1079LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_68:
    if ( (a3 & 0x800) == 0 )
      goto LABEL_74;
  }
  v28 = 0LL;
  v27 = (unsigned __int16 **)(a2 + 88);
  v29 = 1;
  v18 = StateRepository::Cache::Context_NoThrow::GetField(a1, L"StartPage", &v28);
  if ( v29 )
  {
    v19 = *v27;
    *v27 = v28;
    if ( v19 )
      SRCache_Free(v19);
  }
  if ( v18 >= 0 )
  {
LABEL_74:
    *(_QWORD *)a2 = a4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43B,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)(unsigned int)v18);
    return (unsigned int)v18;
  }
}
