/*
 * XREFs of ?Register@?$ClassInfo@VCSearchPageText@@VCElementWithSite@@V?$StandardCreator@VCSearchPageText@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18003959C
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180032DCC (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Register@CElementWithSite@@SAJXZ @ 0x180033220 (-Register@CElementWithSite@@SAJXZ.c)
 *     ?Create@?$ClassInfo@VCSearchPageText@@VCElementWithSite@@V?$StandardCreator@VCSearchPageText@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800396C4 (-Create@-$ClassInfo@VCSearchPageText@@VCElementWithSite@@V-$StandardCreator@VCSearchPageText@@@D.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CSearchPageText,CElementWithSite,DirectUI::StandardCreator<CSearchPageText>>::Register()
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
         L"SearchPageText",
         0) )
  {
    CSearchPageText::Class = v10;
    v5 = 0;
  }
  else
  {
    CSearchPageText::Class = 0LL;
    v5 = DirectUI::ClassInfo<CSearchPageText,CElementWithSite,DirectUI::StandardCreator<CSearchPageText>>::Create(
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
        CSearchPageText::Class = v6;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  return (unsigned int)v5;
}
