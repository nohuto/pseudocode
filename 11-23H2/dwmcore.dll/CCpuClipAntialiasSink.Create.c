/*
 * XREFs of ?Create@CCpuClipAntialiasSink@@SAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@PEAPEAV1@@Z
 * Callers:
 *     ?PushSink@CCpuClipAntialiasSinkContext@@QEAAJPEBVCShape@@PEAVCCpuClipAntialiasSink@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCCpuClipAntialiasSink@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCpuClipAntialiasSink@@@Z
 *     ??0CCpuClipAntialiasSink@@AEAA@XZ
 *     ??1?$com_ptr_t@VClipPlaneInfoRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCpuClipAntialiasSink::Create(
        __int16 a1,
        __int64 *a2,
        const struct CShape *a3,
        CMILMatrix *a4,
        size_t *a5)
{
  CCpuClipAntialiasSink *v9; // rax
  char v10; // al
  size_t v11; // rdi
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  size_t v16; // [rsp+60h] [rbp+18h] BYREF

  v9 = (CCpuClipAntialiasSink *)operator new(0x40uLL);
  if ( v9 )
  {
    v9 = CCpuClipAntialiasSink::CCpuClipAntialiasSink(v9);
  }
  wil::com_ptr_t<CCpuClipAntialiasSink,wil::err_returncode_policy>::com_ptr_t<CCpuClipAntialiasSink,wil::err_returncode_policy>(
    &v16,
    (void (__fastcall ***)(_QWORD))v9);
  v10 = (*(__int64 (__fastcall **)(const struct CShape *))(*(_QWORD *)a3 + 16LL))(a3);
  v11 = v16;
  if ( v10 || (v12 = CCpuClipAntialiasSink::Initialize(v16, a1, a2, a3, a4), v13 = v12, v12 >= 0) )
  {
    v16 = 0LL;
    v13 = 0;
    *a5 = v11;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      66LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassink.cpp",
      (const char *)(unsigned int)v12);
  }
  wil::com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>::~com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>((__int64 *)&v16);
  return v13;
}
