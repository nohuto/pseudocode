/*
 * XREFs of ?Register@?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800C9088
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800BF520 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800C8F48 (-Create@-$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V-$StandardCreator@VCDUIViewHost@@@3@@Dire.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CDUIViewHost,DirectUI::Element,DirectUI::StandardCreator<CDUIViewHost>>::Register()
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

  if ( DirectUI::Element::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Element::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v7 = DirectUI::Element::Register();
    if ( v7 < 0 )
      return (unsigned int)v7;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
  v2 = (struct DirectUI::IClassInfo *)DirectUI::Element::GetClassInfoPtr();
  if ( DirectUI::ClassInfoBase::ClassExist(
         &v12,
         (const struct DirectUI::PropertyInfo *const *)off_180621610,
         2u,
         v2,
         (HINSTANCE)&_ImageBase,
         L"ViewHost",
         0) )
  {
    CDUIViewHost::Class = v12;
    v7 = 0;
  }
  else
  {
    CDUIViewHost::Class = 0LL;
    v7 = DirectUI::ClassInfo<CDUIViewHost,DirectUI::Element,DirectUI::StandardCreator<CDUIViewHost>>::Create(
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
        CDUIViewHost::Class = v8;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  return (unsigned int)v7;
}
