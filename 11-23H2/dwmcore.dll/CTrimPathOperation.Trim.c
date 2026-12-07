/*
 * XREFs of ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 * Callers:
 *     ?GetTrimmedShapeData@CGeometry@@AEBAJAEBVCShapePtr@@PEAV2@@Z
 *     ?GetTrimmedShapeData_Old@CGeometry@@AEBAJAEBVCShape@@PEAVCShapePtr@@@Z
 * Callees:
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@$$QEAV?$vector@EV?$allocator@E@std@@@std@@@Z
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@V?$span@$$CBE$0?0@gsl@@@Z
 *     ??0CPathLengthOperation@@QEAA@XZ
 *     ??0Segment@Path@@IEAA@W4SegmentType@1@@Z
 *     ??4?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAAAEAV012@PEAVCPathData@@@Z
 *     ??Econst_iterator@SegmentCollection@Path@@QEAAAEAV012@XZ
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?GetLength@CPathLengthOperation@@QEAAMPEBVCPathData@@@Z
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSimpleGeometry@CPathData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessSegment@CTrimPathOperation@@AEAA_NAEBUSegment@Path@@@Z
 *     __security_check_cookie
 *     fmodf_0
 */

__int64 __fastcall CTrimPathOperation::Trim(
        CTrimPathOperation *this,
        const struct CPathData *a2,
        float a3,
        float a4,
        float a5,
        struct CPathData **a6)
{
  unsigned int v6; // r14d
  float v9; // xmm12_4
  float v10; // xmm7_4
  float v11; // xmm6_4
  __int64 v12; // r15
  struct CPathData *v13; // rbx
  __int64 v14; // rcx
  float v15; // xmm7_4
  float v16; // xmm0_4
  float v17; // xmm6_4
  CPathLengthOperation *v18; // rax
  float Length; // xmm0_4
  char *v20; // rbx
  char *v21; // rdi
  const struct Path::Segment *v22; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  float v27; // xmm0_4
  char v28; // al
  int v29; // xmm1_4
  char v30; // al
  unsigned int v31; // [rsp+28h] [rbp-E0h]
  struct CPathData *v32; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v33; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B8h]
  __int64 v35; // [rsp+58h] [rbp-B0h] BYREF
  char *i; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v37[224]; // [rsp+68h] [rbp-A0h] BYREF

  v6 = 0;
  v9 = fminf(1.0, fmaxf(a4, 0.0));
  v10 = fminf(1.0, fmaxf(a3, 0.0));
  v11 = v9 - v10;
  if ( (float)(v9 - v10) < 0.0 )
  {
    v11 = v11 + 1.0;
  }
  v12 = *((_QWORD *)a2 + 5);
  v13 = 0LL;
  v32 = 0LL;
  if ( CPathData::IsSimpleGeometry(a2) )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v11 - 1.0) & _xmm) < 0.0000011920929 )
    {
      Microsoft::WRL::ComPtr<CPathData>::operator=((__int64 *)&v32, (__int64)a2);
      v13 = v32;
    }
    else if ( COERCE_FLOAT(LODWORD(v11) & _xmm) < 0.0000011920929 )
    {
      v26 = (__int64)DefaultHeap::Alloc(0x50uLL);
      if ( v26 )
      {
        *((_QWORD *)&v33 + 1) = 0LL;
        v34 = 0LL;
        v26 = CPathData::CPathData(v26, v12, (SIZE_T *)&v33 + 1);
      }
      Microsoft::WRL::ComPtr<CPathData>::operator=((__int64 *)&v32, v26);
      v13 = v32;
      if ( !v32 )
      {
        v31 = 179;
        goto LABEL_33;
      }
    }
    else
    {
      v15 = fmodf_0(v10 + a5, 1.0);
      v16 = fmodf_0(v9 + a5, 1.0);
      v17 = v16;
      if ( v15 < 0.0 )
      {
        v15 = v15 + 1.0;
      }
      if ( v16 < 0.0 )
      {
        v17 = v16 + 1.0;
      }
      *((_BYTE *)this + 396) = 0;
      if ( v15 > v17 )
      {
        v27 = v15;
        *((_BYTE *)this + 396) = 1;
        v15 = v17;
        v17 = v27;
      }
      v18 = CPathLengthOperation::CPathLengthOperation((CPathLengthOperation *)v37);
      Length = CPathLengthOperation::GetLength(v18, a2);
      *((_DWORD *)this + 8) = 0;
      *((_DWORD *)this + 11) = 0;
      *((float *)this + 6) = Length * v15;
      *((float *)this + 7) = Length * v17;
      *((_BYTE *)this + 397) = 1;
      *((_QWORD *)this + 1) = *(_QWORD *)this;
      v20 = (char *)*((_QWORD *)a2 + 2);
      v21 = (char *)*((_QWORD *)a2 + 3);
      for ( i = v20; v20 != v21; v20 = i )
      {
        if ( *v20 == 1 && v20[2] )
        {
          if ( COERCE_FLOAT(*((_DWORD *)v20 + 1) & _xmm) >= 0.0000011920929 )
          {
            Path::Segment::Segment((char *)&v33 + 8, 2);
            v28 = v20[1];
            v29 = *((_DWORD *)this + 14);
            HIDWORD(v33) = *((_DWORD *)v20 + 1);
            HIDWORD(v34) = *((_DWORD *)this + 15);
            LODWORD(v34) = v29;
            BYTE9(v33) = v28;
            CTrimPathOperation::ProcessSegment(this, (const struct Path::Segment *)((char *)&v33 + 8));
          }
          v22 = (const struct Path::Segment *)&v35;
          v35 = *(_QWORD *)v20;
          v30 = *((_BYTE *)this + 397);
          HIDWORD(v35) = 0;
          BYTE2(v35) = v30;
        }
        else
        {
          v22 = (const struct Path::Segment *)v20;
        }
        if ( !CTrimPathOperation::ProcessSegment(this, v22) )
        {
          break;
        }
        Path::SegmentCollection::const_iterator::operator++(&i);
      }
      v24 = (__int64)DefaultHeap::Alloc(0x50uLL);
      if ( v24 )
      {
        v24 = CPathData::CPathData(v24, v12, (__int64 *)this);
      }
      Microsoft::WRL::ComPtr<CPathData>::operator=((__int64 *)&v32, v24);
      v13 = v32;
      if ( !v32 )
      {
        v31 = 243;
LABEL_33:
        v6 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(v25, 0LL, 0, 0x8007000E, v31, 0LL);
      }
    }
  }
  else
  {
    v6 = -2003304315;
    MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, 0x88980085, 0xA5u, 0LL);
  }
  v32 = 0LL;
  *a6 = v13;
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)&v32);
  return v6;
}
