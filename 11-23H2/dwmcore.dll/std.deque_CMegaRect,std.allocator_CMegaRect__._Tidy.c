/*
 * XREFs of ?_Tidy@?$deque@VCMegaRect@@V?$allocator@VCMegaRect@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$deque@VCMegaRect@@V?$allocator@VCMegaRect@@@std@@@std@@QEAA@XZ
 *     ?Render@CDrawListEntryBatch@@UEAAJXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall std::deque<CMegaRect>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rdi
  void *v7; // rcx
  void **v8; // rdi
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+38h] [rbp+10h] BYREF

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
    {
      break;
    }
    v6 = *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[3] - 1LL + v2)));
    v7 = *(void **)(v6 + 16);
    if ( v7 )
    {
      operator delete(v7);
    }
    v8 = *(void ***)(v6 + 8);
    if ( v8 )
    {
      FastRegion::CRegion::FreeMemory(v8);
      operator delete(v8);
    }
    if ( a1[4]-- == 1LL )
    {
      a1[3] = 0LL;
    }
  }
  v3 = a1[2];
  while ( v3 )
  {
    --v3;
    v4 = *(void **)(a1[1] + 8 * v3);
    if ( v4 )
    {
      operator delete(v4);
    }
  }
  v5 = (void *)a1[1];
  if ( v5 )
  {
    v10 = 8LL * a1[2];
    v11 = v5;
    if ( v10 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v11, &v10);
      v5 = v11;
    }
    operator delete(v5);
  }
  a1[2] = 0LL;
  a1[1] = 0LL;
}
