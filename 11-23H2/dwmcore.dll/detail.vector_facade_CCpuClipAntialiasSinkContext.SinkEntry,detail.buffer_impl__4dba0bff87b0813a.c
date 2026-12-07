/*
 * XREFs of ?reserve_region@?$vector_facade@USinkEntry@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkEntry@CCpuClipAntialiasSinkContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUSinkEntry@CCpuClipAntialiasSinkContext@@_K0@Z
 * Callers:
 *     ?PushSink@CCpuClipAntialiasSinkContext@@QEAAJPEBVCShape@@PEAVCCpuClipAntialiasSink@@@Z
 * Callees:
 *     ??$destruct_range@USinkEntry@CCpuClipAntialiasSinkContext@@@detail@@YAXPEAUSinkEntry@CCpuClipAntialiasSinkContext@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@std@@V?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@std@@V?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@0@0V12@@Z
 *     ??0SinkEntry@CCpuClipAntialiasSinkContext@@QEAA@$$QEAU01@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??_GSinkEntry@CCpuClipAntialiasSinkContext@@QEAAPEAXI@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

CCpuClipAntialiasSinkContext::SinkEntry *__fastcall detail::vector_facade<CCpuClipAntialiasSinkContext::SinkEntry,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkEntry,2,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 *v7; // rdi
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rbp
  __int64 v11; // rax
  __int64 *v12; // r12
  __int64 v13; // r15
  CCpuClipAntialiasSinkContext::SinkEntry *v14; // rsi
  CCpuClipAntialiasSinkContext::SinkEntry *v15; // rdi
  CCpuClipAntialiasSinkContext::SinkEntry *i; // rbx
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rdi
  LPVOID v21; // rbx
  __int64 *v22; // rcx
  bool v23; // zf
  __int64 v24; // rax
  __int64 *v25; // rsi
  __int64 v26; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v27[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 16);
  v6 = 1LL;
  if ( !(0x84BDA12F684BDA13uLL * ((v4 - v2) >> 4)) )
  {
    v18 = 0x84BDA12F684BDA13uLL * ((v2 - *(_QWORD *)a1) >> 4);
    v19 = v18 + 1;
    if ( v18 + 1 < v18 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v20 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)v6,
            0x84BDA12F684BDA13uLL * ((v4 - *(_QWORD *)a1) >> 4),
            v19);
    v21 = operator new(saturated_mul(v20, 0x1B0uLL));
    std::uninitialized_move<std::move_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>,stdext::checked_array_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>>(
      (__int64)v27,
      *(__int64 **)a1,
      *(__int64 **)(a1 + 8),
      &v26,
      (__int64)v21,
      v18,
      0LL);
    detail::destruct_range<CCpuClipAntialiasSinkContext::SinkEntry>(
      *(CCpuClipAntialiasSinkContext::SinkEntry **)a1,
      *(CCpuClipAntialiasSinkContext::SinkEntry **)(a1 + 8));
    v22 = *(__int64 **)a1;
    v23 = *(_QWORD *)a1 == a1 + 24;
    *(_QWORD *)a1 = v21;
    if ( v23 )
    {
      v22 = 0LL;
    }
    operator delete(v22);
    v2 = *(_QWORD *)a1 + 432 * v18;
    *(_QWORD *)(a1 + 8) = v2;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a1 + 432 * v20;
  }
  v7 = *(__int64 **)a1;
  v8 = 0x84BDA12F684BDA13uLL * ((v2 - *(_QWORD *)a1) >> 4);
  v9 = v8 - a2;
  v10 = *(_QWORD *)a1 + 16 * ((v2 - *(_QWORD *)a1) >> 4);
  if ( !v10 )
  {
    goto LABEL_21;
  }
  v11 = 0x84BDA12F684BDA13uLL * ((v2 - *(_QWORD *)a1) >> 4) - a2;
  if ( v9 > 1 )
  {
    v11 = 1LL;
  }
  v12 = (__int64 *)(v2 - 432 * v11);
  if ( (__int64 *)v2 != v12 )
  {
    v24 = 0LL;
    v25 = (__int64 *)(v2 - 432);
    v28 = 0LL;
    while ( 1 )
    {
      CCpuClipAntialiasSinkContext::SinkEntry::SinkEntry((_QWORD *)(v10 + 432 * v24), v25);
      if ( v25 == v12 )
      {
        break;
      }
      v25 -= 54;
      if ( v28 )
      {
        v24 = v28 - 1;
        v28 = v24;
        if ( !v24 )
        {
          continue;
        }
      }
      goto LABEL_21;
    }
  }
  if ( v9 <= 1 )
  {
    v13 = 54 * a2;
    goto LABEL_8;
  }
  if ( v8 && (!v7 || v8 < 0) )
  {
LABEL_21:
    _invalid_parameter_noinfo_noreturn();
  }
  v13 = 54 * a2;
  std::move_backward<std::move_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>,stdext::checked_array_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>>(
    (__int64)v27,
    &v7[54 * a2],
    &v7[54 * v8 - 54],
    &v26,
    (__int64)v7,
    v8,
    v8);
LABEL_8:
  v14 = (CCpuClipAntialiasSinkContext::SinkEntry *)&v7[54 * a2 + 54];
  if ( v10 < (unsigned __int64)v14 )
  {
    v14 = (CCpuClipAntialiasSinkContext::SinkEntry *)v10;
  }
  v15 = (CCpuClipAntialiasSinkContext::SinkEntry *)&v7[v13];
  for ( i = v15; i != v14; i = (CCpuClipAntialiasSinkContext::SinkEntry *)((char *)i + 432) )
  {
    CCpuClipAntialiasSinkContext::SinkEntry::`scalar deleting destructor'(i);
  }
  *(_QWORD *)(a1 + 8) += 432LL;
  return v15;
}
