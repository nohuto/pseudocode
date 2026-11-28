/*
 * XREFs of ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001A7F8
 * Callers:
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x1800094FC (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180019C2C (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x18012F0FC (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001A85C (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 */

__int64 __fastcall AppXMiniRepository::OpenPackageKey(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        struct Common::RegistryKey *a3,
        int *a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = AppXMiniRepository::TryOpenPackageKey(this, a2, a3, a4);
  if ( v5 < 0 )
  {
    v6 = 1107LL;
    goto LABEL_4;
  }
  if ( ((*(_QWORD *)a3 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v5 = -2147024894;
    v6 = 1108LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  return 0LL;
}
