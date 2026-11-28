/*
 * XREFs of ?Register@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800CB364
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800BF520 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800CAB60 (-Create@-$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V-$StandardCreator@VCControl.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CControlPanelLink,DirectUI::AccessibleButton,DirectUI::StandardCreator<CControlPanelLink>>::Register()
{
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ebx
  struct DirectUI::IClassInfo *v8; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( DirectUI::AccessibleButton::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::AccessibleButton::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v7 = DirectUI::AccessibleButton::Register();
    if ( v7 < 0 )
      return (unsigned int)v7;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
  v2 = (struct DirectUI::IClassInfo *)DirectUI::AccessibleButton::GetClassInfoPtr();
  if ( DirectUI::ClassInfoBase::ClassExist(&v12, 0LL, 0, v2, (HINSTANCE)&_ImageBase, L"ControlPanelLink", 0) )
  {
    CControlPanelLink::Class = v12;
    v7 = 0;
  }
  else
  {
    CControlPanelLink::Class = 0LL;
    v7 = DirectUI::ClassInfo<CControlPanelLink,DirectUI::AccessibleButton,DirectUI::StandardCreator<CControlPanelLink>>::Create(
           v4,
           v3,
           v5,
           v6,
           v10,
           &v11);
    if ( v7 >= 0 )
    {
      v8 = v11;
      v7 = DirectUI::ClassInfoBase::Register(v11);
      if ( v7 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 88LL))(v8);
      else
        CControlPanelLink::Class = v8;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  return (unsigned int)v7;
}
