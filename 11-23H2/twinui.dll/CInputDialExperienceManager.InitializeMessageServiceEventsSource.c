/*
 * XREFs of ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$?0$$V@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ?_Reserve@?$vector@KV?$allocator@K@std@@@std@@IEAAX_K@Z
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputDialExperienceManager::InitializeMessageServiceEventsSource(
        CInputDialExperienceManager *this,
        char a2)
{
  int v3; // eax
  int v4; // ebx
  unsigned int *v5; // r14
  _QWORD *v6; // rbx
  bool v7; // al
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  int v11; // eax
  __int64 *v12; // rdi
  __int64 v13; // rdx
  CInputDialExperienceManager *v14; // rcx
  __int64 v15; // r8
  int v16; // edx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v24[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::InitializeMessageServiceEventsSourceActivity(
    v24,
    a2);
  v3 = CInputDialExperienceManager::EnsureWindowMessageService(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v18 = (unsigned int)v3;
    v19 = 1538LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)v18);
  }
  else
  {
    v5 = (unsigned int *)&unk_180495F70;
    do
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, __int64 *))(**((_QWORD **)this + 63) + 24LL))(
             *((_QWORD *)this + 63),
             *v5,
             ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
             &v22);
      if ( v4 < 0 )
      {
        v18 = (unsigned int)v4;
        v19 = 1543LL;
        goto LABEL_26;
      }
      v6 = (_QWORD *)((char *)this + 512);
      v7 = (unsigned __int64)&v22 < *((_QWORD *)this + 65) && *v6 <= (unsigned __int64)&v22;
      v8 = *((_QWORD *)this + 66);
      if ( v7 )
      {
        v20 = ((__int64)&v22 - *v6) >> 2;
        if ( *((_QWORD *)this + 65) == v8 )
        {
          std::vector<unsigned long>::_Reserve((_QWORD *)this + 64);
        }
        **((_DWORD **)this + 65) = *(_DWORD *)(*v6 + 4 * v20);
      }
      else
      {
        if ( *((_QWORD *)this + 65) == v8 )
        {
          std::vector<unsigned long>::_Reserve((_QWORD *)this + 64);
        }
        **((_DWORD **)this + 65) = v22;
      }
      *((_QWORD *)this + 65) += 4LL;
      ++v5;
    }
    while ( v5 != (unsigned int *)&unk_180495FA4 );
    v23 = 0LL;
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 63);
    v10 = **v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v11 = v10(v9, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc, &v23);
    v4 = v11;
    if ( v11 < 0 )
    {
      v21 = 1548LL;
    }
    else
    {
      v12 = (__int64 *)((char *)this + 536);
      v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v23 + 32LL))(v23, (char *)this + 536);
      v4 = v11;
      if ( v11 < 0 )
      {
        v21 = 1549LL;
      }
      else
      {
        v11 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v14, v13, v15, *v12);
        v4 = v11;
        if ( v11 >= 0 )
        {
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 48) + 344LL) + 120LL) = *v12;
          wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v24, v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::~InitializeMessageServiceEventsSourceActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)v24);
          return 0LL;
        }
        v21 = 1550LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::~InitializeMessageServiceEventsSourceActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)v24);
  return (unsigned int)v4;
}
