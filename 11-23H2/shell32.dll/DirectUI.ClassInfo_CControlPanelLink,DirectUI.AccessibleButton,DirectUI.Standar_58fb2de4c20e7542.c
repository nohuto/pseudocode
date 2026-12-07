/*
 * XREFs of ?Register@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 * Callees:
 *     ?Create@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CControlPanelLink,DirectUI::AccessibleButton,DirectUI::StandardCreator<CControlPanelLink>>::Register()
{
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  __int64 FactoryLock; // rax
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ebx
  struct DirectUI::IClassInfo *v8; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-38h]
  DirectUI *v12; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( DirectUI::AccessibleButton::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::AccessibleButton::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v7 = DirectUI::AccessibleButton::Register();
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
  }
  FactoryLock = DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((__int64)v14, FactoryLock);
  v2 = DirectUI::AccessibleButton::GetClassInfoPtr();
  LOBYTE(v11) = 0;
  if ( (unsigned __int8)DirectUI::ClassInfoBase::ClassExist(
                          (__int64)&v13,
                          0LL,
                          0LL,
                          v2,
                          (__int64)&_ImageBase,
                          (__int64)L"ControlPanelLink",
                          v11) )
  {
    CControlPanelLink::Class = v13;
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
           &v12);
    if ( v7 >= 0 )
    {
      v8 = v12;
      v7 = DirectUI::ClassInfoBase::Register((__int64)v12);
      if ( v7 < 0 )
      {
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 88LL))(v8);
      }
      else
      {
        CControlPanelLink::Class = v8;
      }
    }
  }
  DirectUI::CritSecLock::~CritSecLock((__int64)v14);
  return (unsigned int)v7;
}
