/*
 * XREFs of ?Register@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ
 *     ?Register@CDUIHost@@SAJXZ
 * Callees:
 *     ?Create@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Register(
        __int64 a1,
        __int64 a2,
        DirectUI *a3)
{
  int v3; // ebx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  __int64 FactoryLock; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  DirectUI *v11; // rdi
  int v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF
  DirectUI *v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  if ( DirectUI::TouchHWNDElement::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::TouchHWNDElement::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v3 = DirectUI::TouchHWNDElement::Register();
    if ( v3 < 0 )
    {
      return (unsigned int)v3;
    }
  }
  FactoryLock = DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((__int64)&v16, FactoryLock);
  v6 = DirectUI::TouchHWNDElement::GetClassInfoPtr();
  LOBYTE(v14) = 0;
  if ( (unsigned __int8)DirectUI::ClassInfoBase::ClassExist(
                          (__int64)&v15,
                          0LL,
                          0LL,
                          v6,
                          (__int64)&_ImageBase,
                          (__int64)L"CDUIHost",
                          v14) )
  {
    v3 = 0;
  }
  else
  {
    v3 = DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Create(
           v8,
           v7,
           v9,
           v10,
           v13,
           &v17);
    if ( v3 >= 0 )
    {
      v11 = v17;
      v3 = DirectUI::ClassInfoBase::Register((__int64)v17);
      if ( v3 < 0 )
      {
        (*(void (__fastcall **)(DirectUI *))(*(_QWORD *)v11 + 88LL))(v11);
      }
    }
  }
  DirectUI::CritSecLock::~CritSecLock((__int64)&v16);
  return (unsigned int)v3;
}
