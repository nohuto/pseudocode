/*
 * XREFs of GetPackageFamilyNameFromProgId @ 0x180155FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18001F530 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800266CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ??1?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@QEAA@XZ @ 0x180150E5C (--1-$Array@_JV-$ContainerOperations@_J_J@Common@@VNoKey@2@V-$ContainerOperations@VNoKey@Common@@.c)
 *     ?GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@@Z @ 0x180152914 (-GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV-$A.c)
 *     ?GetPackageFromExtensionId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JAEAVPackage_NoThrow@Entity@23@@Z @ 0x180152ED8 (-GetPackageFromExtensionId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JAEAVPackage_NoThrow@.c)
 */

__int64 __fastcall GetPackageFamilyNameFromProgId(unsigned __int16 *a1, _DWORD *a2, void *a3)
{
  int ApplicationExtensionIdsFromProgId; // ebx
  __int64 v7; // rdx
  __int64 *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // edx
  bool v13; // sf
  int v15[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 **v16; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h]
  char v19; // [rsp+40h] [rbp-C0h]
  unsigned int v20; // [rsp+48h] [rbp-B8h] BYREF
  LPCWCH lpString1[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h]
  __int128 v23; // [rsp+68h] [rbp-98h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  __int64 v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  __int128 v27; // [rsp+90h] [rbp-70h]
  int v28; // [rsp+A0h] [rbp-60h]
  _QWORD v29[30]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  if ( !a1 )
  {
    ApplicationExtensionIdsFromProgId = -2147467261;
    v7 = 834LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)ApplicationExtensionIdsFromProgId);
    return (unsigned int)ApplicationExtensionIdsFromProgId;
  }
  if ( !*a1 )
  {
    v7 = 835LL;
LABEL_33:
    ApplicationExtensionIdsFromProgId = -2147024809;
    goto LABEL_34;
  }
  if ( !a2 || !*a2 )
  {
    v7 = 836LL;
    goto LABEL_33;
  }
  if ( !a3 )
  {
    v7 = 837LL;
    goto LABEL_33;
  }
  *(_QWORD *)v15 = 0LL;
  v16 = (__int64 **)v15;
  v17 = 0LL;
  LOBYTE(v18) = 1;
  ApplicationExtensionIdsFromProgId = SRCacheManager_Open(0LL, &v17);
  if ( (_BYTE)v18 )
  {
    v8 = *v16;
    *v16 = v17;
    if ( v8 )
      SRCacheManager_Close(v8);
  }
  if ( ApplicationExtensionIdsFromProgId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)ApplicationExtensionIdsFromProgId);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x349,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)ApplicationExtensionIdsFromProgId);
    goto LABEL_14;
  }
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 1;
  ApplicationExtensionIdsFromProgId = GetApplicationExtensionIdsFromProgId(
                                        (struct StateRepository::Cache::Manager_NoThrow *)v15,
                                        a1,
                                        &v16);
  if ( ApplicationExtensionIdsFromProgId >= 0 )
  {
    if ( !v18 )
    {
      ApplicationExtensionIdsFromProgId = -2147023728;
      v10 = 846LL;
      goto LABEL_18;
    }
    v22 = 0LL;
    *(_OWORD *)lpString1 = 0LL;
    v27 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v28 = 0;
    v23 = 0LL;
    ApplicationExtensionIdsFromProgId = GetPackageFromExtensionId(
                                          (struct StateRepository::Cache::Manager_NoThrow *)v15,
                                          **v16,
                                          (struct StateRepository::Cache::Entity::Package_NoThrow *)lpString1);
    if ( ApplicationExtensionIdsFromProgId >= 0 )
    {
      memset_0(v29, 0, sizeof(v29));
      v20 = 240;
      ApplicationExtensionIdsFromProgId = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                                            (WCHAR *)lpString1[1],
                                            v12,
                                            &v20,
                                            v29);
      if ( !ApplicationExtensionIdsFromProgId )
        ApplicationExtensionIdsFromProgId = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
                                              v29,
                                              a2,
                                              a3);
      v13 = ApplicationExtensionIdsFromProgId < 0;
      if ( ApplicationExtensionIdsFromProgId > 0 )
      {
        ApplicationExtensionIdsFromProgId = (unsigned __int16)ApplicationExtensionIdsFromProgId | 0x80070000;
        v13 = ApplicationExtensionIdsFromProgId < 0;
      }
      if ( !v13 )
        goto LABEL_25;
      v11 = 852LL;
    }
    else
    {
      v11 = 850LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)ApplicationExtensionIdsFromProgId);
LABEL_25:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)lpString1);
    goto LABEL_19;
  }
  v10 = 844LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)ApplicationExtensionIdsFromProgId);
LABEL_19:
  Common::Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>::~Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>((__int64)&v16);
LABEL_14:
  v9 = *(_QWORD *)v15;
  *(_QWORD *)v15 = 0LL;
  if ( v9 )
    SRCacheManager_Close(v9);
  return (unsigned int)ApplicationExtensionIdsFromProgId;
}
