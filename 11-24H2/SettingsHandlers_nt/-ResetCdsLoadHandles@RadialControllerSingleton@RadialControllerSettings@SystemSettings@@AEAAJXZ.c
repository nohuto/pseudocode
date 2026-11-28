/*
 * XREFs of ?ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1802511C0
 * Callers:
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18024D574 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?OnSingletonDeinit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x180250890 (-OnSingletonDeinit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800916A4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?ResetEventHandle@RadialControllerSettings@SystemSettings@@YAJPEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180251244 (-ResetEventHandle@RadialControllerSettings@SystemSettings@@YAJPEAV-$unique_any_t@V-$unique_stora.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::ResetCdsLoadHandles(
        void **this)
{
  char *v1; // rbx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)(this + 29);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this + 29,
    0LL);
  v3 = SystemSettings::RadialControllerSettings::ResetEventHandle(v1);
  if ( v3 < 0 )
  {
    v4 = 167LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this + 30,
    0LL);
  v3 = SystemSettings::RadialControllerSettings::ResetEventHandle(this + 30);
  if ( v3 < 0 )
  {
    v4 = 168LL;
    goto LABEL_3;
  }
  return 0LL;
}
