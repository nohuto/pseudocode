/*
 * XREFs of ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801C1B54
 * Callers:
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C559C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@@Z @ 0x18005B5D4 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801C18B0 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ?ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801C63F0 (-ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
void *__fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  int Handles; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  qword_180348C80 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_180348C88 = 0;
  qword_180348C90 = 0LL;
  word_180348CA8 = 0;
  byte_180348CAA = 0;
  InitializeCriticalSectionEx(&stru_180348CB0, 0, 0);
  dword_180348CD8 = 0;
  InitializeCriticalSectionEx(&stru_180348CE0, 0, 0);
  qword_180348D08 = 0LL;
  byte_180348D10 = 0;
  qword_180348D18 = 0LL;
  dword_180348D20 = -2147418113;
  qword_180348CA0 = (__int64)&qword_180348C98;
  qword_180348C98 = (__int64)&qword_180348C98;
  qword_180348C80 = &SystemSettings::RadialControllerSettings::RadialControllerSingleton::`vftable';
  qword_180348D28 = 0LL;
  qword_180348D30 = 0LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>((__int64)&unk_180348D38);
  qword_180348DC8 = 0LL;
  qword_180348DD0 = 0LL;
  v1 = operator new(0xA0uLL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_180348DC8 = (__int64)v1;
  qword_180348DE0 = 0LL;
  word_180348DE8 = 1;
  byte_180348DEA = 1;
  wil::cloud_store::cloud_store((__int64)&unk_180348DF0);
  qword_180348E18 = 0LL;
  qword_180348E20 = 0LL;
  qword_180348E28 = 0LL;
  v2 = operator new(0xA8uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  qword_180348E20 = (__int64)v2;
  qword_180348E30 = 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x55u,
    MultiByteStr);
  Handles = SystemSettings::RadialControllerSettings::RadialControllerSingleton::ResetCdsLoadHandles((SystemSettings::RadialControllerSettings::RadialControllerSingleton *)&qword_180348C80);
  if ( Handles < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)Handles);
  return &qword_180348C80;
}
