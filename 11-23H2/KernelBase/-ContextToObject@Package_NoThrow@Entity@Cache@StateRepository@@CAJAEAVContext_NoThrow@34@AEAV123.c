/*
 * XREFs of ?ContextToObject@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x1800262A0
 * Callers:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180025970 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x1800265E4 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z @ 0x18007930C (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::ContextToObject(
        StateRepository::Cache::Context_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int Field; // r14d
  unsigned __int16 *v9; // rcx
  unsigned __int16 *v10; // rcx
  unsigned __int16 *v11; // rcx
  int Field_UInt64; // eax
  unsigned __int16 *v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  unsigned __int16 **v18; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v19; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v20; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v21; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v22; // [rsp+28h] [rbp-18h] BYREF
  char v23; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( a3 && (a3 & 1) == 0 )
    goto LABEL_8;
  v22 = 0LL;
  v18 = (unsigned __int16 **)(a2 + 8);
  v23 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"PackageFullName", &v22);
  if ( v23 )
  {
    v9 = *v18;
    *v18 = v22;
    if ( v9 )
      SRCache_Free(v9);
  }
  if ( Field < 0 )
  {
    v17 = 1959LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)Field);
    return (unsigned int)Field;
  }
  if ( a3 )
  {
LABEL_8:
    if ( (a3 & 2) == 0 )
      goto LABEL_9;
  }
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"PackageFamily", (unsigned int *)(a2 + 16));
  if ( Field < 0 )
  {
    v17 = 1963LL;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_9:
    if ( (a3 & 4) == 0 )
      goto LABEL_12;
  }
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"PackageType", (unsigned int *)(a2 + 24));
  if ( Field < 0 )
  {
    v17 = 1967LL;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_12:
    if ( (a3 & 8) == 0 )
      goto LABEL_15;
  }
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Flags", (unsigned int *)(a2 + 28));
  if ( Field < 0 )
  {
    v17 = 1971LL;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_15:
    if ( (a3 & 0x10) == 0 )
      goto LABEL_18;
  }
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Flags2", (unsigned int *)(a2 + 32));
  if ( Field < 0 )
  {
    v17 = 1975LL;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_18:
    if ( (a3 & 0x20) == 0 )
      goto LABEL_21;
  }
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"PackageOrigin", (unsigned int *)(a2 + 36));
  if ( Field < 0 )
  {
    v17 = 1979LL;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_21:
    if ( (a3 & 0x40) == 0 )
      goto LABEL_22;
  }
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Volume", (unsigned int *)(a2 + 40));
  if ( Field < 0 )
  {
    v17 = 1983LL;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_22:
    if ( (a3 & 0x80u) == 0LL )
      goto LABEL_23;
  }
  Field_UInt64 = SRCacheContext_GetField_UInt64(*(_QWORD *)a1, L"OSMaxVersionTested", a2 + 48);
  Field = Field_UInt64;
  if ( Field_UInt64 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x230,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)Field_UInt64);
    v17 = 1987LL;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_23:
    if ( (a3 & 0x100) == 0 )
      goto LABEL_29;
  }
  v22 = 0LL;
  v19 = (unsigned __int16 **)(a2 + 56);
  v23 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"InstalledLocation", &v22);
  if ( v23 )
  {
    v10 = *v19;
    *v19 = v22;
    if ( v10 )
      SRCache_Free(v10);
  }
  if ( Field < 0 )
  {
    v17 = 1991LL;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_29:
    if ( (a3 & 0x200) == 0 )
      goto LABEL_35;
  }
  v22 = 0LL;
  v20 = (unsigned __int16 **)(a2 + 64);
  v23 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"MutableLink", &v22);
  if ( v23 )
  {
    v11 = *v20;
    *v20 = v22;
    if ( v11 )
      SRCache_Free(v11);
  }
  if ( Field < 0 )
  {
    v17 = 1995LL;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_35:
    if ( (a3 & 0x400) == 0 )
      goto LABEL_36;
  }
  v22 = 0LL;
  v21 = (unsigned __int16 **)(a2 + 72);
  v23 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"MutableLocation", &v22);
  if ( v23 )
  {
    v14 = *v21;
    *v21 = v22;
    if ( v14 )
      SRCache_Free(v14);
  }
  if ( Field < 0 )
  {
    v17 = 1999LL;
    goto LABEL_55;
  }
  if ( a3 )
  {
LABEL_36:
    if ( (a3 & 0x800) == 0 )
    {
LABEL_37:
      *(_QWORD *)a2 = a4;
      return 0LL;
    }
  }
  v15 = StateRepository::Cache::Context_NoThrow::GetField(a1, L"TargetDeviceFamilyName", (unsigned int *)(a2 + 80));
  v16 = v15;
  if ( v15 >= 0 )
    goto LABEL_37;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7D3,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    (const char *)(unsigned int)v15);
  return v16;
}
