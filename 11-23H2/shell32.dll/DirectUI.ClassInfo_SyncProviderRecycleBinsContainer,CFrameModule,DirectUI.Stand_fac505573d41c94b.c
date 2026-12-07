/*
 * XREFs of ?Register@?$ClassInfo@VSyncProviderRecycleBinsContainer@@VCFrameModule@@V?$StandardCreator@VSyncProviderRecycleBinsContainer@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 * Callees:
 *     ?Create@?$ClassInfo@VSyncProviderRecycleBinsContainer@@VCFrameModule@@V?$StandardCreator@VSyncProviderRecycleBinsContainer@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 *     ?Register@CFrameModule@@SAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DirectUI::ClassInfo<SyncProviderRecycleBinsContainer,CFrameModule,DirectUI::StandardCreator<SyncProviderRecycleBinsContainer>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI *a3)
{
  __int64 FactoryLock; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx
  struct DirectUI::IClassInfo *v9; // rdi
  int v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-38h]
  DirectUI *v13; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v14; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v15[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( CFrameModule::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CFrameModule::Class)(CFrameModule::Class);
  }
  else
  {
    v8 = CFrameModule::Register(0LL, a2, a3);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
  }
  FactoryLock = DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((__int64)v15, FactoryLock);
  LOBYTE(v12) = 0;
  if ( (unsigned __int8)DirectUI::ClassInfoBase::ClassExist(
                          (__int64)&v14,
                          0LL,
                          0LL,
                          (__int64)CFrameModule::Class,
                          (__int64)&_ImageBase,
                          (__int64)L"SyncProviderRecycleBinsContainer",
                          v12) )
  {
    SyncProviderRecycleBinsContainer::Class = v14;
    v8 = 0;
  }
  else
  {
    SyncProviderRecycleBinsContainer::Class = 0LL;
    v8 = DirectUI::ClassInfo<SyncProviderRecycleBinsContainer,CFrameModule,DirectUI::StandardCreator<SyncProviderRecycleBinsContainer>>::Create(
           v5,
           v4,
           v6,
           v7,
           v11,
           &v13);
    if ( v8 >= 0 )
    {
      v9 = v13;
      v8 = DirectUI::ClassInfoBase::Register((__int64)v13);
      if ( v8 < 0 )
      {
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 88LL))(v9);
      }
      else
      {
        SyncProviderRecycleBinsContainer::Class = v9;
      }
    }
  }
  DirectUI::CritSecLock::~CritSecLock((__int64)v15);
  return (unsigned int)v8;
}
