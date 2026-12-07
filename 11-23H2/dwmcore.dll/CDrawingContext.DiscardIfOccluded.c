/*
 * XREFs of ?DiscardIfOccluded@CDrawingContext@@QEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 * Callees:
 *     ?IsCovered@CArrayBasedCoverageSet@@AEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@H_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ceilf_0
 *     McTemplateU0xqdddd_EventWriteTransfer
 */

char __fastcall CDrawingContext::DiscardIfOccluded(__int64 a1, float *a2)
{
  _UNKNOWN **v2; // rax
  float v3; // xmm7_4
  float v5; // xmm6_4
  float *v6; // rdi
  float v7; // xmm0_4
  float *v8; // rbx
  __int64 v9; // rcx
  float v10; // xmm6_4
  float v11; // xmm0_4
  float v12; // xmm7_4
  float v13; // xmm0_4
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int128 v20; // [rsp+48h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh] BYREF

  v2 = &retaddr;
  v3 = a2[2];
  v5 = *a2;
  if ( v3 > *a2 )
  {
    v6 = a2 + 3;
    v7 = a2[3];
    v8 = a2 + 1;
    if ( v7 > a2[1] )
    {
      v9 = *(_QWORD *)(a1 + 8072);
      if ( v9 )
      {
        if ( v3 <= v5
          || v7 <= *v8
          || (v20 = *(_OWORD *)a2,
              LOBYTE(v2) = CArrayBasedCoverageSet::IsCovered((__int64 *)(v9 + 448), (float *)&v20, 0x7FFFFFFF),
              (_BYTE)v2) )
        {
          v10 = v5 - 0.5;
          if ( v10 < -2147483600.0 )
          {
            LODWORD(v20) = 0x80000000;
          }
          else if ( v10 >= 2147483600.0 )
          {
            LODWORD(v20) = 0x7FFFFFFF;
          }
          else
          {
            LODWORD(v20) = (int)ceilf_0(v10);
          }
          v11 = *v8 - 0.5;
          if ( v11 < -2147483600.0 )
          {
            DWORD1(v20) = 0x80000000;
          }
          else if ( v11 >= 2147483600.0 )
          {
            DWORD1(v20) = 0x7FFFFFFF;
          }
          else
          {
            DWORD1(v20) = (int)ceilf_0(v11);
          }
          v12 = v3 - 0.5;
          if ( v12 < -2147483600.0 )
          {
            DWORD2(v20) = 0x80000000;
          }
          else if ( v12 >= 2147483600.0 )
          {
            DWORD2(v20) = 0x7FFFFFFF;
          }
          else
          {
            DWORD2(v20) = (int)ceilf_0(v12);
          }
          v13 = *v6 - 0.5;
          if ( v13 < -2147483600.0 )
          {
            HIDWORD(v20) = 0x80000000;
          }
          else if ( v13 >= 2147483600.0 )
          {
            HIDWORD(v20) = 0x7FFFFFFF;
          }
          else
          {
            HIDWORD(v20) = (int)ceilf_0(v13);
          }
          v14 = *(_QWORD *)(a1 + 40);
          v2 = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 56LL))(*(_QWORD *)(a1 + 32));
          v15 = (__int64)v2;
          if ( v2 )
          {
            LOBYTE(v2) = (*(__int64 (__fastcall **)(_QWORD, _UNKNOWN **, __int128 *, __int64))(**(_QWORD **)(v14 + 560)
                                                                                             + 1064LL))(
                           *(_QWORD *)(v14 + 560),
                           v2,
                           &v20,
                           1LL);
            if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
            {
              LOBYTE(v2) = McTemplateU0xqdddd_EventWriteTransfer(
                             v17,
                             v16,
                             v15,
                             v18,
                             v20,
                             SBYTE4(v20),
                             SBYTE8(v20),
                             SBYTE12(v20));
            }
          }
        }
      }
    }
  }
  return (char)v2;
}
