/*
 * XREFs of ?Register@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800C6BA4
 * Callers:
 *     ?Register@CDetailsContainer@@SAJXZ @ 0x18003D7B0 (-Register@CDetailsContainer@@SAJXZ.c)
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800BF520 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Register@CElementWithSite@@SAJXZ @ 0x1800BF960 (-Register@CElementWithSite@@SAJXZ.c)
 *     ?Create@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800C6B08 (-Create@-$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V-$StandardCreator@VCDetailsContainer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CDetailsContainer,CElementWithSite,DirectUI::StandardCreator<CDetailsContainer>>::Register()
{
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  unsigned __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // ebx
  struct DirectUI::IClassInfo *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( CElementWithSite::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CElementWithSite::Class)(CElementWithSite::Class);
  }
  else
  {
    v5 = CElementWithSite::Register();
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
  if ( DirectUI::ClassInfoBase::ClassExist(
         &v10,
         0LL,
         0,
         CElementWithSite::Class,
         (HINSTANCE)&_ImageBase,
         L"DetailsContainer",
         0) )
  {
    CDetailsContainer::Class = v10;
    v5 = 0;
  }
  else
  {
    CDetailsContainer::Class = 0LL;
    v5 = DirectUI::ClassInfo<CDetailsContainer,CElementWithSite,DirectUI::StandardCreator<CDetailsContainer>>::Create(
           v2,
           v1,
           v3,
           v4,
           v8,
           &v9);
    if ( v5 >= 0 )
    {
      v6 = v9;
      v5 = DirectUI::ClassInfoBase::Register(v9);
      if ( v5 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 88LL))(v6);
      else
        CDetailsContainer::Class = v6;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  return (unsigned int)v5;
}
