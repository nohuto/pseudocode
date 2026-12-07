/*
 * XREFs of ?RuntimeClassInitialize@CAPOWrapperClient@@QEAAJPEBGW4APO_TYPE@@AEBU_GUID@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCAPOWrapperClient@@UIAudioProcessingObject@@AEAPEBGAEAW4APO_TYPE@@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioProcessingObject@@AEAPEBGAEAW4APO_TYPE@@AEBU_GUID@@@Z
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAPOWrapperClient::RuntimeClassInitialize(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  struct AudioSrvTelemetryProvider *v8; // rax
  __int64 **v9; // rdi
  HRESULT Instance; // eax
  unsigned __int32 v11; // ebx
  struct AudioSrvTelemetryProvider *v13; // rax
  __int64 *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  GUID v18; // [rsp+70h] [rbp-168h] BYREF
  GUID ActivityId; // [rsp+80h] [rbp-158h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+90h] [rbp-148h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  ActivityId = 0LL;
  StringCchPrintfA(
    (char *)(a1 + 132),
    39LL,
    "{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
    *(_DWORD *)a4,
    *(unsigned __int16 *)(a4 + 4),
    *(unsigned __int16 *)(a4 + 6),
    *(unsigned __int8 *)(a4 + 8),
    *(unsigned __int8 *)(a4 + 9),
    *(unsigned __int8 *)(a4 + 10),
    *(unsigned __int8 *)(a4 + 11),
    *(unsigned __int8 *)(a4 + 12),
    *(unsigned __int8 *)(a4 + 13),
    *(unsigned __int8 *)(a4 + 14),
    *(unsigned __int8 *)(a4 + 15));
  EtwEventActivityIdControl(1u, &ActivityId);
  v8 = AudioSrvTelemetryProvider::Instance();
  CPerfTracker::CPerfTracker(
    &PerformanceCount,
    *((const struct _tlgProvider_t **)v8 + 1),
    "SystemEffect_CoCreate",
    (const char *const)(a1 + 132));
  v9 = (__int64 **)(a1 + 88);
  Instance = CoCreateInstance(
               &GUID_3a8b5a92_80b0_48b3_8197_701ecd3261e4,
               0LL,
               0x17u,
               &GUID_67309ffa_1e7c_48f2_b96f_9b25b183ba25,
               (LPVOID *)(a1 + 88));
  v11 = Instance;
  if ( Instance >= 0 )
  {
    CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
    v13 = AudioSrvTelemetryProvider::Instance();
    CPerfTracker::CPerfTracker(
      &PerformanceCount,
      *((const struct _tlgProvider_t **)v13 + 1),
      "SystemEffect_Create",
      (const char *const)(a1 + 132));
    v14 = *v9;
    v15 = **v9;
    v18 = ActivityId;
    v16 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64, _QWORD, __int64, __int64))(v15 + 24))(
            v14,
            &v18,
            a2,
            a3,
            a4,
            a1 + 96);
    v17 = v16;
    if ( v16 >= 0 )
    {
      CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        46LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\apowrapperclient.cpp",
        (const char *)(unsigned int)v16);
      CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
      return v17;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      41LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\apowrapperclient.cpp",
      (const char *)(unsigned int)Instance);
    CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
    return v11;
  }
}
