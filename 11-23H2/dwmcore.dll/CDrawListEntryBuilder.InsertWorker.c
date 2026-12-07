/*
 * XREFs of ?InsertWorker@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callers:
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBUD2D_MATRIX_3X2_F@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?clear@?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?InsertHW@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@_N@Z
 *     ?InsertWARP@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PartitionPrimitive@CDrawListEntryBuilder@@AEAAJIAEBUD2D_RECT_F@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDrawListEntryBuilder::InsertWorker(
        CDrawListEntryBuilder *this,
        __m128i *a2,
        const struct PrimitiveVertexAttributesDesc *a3)
{
  signed __int32 inserted; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // edi
  char v10; // r15
  __int64 v11; // rcx
  const struct D2D_MATRIX_3X2_F *v12; // r8
  signed __int32 v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int128 *v16; // r12
  __int128 *v17; // rbx
  char v18; // al
  __m128i v19; // xmm0
  signed __int32 v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int128 *v23; // rcx
  bool v24; // zf
  signed __int32 v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int128 *v28; // rcx
  signed __int32 v29; // eax
  __int64 v30; // rcx
  char v31; // [rsp+30h] [rbp-D0h]
  __m128i v32; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+48h] [rbp-B8h]
  char v34; // [rsp+50h] [rbp-B0h]
  __int128 *v35; // [rsp+60h] [rbp-A0h] BYREF
  __int128 *v36; // [rsp+68h] [rbp-98h]
  __int64 *v37; // [rsp+70h] [rbp-90h]
  _BYTE v38[216]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+150h] [rbp+50h] BYREF

  if ( !*((_BYTE *)this + 28) || (v10 = 1, (a2[1].m128i_i8[8] & 1) != 0) )
  {
LABEL_2:
    inserted = CDrawListEntryBuilder::InsertHW(this, (__int64)a2, (__int64)a3, 0LL, 0);
    v8 = inserted;
    if ( inserted < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, inserted, 0x170u, 0LL);
    }
    return v8;
  }
  if ( !*((_BYTE *)this + 4474) )
  {
    goto LABEL_36;
  }
  v11 = *((_QWORD *)this + 2);
  if ( !*(_QWORD *)v11 && !*(_QWORD *)(v11 + 80) )
  {
    goto LABEL_36;
  }
  v12 = (const struct D2D_MATRIX_3X2_F *)((char *)this + 56);
  if ( !*((_BYTE *)this + 4473) )
  {
    v12 = 0LL;
  }
  v32 = *a2;
  if ( !CCpuClip::FullyContains((CShape **)v11, (struct MilRectF *)&v32, v12) )
  {
    v35 = (__int128 *)v38;
    v36 = (__int128 *)v38;
    v37 = &v39;
    v13 = CDrawListEntryBuilder::PartitionPrimitive(
            (__int64)this,
            (unsigned int)CCommonRegistryData::CpuClipWarpPartitionThreshold,
            (struct D2D_RECT_F *)a2,
            (__int64 *)&v35);
    v8 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v13, 0x13Eu, 0LL);
LABEL_33:
      detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::clear(
        (__int64 *)&v35,
        v27);
      v23 = v35;
      v24 = v35 == (__int128 *)v38;
      v35 = 0LL;
      if ( v24 )
      {
        v23 = 0LL;
      }
LABEL_35:
      operator delete(v23);
    }
    else
    {
      v16 = v36;
      v17 = v35;
      if ( v36 == v35 )
      {
        v10 = 0;
      }
      else
      {
        v18 = 0;
        LOBYTE(v14) = v34 & 0xF8 | a2[1].m128i_i8[8] & 6;
        v31 = 0;
        v34 = v14;
        while ( v17 != v16 )
        {
          if ( *((_BYTE *)v17 + 20) )
          {
            v19 = (__m128i)*v17;
            v33 = v17[1] & a2[1].m128i_i32[0];
            v32 = v19;
            v20 = CDrawListEntryBuilder::InsertWARP(this, &v32, a3, 1);
            v8 = v20;
            if ( v20 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, v20, 0x154u, 0LL);
              detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::clear(
                (__int64 *)&v35,
                v22);
              v23 = v35;
              v24 = v35 == (__int128 *)v38;
              v35 = 0LL;
              if ( v24 )
              {
                v23 = 0LL;
              }
              goto LABEL_35;
            }
            v18 = v31;
          }
          else
          {
            v18 = 1;
            v31 = 1;
          }
          v17 = (__int128 *)((char *)v17 + 24);
        }
        if ( v18 )
        {
          v25 = CDrawListEntryBuilder::InsertHW(this, (__int64)a2, (__int64)a3, &v35, 1);
          v8 = v25;
          if ( v25 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v26, 0LL, 0, v25, 0x163u, 0LL);
            goto LABEL_33;
          }
        }
      }
      detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::clear(
        (__int64 *)&v35,
        v14);
      v28 = v35;
      v24 = v35 == (__int128 *)v38;
      v35 = 0LL;
      if ( v24 )
      {
        v28 = 0LL;
      }
      operator delete(v28);
      if ( !v10 )
      {
        goto LABEL_2;
      }
    }
  }
  else
  {
LABEL_36:
    v29 = CDrawListEntryBuilder::InsertWARP(this, a2, a3, 0);
    v8 = v29;
    if ( v29 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v29, 0x139u, 0LL);
    }
  }
  return v8;
}
