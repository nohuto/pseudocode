/*
 * XREFs of ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x180064940
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x180064780 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x18001CF7C (-EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003EB08 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z @ 0x180042C24 (-RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reserve@?$vector@KV?$allocator@K@std@@@std@@IEAAX_K@Z @ 0x180064B34 (-_Reserve@-$vector@KV-$allocator@K@std@@@std@@IEAAX_K@Z.c)
 *     ??$?0$$V@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18006503C (--$-0$$V@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@AEAA@U-$inte.c)
 *     ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800650EC (--1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputDialExperienceManager::InitializeMessageServiceEventsSource(CInputDialExperienceManager *this)
{
  int v2; // eax
  int v3; // ebx
  unsigned int *v4; // r14
  _QWORD *v5; // rbx
  bool v6; // al
  __int64 v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  HWND *v11; // rdi
  __int64 v12; // rdx
  CInputDialExperienceManager *v13; // rcx
  __int64 v14; // r8
  DWORD v15; // edx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v23[320]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::InitializeMessageServiceEventsSourceActivity(v23);
  v2 = CInputDialExperienceManager::EnsureWindowMessageService(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v17 = (unsigned int)v2;
    v18 = 1538LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)v17);
  }
  else
  {
    v4 = (unsigned int *)&unk_180495F70;
    do
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, __int64 *))(**((_QWORD **)this + 63) + 24LL))(
             *((_QWORD *)this + 63),
             *v4,
             ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
             &v21);
      if ( v3 < 0 )
      {
        v17 = (unsigned int)v3;
        v18 = 1543LL;
        goto LABEL_26;
      }
      v5 = (_QWORD *)((char *)this + 512);
      v6 = (unsigned __int64)&v21 < *((_QWORD *)this + 65) && *v5 <= (unsigned __int64)&v21;
      v7 = *((_QWORD *)this + 66);
      if ( v6 )
      {
        v19 = ((__int64)&v21 - *v5) >> 2;
        if ( *((_QWORD *)this + 65) == v7 )
          std::vector<unsigned long>::_Reserve((char *)this + 512);
        **((_DWORD **)this + 65) = *(_DWORD *)(*v5 + 4 * v19);
      }
      else
      {
        if ( *((_QWORD *)this + 65) == v7 )
          std::vector<unsigned long>::_Reserve((char *)this + 512);
        **((_DWORD **)this + 65) = v21;
      }
      *((_QWORD *)this + 65) += 4LL;
      ++v4;
    }
    while ( v4 != (unsigned int *)&unk_180495FA4 );
    v22 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 63);
    v9 = **v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v10 = v9(v8, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc, &v22);
    v3 = v10;
    if ( v10 < 0 )
    {
      v20 = 1548LL;
    }
    else
    {
      v11 = (HWND *)((char *)this + 536);
      v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v22 + 32LL))(v22, (char *)this + 536);
      v3 = v10;
      if ( v10 < 0 )
      {
        v20 = 1549LL;
      }
      else
      {
        v10 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v13, v12, v14, *v11);
        v3 = v10;
        if ( v10 >= 0 )
        {
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 48) + 344LL) + 120LL) = *v11;
          wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64)v23,
            v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::~InitializeMessageServiceEventsSourceActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)v23);
          return 0LL;
        }
        v20 = 1550LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::~InitializeMessageServiceEventsSourceActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)v23);
  return (unsigned int)v3;
}
