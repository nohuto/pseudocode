/*
 * XREFs of ?DestroyStream@CStreamInstanceProxyImpl@@IEAAJXZ
 * Callers:
 *     ??1CBridgeStreamInstanceProxy@@UEAA@XZ
 *     ?DestroyStream@CStreamInstanceProxy@@UEAAJXZ
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStreamInstanceProxyImpl::DestroyStream(CStreamInstanceProxyImpl *this)
{
  struct AudioSrvTelemetryProvider *v2; // rax
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v7; // [rsp+38h] [rbp-C8h] BYREF
  CStreamInstanceProxyImpl *v8; // [rsp+40h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+150h] [rbp+50h] BYREF
  void *v12; // [rsp+160h] [rbp+60h]
  int v13; // [rsp+168h] [rbp+68h]
  int v14; // [rsp+16Ch] [rbp+6Ch]
  CStreamInstanceProxyImpl **v15; // [rsp+170h] [rbp+70h]
  int v16; // [rsp+178h] [rbp+78h]
  int v17; // [rsp+17Ch] [rbp+7Ch]
  __int64 *v18; // [rsp+180h] [rbp+80h]
  int v19; // [rsp+188h] [rbp+88h]
  int v20; // [rsp+18Ch] [rbp+8Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v2 = AudioSrvTelemetryProvider::Instance();
  CPerfTracker::CPerfTracker(
    &PerformanceCount,
    *((const struct _tlgProvider_t **)v2 + 1),
    "StreamInstance_Destroy",
    0LL);
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3971LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v3);
  }
  v4 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *(_DWORD *)v5 > 4u
    && (*(_DWORD *)(v5 + 16) & 0x200LL) != 0
    && (*(_QWORD *)(v5 + 24) & 0x200LL) == *(_QWORD *)(v5 + 24) )
  {
    v7 = *((_QWORD *)this + 4);
    v8 = this;
    v18 = &v7;
    v19 = 8;
    v20 = 0;
    v15 = &v8;
    v16 = 8;
    v17 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 4;
    EventDescriptor.Keyword = 512LL;
    UserData.Ptr = *(_QWORD *)(v5 + 8);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v12 = &unk_1801A56D4;
    v13 = 43;
    v14 = 1;
    EtwEventWriteTransfer(*(_QWORD *)(v5 + 32), &EventDescriptor, 0LL, 0LL, 4u, &UserData);
  }
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return 0LL;
}
