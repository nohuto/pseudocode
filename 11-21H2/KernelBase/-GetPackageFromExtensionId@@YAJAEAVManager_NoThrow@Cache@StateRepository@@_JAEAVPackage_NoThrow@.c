/*
 * XREFs of ?GetPackageFromExtensionId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JAEAVPackage_NoThrow@Entity@23@@Z @ 0x180122D3C
 * Callers:
 *     ?CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z @ 0x1801211B8 (-CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z.c)
 *     GetPackageFamilyNameFromProgId @ 0x180126060 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180120DA0 (--1ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180122294 (-Get@ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4Ca.c)
 *     ?GetByApplication@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180122C54 (-GetByApplication@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4Ca.c)
 */

__int64 __fastcall GetPackageFromExtensionId(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        struct StateRepository::Cache::Entity::Package_NoThrow *a3)
{
  int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int128 v12; // [rsp+30h] [rbp-50h] BYREF
  int v13; // [rsp+40h] [rbp-40h]
  int v14; // [rsp+44h] [rbp-3Ch]
  __int64 v15; // [rsp+48h] [rbp-38h]
  __int128 v16; // [rsp+50h] [rbp-30h]
  __int128 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+70h] [rbp-10h]
  int v19; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  int v21; // [rsp+A8h] [rbp+28h] BYREF

  v13 = 0;
  v14 = 0;
  v15 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v12 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  LOBYTE(v21) = 0;
  v5 = StateRepository::Cache::Entity::ApplicationExtension_NoThrow::Get(a1, a2, 1LL, (__int64)&v12, (bool *)&v21);
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( (_BYTE)v21 )
    {
      v10 = StateRepository::Cache::Entity::Package_NoThrow::GetByApplication(
              a1,
              *((__int64 *)&v12 + 1),
              v6,
              (__int64)a3,
              (bool *)&v21);
      v7 = v10;
      if ( v10 < 0 )
      {
        v8 = (unsigned int)v10;
        v9 = 173LL;
        goto LABEL_10;
      }
      if ( (_BYTE)v21 )
      {
        v7 = 0;
        goto LABEL_12;
      }
      v9 = 174LL;
    }
    else
    {
      v9 = 170LL;
    }
    v7 = -2147023728;
    v8 = 2147943568LL;
    goto LABEL_10;
  }
  v8 = (unsigned int)v5;
  v9 = 169LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v8);
LABEL_12:
  StateRepository::Cache::Entity::ApplicationExtension_NoThrow::~ApplicationExtension_NoThrow((StateRepository::Cache::Entity::ApplicationExtension_NoThrow *)&v12);
  return v7;
}
