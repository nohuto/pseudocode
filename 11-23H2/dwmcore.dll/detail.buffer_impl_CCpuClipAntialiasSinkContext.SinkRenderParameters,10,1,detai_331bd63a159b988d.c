/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@USinkRenderParameters@CCpuClipAntialiasSinkContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@USinkRenderParameters@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkRenderParameters@CCpuClipAntialiasSinkContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUSinkRenderParameters@CCpuClipAntialiasSinkContext@@_K0@Z
 * Callees:
 *     ??$destruct_range@USinkRenderParameters@CCpuClipAntialiasSinkContext@@@detail@@YAXPEAUSinkRenderParameters@CCpuClipAntialiasSinkContext@@0@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUSinkRenderParameters@CCpuClipAntialiasSinkContext@@@std@@V?$checked_array_iterator@PEAUSinkRenderParameters@CCpuClipAntialiasSinkContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSinkRenderParameters@CCpuClipAntialiasSinkContext@@@stdext@@V?$move_iterator@PEAUSinkRenderParameters@CCpuClipAntialiasSinkContext@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

unsigned __int64 __fastcall detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkRenderParameters,10,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rdi
  LPVOID v8; // rbx
  void *v9; // rcx
  bool v10; // zf
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  result = 0xCCCCCCCCCCCCCCCDuLL * ((v3 - v4) >> 3);
  if ( result < a2 )
  {
    v6 = 0xCCCCCCCCCCCCCCCDuLL * ((v4 - *(_QWORD *)a1) >> 3);
    if ( v6 + a2 < v6 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      JUMPOUT(0x18015C45ELL);
    }
    v7 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)(0xCCCCCCCCCCCCCCCDuLL * ((v3 - *(_QWORD *)a1) >> 3)),
           0xCCCCCCCCCCCCCCCDuLL * ((v3 - *(_QWORD *)a1) >> 3),
           v6 + a2);
    v8 = operator new(saturated_mul(v7, 0x28uLL));
    std::uninitialized_move<std::move_iterator<CCpuClipAntialiasSinkContext::SinkRenderParameters *>,stdext::checked_array_iterator<CCpuClipAntialiasSinkContext::SinkRenderParameters *>>(
      (__int64)v13,
      *(_QWORD *)a1,
      *(__int64 **)(a1 + 8),
      &v12,
      (__int64)v8,
      v6,
      0LL);
    detail::destruct_range<CCpuClipAntialiasSinkContext::SinkRenderParameters>(*(_QWORD *)a1, *(_QWORD *)(a1 + 8));
    v9 = *(void **)a1;
    v10 = *(_QWORD *)a1 == a1 + 24;
    *(_QWORD *)a1 = v8;
    if ( v10 )
    {
      v9 = 0LL;
    }
    operator delete(v9);
    v11 = *(_QWORD *)a1;
    result = 5 * v7;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 40 * v6;
    *(_QWORD *)(a1 + 16) = v11 + 40 * v7;
  }
  return result;
}
