/*
 * XREFs of ?Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspectable@@@Z @ 0x1801CE2C4
 * Callers:
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801CA790 (-GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAA.c)
 *     ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801CB560 (-GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x1801AB1BC (-CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSett.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::DynamicDatabaseProperty::Get(
        struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **this,
        char *a2,
        int a3,
        struct IInspectable **a4)
{
  char *v5; // r9
  struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *v7; // rcx
  int Instance; // eax
  unsigned int v9; // ebx
  int v11; // eax
  struct IInspectable *v12; // rcx
  struct IInspectable *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v15; // [rsp+30h] [rbp+8h] BYREF

  v5 = a2;
  *a4 = 0LL;
  v7 = *this;
  if ( !v7 )
  {
    Instance = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
                 a2,
                 a3,
                 this);
    v9 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\dynamicdatabaseproperty.cpp",
        (const char *)(unsigned int)Instance);
      return v9;
    }
    v7 = *this;
  }
  v15 = 0LL;
  v11 = (**(__int64 (__fastcall ***)(struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *, GUID *, struct IInspectable **, char *))v7)(
          v7,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          &v15,
          v5);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\dynamicdatabaseproperty.cpp",
      (const char *)(unsigned int)v11);
    v12 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v12->lpVtbl->Release)(v12);
    }
    return v9;
  }
  v13 = v15;
  if ( v15 )
  {
    ((void (__fastcall *)(struct IInspectable *))v15->lpVtbl->AddRef)(v15);
    v13 = v15;
  }
  *a4 = v13;
  if ( v13 )
  {
    v15 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v13->lpVtbl->Release)(v13);
  }
  return 0LL;
}
