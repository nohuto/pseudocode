/*
 * XREFs of ?clear_region@?$vector_facade@USinkEntry@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkEntry@CCpuClipAntialiasSinkContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ??_GCCpuClipAntialiasSinkContext@@EEAAPEAXI@Z
 *     ?Pop@CDrawingContext@@UEAAJXZ
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?RestoreScopeFromClipStack@CScopedClipStack@@QEAAXAEBV1@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@std@@V?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@0@0V12@@Z
 *     ??1?$com_ptr_t@VClipPlaneInfoRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?clear@?$vector_facade@USinkRenderParameters@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkRenderParameters@CCpuClipAntialiasSinkContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 */

__int64 __fastcall detail::vector_facade<CCpuClipAntialiasSinkContext::SinkEntry,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkEntry,2,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v3; // rsi
  __int64 *v4; // r15
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v11; // r10
  __int64 *i; // rdi
  __int64 *v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  char v15[32]; // [rsp+40h] [rbp-38h] BYREF

  result = 0x84BDA12F684BDA13uLL;
  v7 = *a1;
  v8 = a2;
  v9 = a3 + a2;
  v11 = 0x84BDA12F684BDA13uLL * ((a1[1] - v7) >> 4);
  if ( v9 > v11 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  else
  {
    v4 = 0LL;
    v3 = (__int64 *)(v7 + 16 * ((a1[1] - v7) >> 4));
    if ( v9 == v11 )
    {
      goto LABEL_3;
    }
  }
  if ( v8 && (!v7 || v8 < 0 || v11 < v8) )
  {
    _invalid_parameter_noinfo_noreturn();
  }
  result = std::move<std::move_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>,stdext::checked_array_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>>(
             (__int64)v15,
             (__int64 *)(v7 + 432 * v9),
             v3,
             &v14,
             v7,
             v11,
             v8);
LABEL_3:
  for ( i = &v3[-54 * a3]; i != v3; i += 54 )
  {
    detail::vector_facade<CCpuClipAntialiasSinkContext::SinkRenderParameters,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkRenderParameters,10,1,detail::liberal_expansion_policy>>::clear(i + 1);
    v13 = (__int64 *)i[1];
    i[1] = (__int64)v4;
    if ( v13 == i + 4 )
    {
      v13 = v4;
    }
    operator delete(v13);
    result = wil::com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>::~com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>(i);
  }
  a1[1] -= 432 * a3;
  return result;
}
