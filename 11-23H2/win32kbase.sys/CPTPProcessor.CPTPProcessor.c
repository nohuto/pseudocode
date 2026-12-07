/*
 * XREFs of ??0CPTPProcessor@@AEAA@XZ
 * Callers:
 *     ?AddProcessor@CPTPProcessorFactory@@SAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callees:
 *     ??0CTouchProcessor@@QEAA@XZ
 *     memset
 */

CPTPProcessor *__fastcall CPTPProcessor::CPTPProcessor(CPTPProcessor *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax

  CTouchProcessor::CTouchProcessor(this);
  *(_QWORD *)this = &CPTPProcessor::`vftable'{for `CTouchProcessor'};
  *((_QWORD *)this + 22) = &CPTPProcessor::`vftable'{for `IPTPEngineClient'};
  memset((char *)this + 408, 0, 0x70uLL);
  *((_BYTE *)this + 520) = 0;
  memset((char *)this + 568, 0, 0x71CuLL);
  *((_WORD *)this + 1194) = 0;
  v3 = SGDGetUserSessionState(v2);
  *((_QWORD *)this + 300) = 0LL;
  *((_QWORD *)this + 301) = 0LL;
  *((_QWORD *)this + 302) = 0LL;
  *((_QWORD *)this + 303) = 0LL;
  *((_QWORD *)this + 299) = v3 + 3464;
  *((_QWORD *)this + 311) = SGDGetUserSessionState(v4) + 3592;
  v6 = SGDGetUserSessionState(v5);
  *((_DWORD *)this + 99) &= ~2u;
  *((_DWORD *)this + 98) = 0;
  *((_QWORD *)this + 312) = v6 + 3596;
  return this;
}
