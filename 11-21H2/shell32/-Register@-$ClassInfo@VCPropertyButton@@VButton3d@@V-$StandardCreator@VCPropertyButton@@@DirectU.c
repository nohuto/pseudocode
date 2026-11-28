/*
 * XREFs of ?Register@?$ClassInfo@VCPropertyButton@@VButton3d@@V?$StandardCreator@VCPropertyButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180035464
 * Callers:
 *     ?Register@CPropertyButton@@SAJXZ @ 0x18003DAE0 (-Register@CPropertyButton@@SAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCPropertyButton@@VButton3d@@V?$StandardCreator@VCPropertyButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18003558C (-Create@-$ClassInfo@VCPropertyButton@@VButton3d@@V-$StandardCreator@VCPropertyButton@@@DirectUI@.c)
 *     ?Register@?$ClassInfo@VButton3d@@VButton@DirectUI@@V?$StandardCreator@VButton3d@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800CA344 (-Register@-$ClassInfo@VButton3d@@VButton@DirectUI@@V-$StandardCreator@VButton3d@@@3@@DirectUI@@C.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CPropertyButton,Button3d,DirectUI::StandardCreator<CPropertyButton>>::Register()
{
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  int v1; // edx
  int v2; // ecx
  int v3; // r8d
  int v4; // r9d
  int v5; // ebx
  struct DirectUI::IClassInfo *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( Button3d::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))Button3d::Class)(Button3d::Class);
  }
  else
  {
    v5 = DirectUI::ClassInfo<Button3d,DirectUI::Button,DirectUI::StandardCreator<Button3d>>::Register();
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
  if ( DirectUI::ClassInfoBase::ClassExist(&v10, 0LL, 0, Button3d::Class, (HINSTANCE)&_ImageBase, L"PropertyButton", 0) )
  {
    CPropertyButton::Class = v10;
    v5 = 0;
  }
  else
  {
    CPropertyButton::Class = 0LL;
    v5 = DirectUI::ClassInfo<CPropertyButton,Button3d,DirectUI::StandardCreator<CPropertyButton>>::Create(
           v2,
           v1,
           v3,
           v4,
           v8,
           (__int64)&v9);
    if ( v5 >= 0 )
    {
      v6 = v9;
      v5 = DirectUI::ClassInfoBase::Register(v9);
      if ( v5 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 88LL))(v6);
      else
        CPropertyButton::Class = v6;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  return (unsigned int)v5;
}
