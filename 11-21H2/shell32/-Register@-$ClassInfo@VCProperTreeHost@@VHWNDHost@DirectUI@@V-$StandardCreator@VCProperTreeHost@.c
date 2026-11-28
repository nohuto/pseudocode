/*
 * XREFs of ?Register@?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800C6418
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800BF520 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800C6570 (-Create@-$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VCProperTreeHost@@@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CProperTreeHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CProperTreeHost>>::Register()
{
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v2; // rax
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d
  int v7; // ebx
  struct DirectUI::IClassInfo *v8; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( DirectUI::HWNDHost::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::HWNDHost::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v7 = DirectUI::HWNDHost::Register();
    if ( v7 < 0 )
      return (unsigned int)v7;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
  v2 = (struct DirectUI::IClassInfo *)DirectUI::HWNDHost::GetClassInfoPtr();
  if ( DirectUI::ClassInfoBase::ClassExist(
         &v12,
         (const struct DirectUI::PropertyInfo *const *)off_180620220,
         2u,
         v2,
         (HINSTANCE)&_ImageBase,
         L"ProperTreeHost",
         0) )
  {
    CProperTreeHost::Class = v12;
    v7 = 0;
  }
  else
  {
    CProperTreeHost::Class = 0LL;
    v7 = DirectUI::ClassInfo<CProperTreeHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CProperTreeHost>>::Create(
           v4,
           v3,
           v5,
           v6,
           v10,
           (__int64)&v11);
    if ( v7 >= 0 )
    {
      v8 = v11;
      v7 = DirectUI::ClassInfoBase::Register(v11);
      if ( v7 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 88LL))(v8);
      else
        CProperTreeHost::Class = v8;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  return (unsigned int)v7;
}
