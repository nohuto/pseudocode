/*
 * XREFs of ?RunCompositionThread@CConnection@@AEAAJXZ
 * Callers:
 *     ?CompositionThreadEntryPoint@CConnection@@CAKPEAX@Z
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory5@@@@YAXAEAPEAUIDXGIFactory5@@@Z
 *     ??0CEnergyReporter@@AEAA@XZ
 *     ??0CProcessAttributionReporter@@AEAA@XZ
 *     ??0CProcessResourceAttributionReporter@@AEAA@XZ
 *     ??1CEnergyReporter@@AEAA@XZ
 *     ??1CProcessAttributionManager@@AEAA@XZ
 *     ??1CProcessAttributionReporter@@AEAA@XZ
 *     ??1CProcessResourceAttributionReporter@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MainCompositionThreadLoop@CConnection@@AEAAJXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     _anonymous_namespace_::State::_State
 *     _anonymous_namespace_::State::State
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CConnection::RunCompositionThread(struct CTransport **this)
{
  CProcessAttributionManager *v2; // rax
  LPVOID v3; // rax
  void *v4; // rax
  _DWORD *v5; // rax
  CEnergyReporter *v6; // rax
  CProcessAttributionReporter *v7; // rax
  ULONGLONG *v8; // rax
  _SLIST_HEADER *v9; // rax
  int v10; // eax
  unsigned int v11; // edi
  struct CTransport *v12; // rcx
  struct CTransport *v13; // rcx
  CProcessResourceAttributionReporter *v14; // rbx
  CProcessAttributionReporter *v15; // rbx
  CEnergyReporter *v16; // rbx
  void *v17; // rbx
  CProcessAttributionManager *v18; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CProcessAttributionManager *)DefaultHeap::AllocClear(0x30uLL);
  if ( !v2 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  *(_QWORD *)v2 = 0LL;
  *((_QWORD *)v2 + 1) = 0LL;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  *((_QWORD *)v2 + 4) = 0LL;
  *((_QWORD *)v2 + 5) = 0LL;
  qword_1803E5C98 = v2;
  v3 = operator new(0x40uLL);
  if ( v3 )
  {
    v4 = (void *)anonymous_namespace_::State::State((__int64)v3);
  }
  else
  {
    v4 = 0LL;
  }
  qword_1803E5C90 = v4;
  v5 = DefaultHeap::Alloc(0x78uLL);
  if ( v5 )
  {
    v6 = CEnergyReporter::CEnergyReporter(v5);
  }
  else
  {
    v6 = 0LL;
  }
  qword_1803E5CA0 = v6;
  v7 = (CProcessAttributionReporter *)DefaultHeap::Alloc(0x80uLL);
  if ( !v7 )
  {
    qword_1803E5CA8 = 0LL;
LABEL_34:
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  qword_1803E5CA8 = CProcessAttributionReporter::CProcessAttributionReporter(v7);
  if ( !qword_1803E5CA8 )
  {
    goto LABEL_34;
  }
  v8 = (ULONGLONG *)DefaultHeap::Alloc(0x50uLL);
  if ( !v8 )
  {
    qword_1803E5CB0 = 0LL;
LABEL_32:
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v9 = (_SLIST_HEADER *)CProcessResourceAttributionReporter::CProcessResourceAttributionReporter(v8);
  qword_1803E5CB0 = (CProcessResourceAttributionReporter *)v9;
  if ( !v9 )
  {
    goto LABEL_32;
  }
  InitializeSListHead(v9 + 1);
  v10 = CConnection::MainCompositionThreadLoop(this);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)retaddr,
      121LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\connection.cpp",
      (const char *)(unsigned int)v10);
  }
  (*((void (__fastcall **)(struct CTransport **, __int64))*this + 3))(this, 2291663905LL);
  v12 = this[4];
  if ( v12 )
  {
    (**(void (__fastcall ***)(struct CTransport *, __int64))v12)(v12, 1LL);
    this[4] = 0LL;
  }
  v13 = this[1];
  if ( v13 )
  {
    (**(void (__fastcall ***)(struct CTransport *, __int64))v13)(v13, 1LL);
    this[1] = 0LL;
  }
  v14 = qword_1803E5CB0;
  if ( qword_1803E5CB0 )
  {
    CProcessResourceAttributionReporter::~CProcessResourceAttributionReporter(qword_1803E5CB0);
    operator delete(v14);
  }
  v15 = qword_1803E5CA8;
  qword_1803E5CB0 = 0LL;
  if ( qword_1803E5CA8 )
  {
    CProcessAttributionReporter::~CProcessAttributionReporter(qword_1803E5CA8);
    operator delete(v15);
  }
  v16 = qword_1803E5CA0;
  qword_1803E5CA8 = 0LL;
  if ( qword_1803E5CA0 )
  {
    CEnergyReporter::~CEnergyReporter((PTP_WORK *)qword_1803E5CA0);
    operator delete(v16);
  }
  v17 = qword_1803E5C90;
  qword_1803E5CA0 = 0LL;
  if ( qword_1803E5C90 )
  {
    anonymous_namespace_::State::_State((__int64)qword_1803E5C90);
    operator delete(v17);
  }
  v18 = qword_1803E5C98;
  qword_1803E5C90 = 0LL;
  if ( qword_1803E5C98 )
  {
    CProcessAttributionManager::~CProcessAttributionManager(qword_1803E5C98);
    operator delete(v18);
  }
  qword_1803E5C98 = 0LL;
  ReleaseInterface<IDXGIFactory5>((__int64 *)&qword_1803EA188);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)&qword_1803EA190,
    0LL);
  return v11;
}
