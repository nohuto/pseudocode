/*
 * XREFs of ?CreateExclusiveModeStream@CStreamGroup@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIStreamInstanceInternal@@@Z
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?AddHead@?$CAtlList@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBV?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?CreateStreamInstance@CStreamInstance@@SAJPEAPEAUIStreamInstanceInternal@@_JKW4SYSTEM_AUDIO_STREAM_TYPE@@_KPEAVCPipeInstance@@11U_GUID@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CStreamGroup::CreateExclusiveModeStream(
        CStreamGroup *this,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct SYSTEM_AUDIO_STREAM *a3)
{
  struct SYSTEM_AUDIO_STREAM *v3; // rsi
  __int64 v6; // rcx
  const struct _tlgProvider_t *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  _RTL_CRITICAL_SECTION *v10; // rbx
  __int64 v11; // r8
  ATL::CAtlException *v13; // rbx
  __int64 v14; // [rsp+28h] [rbp-1A0h]
  __int64 v15; // [rsp+30h] [rbp-198h]
  __int64 v16; // [rsp+38h] [rbp-190h]
  _RTL_CRITICAL_SECTION *v17; // [rsp+50h] [rbp-178h] BYREF
  char *v18; // [rsp+58h] [rbp-170h] BYREF
  _RTL_CRITICAL_SECTION *v19[2]; // [rsp+60h] [rbp-168h] BYREF
  GUID v20; // [rsp+70h] [rbp-158h] BYREF
  struct SYSTEM_AUDIO_STREAM *v21; // [rsp+80h] [rbp-148h]
  ATL::CAtlException *v22; // [rsp+88h] [rbp-140h] BYREF
  GUID v23; // [rsp+90h] [rbp-138h]
  GUID ActivityId; // [rsp+A0h] [rbp-128h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+B0h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v3 = a3;
  v21 = a3;
  v23 = (GUID)*((_OWORD *)a2 + 3);
  ActivityId = v23;
  EtwEventActivityIdControl(4u, &ActivityId);
  v7 = AudioDgTelemetryProvider::Provider(v6);
  CPerfTracker::CPerfTracker(&PerformanceCount, v7, "SrvStreamGroup_CreateStream", 0LL);
  if ( !*((_BYTE *)this + 337) )
  {
    v9 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      111LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_11;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)this + 5);
  v19[0] = (_RTL_CRITICAL_SECTION *)((char *)this + 200);
  v17 = 0LL;
  v20 = GUID_00000000_0000_0000_0000_000000000000;
  v8 = CStreamInstance::CreateStreamInstance(
         &v17,
         *((_QWORD *)a2 + 14),
         *((_DWORD *)a2 + 3),
         *(_DWORD *)a2,
         (__int64)this,
         v14,
         v15,
         v16,
         (__int128 *)&v20);
  v9 = v8;
  if ( v8 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    *(_QWORD *)&v20.Data1 = (char *)this + 56;
    v10 = v17;
    wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
      &v18,
      v17);
    try
    {
      ATL::CAtlList<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>>>::AddHead(
        (__int64 *)this + 12,
        (__int64 *)&v18,
        v11);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v18);
    }
    catch ( ATL::CAtlException *v22 )
    {
      v13 = v22;
      if ( *(_DWORD *)v22 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      LODWORD(v18) = *(_DWORD *)v13;
      v9 = (unsigned int)v18;
      if ( (int)v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          102LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
          (const char *)(unsigned int)v18);
        CSAutoLock<1>::~CSAutoLock<1>((_RTL_CRITICAL_SECTION **)&v20);
        goto LABEL_7;
      }
      v10 = v17;
      v3 = v21;
    }
    CSAutoLock<1>::~CSAutoLock<1>((_RTL_CRITICAL_SECTION **)&v20);
    *((_QWORD *)v3 + 4) = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *))&v10->DebugInfo[1].Flags)(v10);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v17);
    CSAutoLock<1>::~CSAutoLock<1>(v19);
    CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
    EtwEventActivityIdControl(4u, &ActivityId);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    96LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
    (const char *)(unsigned int)v8);
LABEL_7:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v17);
  CSAutoLock<1>::~CSAutoLock<1>(v19);
LABEL_11:
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v9;
}
