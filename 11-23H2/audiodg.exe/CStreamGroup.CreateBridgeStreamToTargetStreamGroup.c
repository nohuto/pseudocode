/*
 * XREFs of ?CreateBridgeStreamToTargetStreamGroup@CStreamGroup@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIStreamInstanceInternal@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddHead@?$CAtlList@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBV?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 *     ?CreateBridgeStreamPipeInstanceToTargetApo@CPipeInstance@@SAJ_NPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?CreateBridgeToApo@CPipeInstance@@QEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStreamInstance@CStreamInstance@@SAJPEAPEAUIStreamInstanceInternal@@KW4SYSTEM_AUDIO_STREAM_TYPE@@_KPEAVCPipeInstance@@_J4U_GUID@@@Z
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateBridgeStreamDescriptor@@YAJPEAUBRIDGE_STREAM_DESCRIPTOR@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CStreamGroup::CreateBridgeStreamToTargetStreamGroup(
        CStreamGroup *this,
        struct BRIDGE_STREAM_DESCRIPTOR *a2,
        struct IStreamGroup *a3,
        struct SYSTEM_AUDIO_STREAM *a4)
{
  struct SYSTEM_AUDIO_STREAM *v4; // r13
  _RTL_CRITICAL_SECTION *v8; // r14
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(__int64, struct IAudioProcessingObject **); // r12
  int v16; // eax
  __int64 v17; // rdx
  _RTL_CRITICAL_SECTION *v18; // rcx
  CPipeInstance *v19; // rbx
  int BridgeToApo; // r12d
  __int64 v21; // rdx
  struct SYSTEM_AUDIO_STREAM *v22; // r9
  int v23; // eax
  void (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64, _QWORD, __int64); // rdi
  __int64 v28; // rax
  int v29; // eax
  _RTL_CRITICAL_SECTION *v30; // rdi
  __int64 v31; // r8
  __int64 result; // rax
  ATL::CAtlException *v33; // rbx
  struct SYSTEM_AUDIO_STREAM *v34; // [rsp+30h] [rbp-B8h]
  struct IAudioProcessingObject *v35; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+50h] [rbp-98h] BYREF
  __int64 v38; // [rsp+58h] [rbp-90h] BYREF
  CPipeInstance *v39; // [rsp+60h] [rbp-88h] BYREF
  _RTL_CRITICAL_SECTION *v40; // [rsp+68h] [rbp-80h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+70h] [rbp-78h]
  GUID v42; // [rsp+80h] [rbp-68h] BYREF
  _RTL_CRITICAL_SECTION *v43; // [rsp+90h] [rbp-58h]
  ATL::CAtlException *v44; // [rsp+98h] [rbp-50h] BYREF
  GUID v45; // [rsp+A0h] [rbp-48h]
  char v46; // [rsp+B0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  char *v48; // [rsp+F0h] [rbp+8h] BYREF
  struct SYSTEM_AUDIO_STREAM *v49; // [rsp+108h] [rbp+20h]

  v49 = a4;
  v4 = a4;
  v39 = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 200);
  v40 = (_RTL_CRITICAL_SECTION *)((char *)this + 200);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 5);
  v43 = v8;
  *((_DWORD *)v4 + 236) = 0;
  if ( *((_BYTE *)this + 337) )
  {
    v9 = 132LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
      (const char *)0x80070057LL);
    if ( v8 )
    {
      LeaveCriticalSection(v8);
    }
    v11 = -2147024809;
    goto LABEL_60;
  }
  v10 = ValidateBridgeStreamDescriptor(a2);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      135LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
      (const char *)(unsigned int)v10);
LABEL_22:
    if ( !v8 )
    {
      goto LABEL_60;
    }
    v18 = v8;
LABEL_24:
    LeaveCriticalSection(v18);
    goto LABEL_60;
  }
  v12 = *((_DWORD *)this + 70);
  if ( v12 != *(_DWORD *)a2 && (v12 != 2 || *((_DWORD *)a2 + 2) != 2) )
  {
    v9 = 138LL;
    goto LABEL_14;
  }
  if ( *((_QWORD *)this + 32) != *((_QWORD *)a2 + 5) )
  {
    v9 = 139LL;
    goto LABEL_14;
  }
  if ( !IsEqualGUID((const struct _GUID *)((char *)a2 + 24), (const struct _GUID *)((char *)this + 264))
    && !IsEqualGUID((const struct _GUID *)((char *)a2 + 24), &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
  {
    v9 = 145LL;
    goto LABEL_14;
  }
  v35 = 0LL;
  v36 = 0LL;
  (**(void (__fastcall ***)(struct IStreamGroup *, GUID *, __int64 *))a3)(
    a3,
    &GUID_78c8e80a_c79b_465b_be08_cd0c3ec0edda,
    &v36);
  if ( v36 )
  {
    v15 = *(__int64 (__fastcall **)(__int64, struct IAudioProcessingObject **))(*(_QWORD *)v36 + 24LL);
    v35 = 0LL;
    v16 = v15(v36, &v35);
    v11 = v16;
    if ( v16 < 0 )
    {
      v17 = 153LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
        (const char *)(unsigned int)v16);
LABEL_21:
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v36);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v35);
      goto LABEL_22;
    }
  }
  if ( !v35 )
  {
    goto LABEL_57;
  }
  v16 = CPipeInstance::CreateBridgeStreamPipeInstanceToTargetApo(
          0,
          *((struct IUnknown **)this + 36),
          a2,
          v35,
          *((struct CPipeInstance **)this + 6),
          *((struct tWAVEFORMATEX **)this + 31),
          v34,
          &v39);
  v11 = v16;
  if ( v16 < 0 )
  {
    v17 = 166LL;
    goto LABEL_20;
  }
  v19 = v39;
  BridgeToApo = CPipeInstance::Initialize(v39);
  if ( BridgeToApo < 0 )
  {
    v21 = 167LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
      (const char *)(unsigned int)BridgeToApo);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v36);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v35);
    if ( v8 )
    {
      LeaveCriticalSection(v8);
    }
    v11 = BridgeToApo;
    goto LABEL_60;
  }
  BridgeToApo = CPipeInstance::ConnectAPOs(v19, 0LL);
  if ( BridgeToApo < 0 )
  {
    v21 = 168LL;
    goto LABEL_30;
  }
  BridgeToApo = CPipeInstance::CreateBridgeToApo(v19, a2, v35, v22);
  if ( BridgeToApo < 0 )
  {
    v21 = 169LL;
    goto LABEL_30;
  }
  v37 = 0LL;
  v42 = GUID_00000000_0000_0000_0000_000000000000;
  v23 = CStreamInstance::CreateStreamInstance(
          &v37,
          0,
          *(_DWORD *)a2,
          (__int64)v19,
          (__int64)v19,
          0LL,
          0LL,
          (__int128 *)&v42,
          (__int64)v35);
  v11 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      177LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
      (const char *)(unsigned int)v23);
LABEL_39:
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v37);
    goto LABEL_21;
  }
  v39 = 0LL;
  v24 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 41);
  v25 = 0LL;
  v38 = 0LL;
  if ( v24 )
  {
    (**v24)(v24, &GUID_764792a0_18e2_400b_9cb9_2dc44605fce0, &v38);
    v25 = v38;
  }
  if ( v25 )
  {
    v26 = v37;
    v27 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v37 + 56LL);
    v28 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 3) + 64LL))((char *)this + 24);
    v29 = v27(v26, v38, *((_QWORD *)this + 37), v28);
    v11 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        185LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
        (const char *)(unsigned int)v29);
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v38);
      goto LABEL_39;
    }
  }
  *(_QWORD *)&v42.Data1 = &v38;
  *(_QWORD *)v42.Data4 = &v37;
  v45 = v42;
  v46 = 1;
  v30 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  *(_QWORD *)&v42.Data1 = (char *)this + 56;
  wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
    &v48,
    v37);
  try
  {
    ATL::CAtlList<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>>>::AddHead(
      (__int64 *)this + 12,
      (__int64 *)&v48,
      v31);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v48);
  }
  catch ( ATL::CAtlException *v44 )
  {
    v33 = v44;
    if ( *(_DWORD *)v44 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    LODWORD(v48) = *(_DWORD *)v33;
    v11 = (unsigned int)v48;
    if ( (int)v48 >= 0 )
    {
      v4 = v49;
      v8 = v40;
      v30 = lpCriticalSection;
      goto LABEL_54;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      201LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
      (const char *)(unsigned int)v48);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    if ( v38 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 64LL))(v37);
    }
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v38);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v37);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v36);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v35);
    v18 = v40;
    if ( v40 )
    {
      goto LABEL_24;
    }
LABEL_60:
    ATL::CAutoPtr<CPipeInstance>::Free(&v39);
    result = v11;
  }
LABEL_54:
  if ( v30 )
  {
    LeaveCriticalSection(v30);
  }
  v46 = 0;
  *((_QWORD *)v4 + 4) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 88LL))(v37);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v38);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v37);
LABEL_57:
  PublishDeviceGraphWnfState(v14, v13);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v36);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v35);
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  v11 = 0;
  goto LABEL_60;
}
