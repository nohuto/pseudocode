/*
 * XREFs of ?Register@?$ClassInfo@VCSaveControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCSaveControlsModuleInner@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 * Callees:
 *     ?Create@?$ClassInfo@VCSaveControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCSaveControlsModuleInner@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CSaveControlsModuleInner,DirectUI::Element,DirectUI::StandardCreator<CSaveControlsModuleInner>>::Register()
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

  if ( DirectUI::Element::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Element::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v7 = DirectUI::Element::Register();
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
  }
  FactoryLock = DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((__int64)v14, FactoryLock);
  v2 = DirectUI::Element::GetClassInfoPtr();
  LOBYTE(v11) = 0;
  if ( (unsigned __int8)DirectUI::ClassInfoBase::ClassExist(
                          (__int64)&v13,
                          0LL,
                          0LL,
                          v2,
                          (__int64)&_ImageBase,
                          (__int64)L"SaveControlsModuleInner",
                          v11) )
  {
    CSaveControlsModuleInner::Class = v13;
    v7 = 0;
  }
  else
  {
    CSaveControlsModuleInner::Class = 0LL;
    v7 = DirectUI::ClassInfo<CSaveControlsModuleInner,DirectUI::Element,DirectUI::StandardCreator<CSaveControlsModuleInner>>::Create(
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
        CSaveControlsModuleInner::Class = v8;
      }
    }
  }
  DirectUI::CritSecLock::~CritSecLock((__int64)v14);
  return (unsigned int)v7;
}
