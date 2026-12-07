/*
 * XREFs of ?InsertHW@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@_N@Z
 * Callers:
 *     ?InsertWorker@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callees:
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ??3@YAXPEAX@Z
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?clear@?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear_region@?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?ExtractBuiltHWPrimitiveEntry@CDrawListEntryBuilder@@AEAAJIPEAVCPrimitiveColor@@PEBU_D3DCOLORVALUE@@@Z
 *     ?IsAxisAlignedRectangle@CCpuClip@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@PEBVCRoundedRectangleShape@@AEBVCMILMatrix@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ResolveClip@CCpuClip@@QEAAJPEAPEBVCShape@@PEAVCMILMatrix@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawListEntryBuilder::InsertHW(
        CDrawListEntryBuilder *this,
        __int64 a2,
        __int64 a3,
        __int128 **a4,
        char a5)
{
  __int64 v7; // r13
  DWORD appended; // edi
  float *v10; // rax
  struct CPrimitiveColor *v11; // r14
  signed __int32 v12; // eax
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  void *v15; // rbx
  bool v16; // zf
  int v18; // r12d
  float v19; // xmm1_4
  signed __int32 v20; // ebx
  float v21; // xmm0_4
  float v22; // xmm1_4
  __int64 v23; // rcx
  char v24; // r12
  __int128 *v25; // r13
  __int128 *v26; // rbx
  int v27; // eax
  __int64 v28; // rcx
  CCpuClip *v29; // rcx
  __int64 v30; // rcx
  signed __int32 v31; // eax
  __int64 v32; // rcx
  signed __int32 BuiltHWPrimitiveEntry; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  void *v37; // rcx
  __int64 v38; // rdx
  HANDLE ProcessHeap; // rax
  signed __int32 v40; // eax
  __int64 v41; // rcx
  struct CShape *v43; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v44; // [rsp+40h] [rbp-C0h] BYREF
  int v45; // [rsp+50h] [rbp-B0h]
  char v46; // [rsp+58h] [rbp-A8h]
  _BYTE v47[64]; // [rsp+60h] [rbp-A0h] BYREF
  int v48; // [rsp+A0h] [rbp-60h]
  _BYTE v49[80]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v50; // [rsp+100h] [rbp+0h] BYREF
  _BYTE *v51; // [rsp+108h] [rbp+8h]
  __int64 *v52; // [rsp+110h] [rbp+10h]
  _BYTE v53[216]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v54; // [rsp+1F0h] [rbp+F0h] BYREF

  v7 = a3;
  appended = 0;
  if ( !a3 )
  {
    v11 = 0LL;
LABEL_3:
    if ( *((_BYTE *)this + 4477) )
    {
      BuiltHWPrimitiveEntry = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(this, 0, 0LL, 0LL);
      appended = BuiltHWPrimitiveEntry;
      if ( BuiltHWPrimitiveEntry < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v34, 0LL, 0, BuiltHWPrimitiveEntry, 0x19Eu, 0LL);
        return appended;
      }
      *((_BYTE *)this + 4477) = 0;
    }
    goto LABEL_4;
  }
  v10 = *(float **)(a3 + 32);
  v11 = *(struct CPrimitiveColor **)(a3 + 16);
  if ( !v10 )
  {
    goto LABEL_3;
  }
  if ( !*((_BYTE *)this + 4477) || *((float *)this + 1113) != *v10 || *((float *)this + 1114) != v10[1] )
  {
    v31 = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(this, 0, 0LL, 0LL);
    appended = v31;
    if ( v31 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v32, 0LL, 0, v31, 0x196u, 0LL);
      return appended;
    }
    *((_BYTE *)this + 4477) = 1;
    *(_QWORD *)((char *)this + 4452) = **(_QWORD **)(v7 + 32);
  }
LABEL_4:
  v50 = v53;
  v51 = v53;
  v52 = &v54;
  if ( a4 )
  {
    v24 = a5;
    goto LABEL_29;
  }
  if ( !*((_BYTE *)this + 4475) || (*(_BYTE *)(a2 + 24) & 3) != 2 )
  {
    goto LABEL_6;
  }
  v18 = CCommonRegistryData::MegaRectSize;
  appended = 0;
  v19 = *(float *)(a2 + 8);
  v20 = 0;
  if ( !CCommonRegistryData::MegaRectSize )
  {
    v18 = 1;
  }
  if ( v19 < *(float *)a2 || (v21 = *(float *)(a2 + 12), v21 < *(float *)(a2 + 4)) )
  {
    v22 = 0.0;
  }
  else
  {
    v22 = (float)(v19 - *(float *)a2) * (float)(v21 - *(float *)(a2 + 4));
  }
  if ( v22 >= (float)v18 )
  {
    v23 = *((_QWORD *)this + 2);
    if ( !*(_QWORD *)v23 && !*(_QWORD *)(v23 + 80) )
    {
      goto LABEL_25;
    }
    if ( !CCpuClip::IsAxisAlignedRectangle((CShape **)v23) )
    {
      v29 = (CCpuClip *)*((_QWORD *)this + 2);
      v48 = 0;
      v20 = CCpuClip::ResolveClip(v29, &v43, (struct CMILMatrix *)v47);
      appended = v20;
      if ( v20 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v20, 0x72Eu, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(v35, 0LL, 0, v20, 0x1ABu, 0LL);
        goto LABEL_55;
      }
      if ( *((_BYTE *)this + 4473) )
      {
        CMILMatrix::CMILMatrix((CMILMatrix *)v49, (const struct D2D_MATRIX_3X2_F *)((char *)this + 32));
        CMILMatrix::Multiply((CMILMatrix *)v47, (const struct CMILMatrix *)v49);
      }
      if ( !(*(unsigned int (__fastcall **)(struct CShape *))(*(_QWORD *)v43 + 8LL))(v43) )
      {
        CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
          v18,
          (FLOAT *)a2,
          (__int64)v43,
          (__int64)v47,
          (__int64 *)&v50);
LABEL_25:
        v24 = 0;
        goto LABEL_27;
      }
    }
  }
  v24 = 0;
  appended = v20;
LABEL_27:
  if ( v51 != v50 )
  {
    a4 = (__int128 **)&v50;
LABEL_29:
    v25 = a4[1];
    v26 = *a4;
    if ( v25 != v26 )
    {
      v46 = *(_BYTE *)(a2 + 24) & 6 | v46 & 0xF8;
      while ( v26 != v25 )
      {
        if ( !v24 || !*((_BYTE *)v26 + 20) )
        {
          v27 = *(_DWORD *)(a2 + 16);
          v44 = *v26;
          v45 = v26[1] & v27;
          appended = CDrawListEntryBuilder::AppendHWPrimitive(
                       this,
                       (const struct PrimitiveGeometryDesc *)&v44,
                       (struct D2D_MATRIX_3X2_F **)a3);
          if ( (appended & 0x80000000) != 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v28, 0LL, 0, appended, 0x1C8u, 0LL);
            detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::clear(
              (__int64 *)&v50,
              v38);
            v37 = v50;
            v16 = v50 == v53;
            v50 = 0LL;
            if ( v16 )
            {
              v37 = 0LL;
            }
            goto LABEL_60;
          }
        }
        v26 = (__int128 *)((char *)v26 + 24);
      }
    }
    v7 = a3;
    goto LABEL_7;
  }
LABEL_6:
  v12 = CDrawListEntryBuilder::AppendHWPrimitive(
          this,
          (const struct PrimitiveGeometryDesc *)a2,
          (struct D2D_MATRIX_3X2_F **)v7);
  appended = v12;
  if ( v12 >= 0 )
  {
LABEL_7:
    v14 = 0xAAAAAAAAAAAAAAABuLL * ((v51 - v50) >> 3);
    if ( v14 )
    {
      detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)&v50,
        a2,
        v14);
    }
    v15 = v50;
    v16 = v50 == v53;
    v50 = 0LL;
    if ( v16 )
    {
      v15 = 0LL;
    }
    if ( v15 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v15);
    }
    if ( v11 || (*((_DWORD *)this + 6) & 0x2000) != 0 )
    {
      v40 = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(this, 0, v11, (const struct _D3DCOLORVALUE *)v7);
      appended = v40;
      if ( v40 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v41, 0LL, 0, v40, 0x1D2u, 0LL);
      }
    }
    return appended;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x1B8u, 0LL);
LABEL_55:
  detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::clear(
    (__int64 *)&v50,
    v36);
  v37 = v50;
  v16 = v50 == v53;
  v50 = 0LL;
  if ( v16 )
  {
    v37 = 0LL;
  }
LABEL_60:
  operator delete(v37);
  return appended;
}
