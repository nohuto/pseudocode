/*
 * XREFs of ?ContextToObject@ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180121510
 * Callers:
 *     ?Get@ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180122294 (-Get@ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4Ca.c)
 * Callees:
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x180012210 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z @ 0x18007A310 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::ApplicationExtension_NoThrow::ContextToObject(
        StateRepository::Cache::Context_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int Field; // esi
  __int64 v9; // rdx
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v12; // rcx
  unsigned __int16 *v13; // rcx
  unsigned __int16 *v14; // rcx
  __int64 v15; // rcx
  int Field_Binary; // eax
  int v17; // ebx
  unsigned __int16 *v18; // rcx
  unsigned __int16 **v19; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v20; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v21; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v22; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v23; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v24; // [rsp+28h] [rbp-18h] BYREF
  char v25; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( a3 && (a3 & 1) == 0 )
    goto LABEL_7;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Application", (unsigned int *)(a2 + 8));
  if ( Field < 0 )
  {
    v9 = 944LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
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
    v9 = 948LL;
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
    v9 = 952LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_15:
    if ( (a3 & 8) == 0 )
      goto LABEL_22;
  }
  v24 = 0LL;
  v19 = (unsigned __int16 **)(a2 + 24);
  v25 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Category", &v24);
  if ( v25 )
  {
    v11 = *v19;
    *v19 = v24;
    if ( v11 )
      SRCache_Free(v11);
  }
  if ( Field < 0 )
  {
    v9 = 956LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_22:
    if ( (a3 & 0x10) == 0 )
      goto LABEL_26;
  }
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Activation", (unsigned int *)(a2 + 32));
  if ( Field < 0 )
  {
    v9 = 960LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_26:
    if ( (a3 & 0x20) == 0 )
      goto LABEL_33;
  }
  v24 = 0LL;
  v20 = (unsigned __int16 **)(a2 + 40);
  v25 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"HostId", &v24);
  if ( v25 )
  {
    v12 = *v20;
    *v20 = v24;
    if ( v12 )
      SRCache_Free(v12);
  }
  if ( Field < 0 )
  {
    v9 = 964LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_33:
    if ( (a3 & 0x40) == 0 )
      goto LABEL_40;
  }
  v24 = 0LL;
  v21 = (unsigned __int16 **)(a2 + 48);
  v25 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Parameters", &v24);
  if ( v25 )
  {
    v13 = *v21;
    *v21 = v24;
    if ( v13 )
      SRCache_Free(v13);
  }
  if ( Field < 0 )
  {
    v9 = 968LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_40:
    if ( (a3 & 0x80u) == 0LL )
      goto LABEL_47;
  }
  v24 = 0LL;
  v22 = (unsigned __int16 **)(a2 + 56);
  v25 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"CurrentDirectoryPath", &v24);
  if ( v25 )
  {
    v14 = *v22;
    *v22 = v24;
    if ( v14 )
      SRCache_Free(v14);
  }
  if ( Field < 0 )
  {
    v9 = 972LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_47:
    if ( (a3 & 0x100) == 0 )
      goto LABEL_56;
  }
  v15 = *(_QWORD *)a1;
  v24 = 0LL;
  v23 = (unsigned __int16 **)(a2 + 64);
  v25 = 1;
  Field_Binary = SRCacheContext_GetField_Binary(v15, L"_Dictionary", a2 + 72, &v24);
  v17 = Field_Binary;
  if ( Field_Binary >= 0 )
    v17 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24E,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)Field_Binary);
  if ( v25 )
  {
    v18 = *v23;
    *v23 = v24;
    if ( v18 )
      SRCache_Free(v18);
  }
  if ( v17 >= 0 )
  {
LABEL_56:
    *(_QWORD *)a2 = a4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D0,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)(unsigned int)v17);
    return (unsigned int)v17;
  }
}
