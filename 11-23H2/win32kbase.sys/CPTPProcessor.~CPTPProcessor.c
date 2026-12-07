/*
 * XREFs of ??1CPTPProcessor@@AEAA@XZ
 * Callers:
 *     ?RemoveProcessor@CPTPProcessorFactory@@SAXPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callees:
 *     ??1CTouchProcessor@@QEAA@XZ
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall CPTPProcessor::~CPTPProcessor(CPTPProcessor *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CPTPProcessor::`vftable'{for `CTouchProcessor'};
  *((_QWORD *)this + 22) = &CPTPProcessor::`vftable'{for `IPTPEngineClient'};
  v2 = *((_QWORD *)this + 70);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 32LL))(v2, 1LL);
  }
  *((_DWORD *)this + 133) &= ~4u;
  CInputDest::SetEmpty((CPTPProcessor *)((char *)this + 408));
  CInputDest::SetEmpty((CPTPProcessor *)((char *)this + 408));
  CTouchProcessor::~CTouchProcessor(this);
}
