/*
 * XREFs of ?GetLength@CPathLengthOperation@@QEAAMPEBVCPathData@@@Z
 * Callers:
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 * Callees:
 *     ??Econst_iterator@SegmentCollection@Path@@QEAAAEAV012@XZ
 *     ?Flatten@?$CBezierFlattener@MVCMilPoint2F@@@@QEAA_NPEAVCMilPoint2F@@0PEAMIPEAI_N@Z
 *     ?GetFirstTangent@?$CBezierFlattener@MVCMilPoint2F@@@@QEBAJAEAVCMilPoint2F@@@Z
 *     ?IsSimpleGeometry@CPathData@@QEBA_NXZ
 *     ?SetPoints@?$CBezierFlattener@MVCMilPoint2F@@@@QEAAXAEBVCMilPoint2F@@000@Z
 *     ?SumPointDistances@CPathLengthOperation@@AEBAMI@Z
 *     _hypot_0
 *     ModuleFailFastForHRESULT
 */

float __fastcall CPathLengthOperation::GetLength(CPathLengthOperation *this, const struct CPathData *a2)
{
  float v4; // xmm8_4
  char *v5; // rbx
  float v6; // xmm10_4
  char *v7; // rdi
  float v8; // xmm11_4
  float v9; // xmm6_4
  float v10; // xmm7_4
  float v11; // xmm9_4
  int v12; // xmm1_4
  unsigned int v13; // xmm0_4
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // si
  double v17; // xmm0_8
  int v19; // xmm1_4
  unsigned __int64 v20; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int64 v21; // [rsp+50h] [rbp-51h] BYREF
  char *v22; // [rsp+58h] [rbp-49h] BYREF
  __int128 v23; // [rsp+60h] [rbp-41h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]
  unsigned int v25; // [rsp+110h] [rbp+6Fh] BYREF
  __int64 v26; // [rsp+118h] [rbp+77h] BYREF
  __int64 v27; // [rsp+120h] [rbp+7Fh] BYREF

  v4 = *((float *)a2 + 13);
  if ( v4 == 0.0 && CPathData::IsSimpleGeometry(a2) )
  {
    v5 = (char *)*((_QWORD *)a2 + 2);
    v6 = 0.0;
    v7 = (char *)*((_QWORD *)a2 + 3);
    v8 = 0.0;
    v22 = v5;
    v9 = 0.0;
    v10 = 0.0;
    while ( v5 != v7 )
    {
      v11 = 0.0;
      if ( *v5 )
      {
        switch ( *v5 )
        {
          case 1:
            if ( v5[2] )
            {
              v11 = hypot_0((float)(v6 - v9), (float)(v8 - v10));
            }
            break;
          case 2:
            v17 = hypot_0((float)(v9 - *((float *)v5 + 2)), (float)(v10 - *((float *)v5 + 3)));
            v9 = *((float *)v5 + 2);
            v10 = *((float *)v5 + 3);
            v11 = v17;
            break;
          case 5:
            v12 = *((_DWORD *)v5 + 4);
            v26 = *((_QWORD *)v5 + 3);
            HIDWORD(v27) = *((_DWORD *)v5 + 5);
            v13 = *((_DWORD *)v5 + 3);
            LODWORD(v27) = v12;
            v20 = __PAIR64__(v13, *((_DWORD *)v5 + 2));
            v21 = __PAIR64__(LODWORD(v10), LODWORD(v9));
            CBezierFlattener<float,CMilPoint2F>::SetPoints((__int64)this, &v21, &v20, &v27, &v26);
            if ( (int)CBezierFlattener<float,CMilPoint2F>::GetFirstTangent(v14, (__int64)&v23) >= 0 )
            {
              *((float *)this + 23) = v9;
              *((float *)this + 24) = v10;
              while ( 1 )
              {
                v16 = CBezierFlattener<float,CMilPoint2F>::Flatten(
                        (__int64)this,
                        (__int64)this + 100,
                        v15,
                        0LL,
                        0xFu,
                        &v25,
                        1);
                v11 = v11 + CPathLengthOperation::SumPointDistances(this, v25);
                if ( !v16 )
                {
                  break;
                }
                v19 = *((_DWORD *)this + 54);
                *((_DWORD *)this + 23) = *((_DWORD *)this + 53);
                *((_DWORD *)this + 24) = v19;
              }
            }
            v9 = *((float *)v5 + 6);
            v10 = *((float *)v5 + 7);
            break;
          default:
            ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
        }
      }
      else
      {
        v6 = *((float *)v5 + 2);
        v8 = *((float *)v5 + 3);
        v9 = v6;
        v10 = v8;
      }
      *((float *)v5 + 1) = v11;
      v4 = v4 + v11;
      Path::SegmentCollection::const_iterator::operator++(&v22);
      v5 = v22;
    }
    *((float *)a2 + 13) = v4;
  }
  return v4;
}
