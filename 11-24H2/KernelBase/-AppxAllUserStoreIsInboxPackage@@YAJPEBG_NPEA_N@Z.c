/*
 * XREFs of ?AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z @ 0x180154E60
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x180147690 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867C0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F385C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?KeyExists@RegistryKey@Common@@SAJQEAUHKEY__@@PEBGPEA_N@Z @ 0x180154D7C (-KeyExists@RegistryKey@Common@@SAJQEAUHKEY__@@PEBGPEA_N@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x180154F34 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 */

__int64 __fastcall AppxAllUserStoreIsInboxPackage(const unsigned __int16 *a1, bool a2, bool *a3)
{
  LSTATUS v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // eax
  int v8; // eax
  bool v9; // cl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v12; // [rsp+48h] [rbp+10h] BYREF
  HKEY v13; // [rsp+50h] [rbp+18h] BYREF

  v12 = a2;
  v13 = 0LL;
  *a3 = 0;
  v5 = Common::RegistryKey::Open(
         &v13,
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Appx\\AppxAllUserStore\\InboxApplications\\",
         0x20019u);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v12 = 0;
    v7 = Common::RegistryKey::KeyExists(v13, a1, &v12);
    v8 = wil::details::in1diag3::Log_IfFailedWithExpected(
           retaddr,
           (void *)0x18,
           (unsigned int)"onecore\\base\\appmodel\\common\\appxalluserstoreisinboxpackage.cpp",
           (const char *)v7,
           1,
           0x80070005);
    v9 = v12;
    if ( v8 == -2147024891 )
      v9 = 1;
    v6 = 0;
    *a3 = v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15,
      (int)"onecore\\base\\appmodel\\common\\appxalluserstoreisinboxpackage.cpp",
      (const char *)(unsigned int)v5);
  }
  Common::RegistryKey::~RegistryKey(&v13);
  return v6;
}
