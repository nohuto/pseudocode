/*
 * XREFs of GetPackageFamilyNameFromProgId @ 0x180126060
 * Callers:
 *     <none>
 * Callees:
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800128C8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180037B50 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ??1?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@QEAA@XZ @ 0x180120CDC (--1-$Array@_JV-$ContainerOperations@_J_J@Common@@VNoKey@2@V-$ContainerOperations@VNoKey@Common@@.c)
 *     ?GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@@Z @ 0x1801227A4 (-GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV-$A.c)
 *     ?GetPackageFromExtensionId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JAEAVPackage_NoThrow@Entity@23@@Z @ 0x180122D3C (-GetPackageFromExtensionId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JAEAVPackage_NoThrow@.c)
 */

__int64 __fastcall GetPackageFamilyNameFromProgId(unsigned __int16 *a1, _DWORD *a2, void *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int ApplicationExtensionIdsFromProgId; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  int PackageFromExtensionId; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // edx
  bool v16; // sf
  __int64 v17; // rcx
  int v19[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v20; // [rsp+28h] [rbp-D8h] BYREF
  int *v21; // [rsp+30h] [rbp-D0h]
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  char v23; // [rsp+40h] [rbp-C0h]
  _QWORD v24[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h]
  char v26; // [rsp+60h] [rbp-A0h]
  LPCWCH lpString1[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h]
  __int128 v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  __int64 v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  __int128 v33; // [rsp+B0h] [rbp-50h]
  int v34; // [rsp+C0h] [rbp-40h]
  _DWORD v35[60]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  if ( !a1 )
  {
    v6 = -2147467261;
    v7 = 627LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( !*a1 )
  {
    v7 = 628LL;
LABEL_33:
    v6 = -2147024809;
    goto LABEL_34;
  }
  if ( !a2 || !*a2 )
  {
    v7 = 629LL;
    goto LABEL_33;
  }
  if ( !a3 )
  {
    v7 = 630LL;
    goto LABEL_33;
  }
  *(_QWORD *)v19 = 0LL;
  v21 = v19;
  v22 = 0LL;
  v23 = 1;
  v6 = SRCacheManager_Open(0LL, &v22);
  if ( v23 )
  {
    v8 = *(_QWORD *)v21;
    *(_QWORD *)v21 = v22;
    if ( v8 )
      SRCacheManager_Close(v8);
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27A,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_30;
  }
  v24[0] = 0LL;
  v24[1] = 0LL;
  v25 = 0LL;
  v26 = 1;
  ApplicationExtensionIdsFromProgId = GetApplicationExtensionIdsFromProgId(
                                        (struct StateRepository::Cache::Manager_NoThrow *)v19,
                                        a1,
                                        v24);
  v6 = ApplicationExtensionIdsFromProgId;
  if ( ApplicationExtensionIdsFromProgId >= 0 )
  {
    if ( !v25 )
    {
      v6 = -2147023728;
      v11 = 639LL;
      v10 = 2147943568LL;
      goto LABEL_18;
    }
    v28 = 0LL;
    *(_OWORD *)lpString1 = 0LL;
    v33 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v34 = 0;
    v29 = 0LL;
    PackageFromExtensionId = GetPackageFromExtensionId(
                               (struct StateRepository::Cache::Manager_NoThrow *)v19,
                               **(_QWORD **)v24[0],
                               (struct StateRepository::Cache::Entity::Package_NoThrow *)lpString1);
    v6 = PackageFromExtensionId;
    if ( PackageFromExtensionId >= 0 )
    {
      memset_0(v35, 0, sizeof(v35));
      v20 = 240;
      v6 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
             (WCHAR *)lpString1[1],
             v15,
             &v20,
             v35);
      if ( !v6 )
        v6 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
               (__int64)v35,
               a2,
               a3);
      v16 = v6 < 0;
      if ( v6 > 0 )
      {
        v6 = (unsigned __int16)v6 | 0x80070000;
        v16 = v6 < 0;
      }
      if ( !v16 )
        goto LABEL_28;
      v13 = (unsigned int)v6;
      v14 = 645LL;
    }
    else
    {
      v13 = (unsigned int)PackageFromExtensionId;
      v14 = 643LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v13);
LABEL_28:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)lpString1);
    goto LABEL_29;
  }
  v10 = (unsigned int)ApplicationExtensionIdsFromProgId;
  v11 = 637LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v10);
LABEL_29:
  Common::Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>::~Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>((__int64)v24);
LABEL_30:
  v17 = *(_QWORD *)v19;
  *(_QWORD *)v19 = 0LL;
  if ( v17 )
    SRCacheManager_Close(v17);
  return (unsigned int)v6;
}
