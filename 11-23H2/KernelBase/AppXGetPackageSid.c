/*
 * XREFs of AppXGetPackageSid @ 0x18000E4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18000E7F0 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18000EBC8 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18000EC48 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1?$AutoPtr@VAppXMiniRepository@@$1??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAV1@@Z@Common@@QEAA@XZ @ 0x18015B628 (--1-$AutoPtr@VAppXMiniRepository@@$1--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAV1@.c)
 */

__int64 __fastcall AppXGetPackageSid(unsigned __int16 *a1, PVOID *a2)
{
  int v3; // eax
  bool v4; // dl
  unsigned int v5; // ebx
  int v6; // eax
  PVOID *v7; // rbx
  int PackageInformationForCreateProcess; // eax
  unsigned int v9; // esi
  PVOID v10; // rcx
  PVOID v11; // rcx
  HKEY v12; // rcx
  int v14; // [rsp+20h] [rbp-50h]
  int v15; // [rsp+20h] [rbp-50h]
  PVOID v16; // [rsp+40h] [rbp-30h] BYREF
  PVOID v17; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-20h] BYREF
  char v19[8]; // [rsp+60h] [rbp-10h] BYREF
  PVOID P; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  unsigned int v22; // [rsp+98h] [rbp+28h] BYREF
  int v23; // [rsp+A0h] [rbp+30h] BYREF
  PVOID v24; // [rsp+A8h] [rbp+38h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v3 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v18);
  v5 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v3,
      v14);
    return v5;
  }
  v16 = 0LL;
  v24 = 0LL;
  v17 = 0LL;
  v6 = AppXMiniRepository::Open(0LL, v4, (struct AppXMiniRepository **)&v24);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD1,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v6,
      v14);
    Common::GlobalHeap::Free(0LL);
    Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&v24);
    Common::GlobalHeap::Free(0LL);
    return v5;
  }
  v7 = (PVOID *)v24;
  PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                         (AppXMiniRepository *)v24,
                                         (const struct Common::COMMON_STRING *)v18,
                                         (struct Common::COMMON_STRING *)v19,
                                         &v16,
                                         &v23,
                                         (struct _SID_AND_ATTRIBUTES **)&v17,
                                         &v22);
  v9 = PackageInformationForCreateProcess;
  if ( PackageInformationForCreateProcess < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD8,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)PackageInformationForCreateProcess,
      v15);
    Common::GlobalHeap::Free(v17);
    Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&v24);
    Common::GlobalHeap::Free(v16);
    return v9;
  }
  else
  {
    Common::GlobalHeap::Free(P);
    v10 = v17;
    *a2 = v16;
    Common::GlobalHeap::Free(v10);
    if ( v7 )
    {
      Common::GlobalHeap::Free(v7[1]);
      v11 = v7[3];
      v7[1] = 0LL;
      Common::GlobalHeap::Free(v11);
      v12 = (HKEY)*v7;
      v7[3] = 0LL;
      *((_DWORD *)v7 + 4) = 0;
      if ( (unsigned __int64)v12 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v12);
      Common::GlobalHeap::Free(v7);
    }
    Common::GlobalHeap::Free(0LL);
    return 0LL;
  }
}
