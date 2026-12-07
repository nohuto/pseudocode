/*
 * XREFs of ?Divide@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ??0CExpressionValue@@QEAA@XZ
 *     ??1CExpressionValue@@QEAA@XZ
 *     ??4CExpressionValue@@QEAAAEAV0@AEBV0@@Z
 *     ?D3DXQuaternionInverse@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@@Z
 *     ?D3DXQuaternionMultiply@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CExpressionValueStack::Divide(CExpressionValueStack *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v5; // r14d
  __int64 v6; // rax
  void *v7; // rdi
  CExpressionValue *v8; // rax
  void *v9; // rbx
  __int64 v10; // rax
  CExpressionValue *v11; // rax
  int v12; // eax
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  float v15; // xmm4_4
  float v16; // xmm3_4
  float v17; // xmm2_4
  float v18; // xmm0_4
  __int32 v19; // eax
  float v20; // xmm4_4
  float v21; // xmm3_4
  float v22; // xmm0_4
  float v23; // xmm2_4
  float v24; // xmm1_4
  float v25; // xmm4_4
  float v26; // xmm0_4
  float v27; // xmm1_4
  float v28; // xmm2_4
  float v29; // xmm0_4
  unsigned int v31; // [rsp+28h] [rbp-49h]
  __m128i v32; // [rsp+38h] [rbp-39h] BYREF
  __m128i v33; // [rsp+48h] [rbp-29h] BYREF
  __m128 v34; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v35[80]; // [rsp+68h] [rbp-9h] BYREF

  v3 = *((_DWORD *)this + 4);
  if ( v3 >= 2 )
  {
    v6 = v3 - 2;
    v7 = &CExpressionValueStack::s_emptyValue;
    if ( (unsigned int)v6 < *((_DWORD *)this + 12) )
    {
      v9 = (void *)(*((_QWORD *)this + 3) + 80 * v6);
    }
    else
    {
      v8 = CExpressionValue::CExpressionValue((CExpressionValue *)v35);
      CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v8);
      CExpressionValue::~CExpressionValue((CExpressionValue *)v35);
      v9 = &CExpressionValueStack::s_emptyValue;
    }
    v10 = (unsigned int)(*((_DWORD *)this + 4) - 1);
    if ( (unsigned int)v10 < *((_DWORD *)this + 12) )
    {
      v7 = (void *)(*((_QWORD *)this + 3) + 80 * v10);
    }
    else
    {
      v11 = CExpressionValue::CExpressionValue((CExpressionValue *)v35);
      CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v11);
      CExpressionValue::~CExpressionValue((CExpressionValue *)v35);
    }
    v12 = *((_DWORD *)v9 + 18);
    v5 = 0;
    if ( v12 != *((_DWORD *)v7 + 18) )
    {
      v31 = 1258;
      goto LABEL_3;
    }
    if ( v12 == 18 )
    {
      if ( *(float *)v7 == 0.0 )
      {
        v31 = 1271;
        goto LABEL_3;
      }
      v29 = *(float *)v9 / *(float *)v7;
      *((_DWORD *)v9 + 18) = 18;
    }
    else
    {
      if ( v12 != 35 )
      {
        if ( v12 == 52 )
        {
          v19 = *((_DWORD *)v9 + 2);
          v32.m128i_i64[0] = *(_QWORD *)v9;
          v33.m128i_i64[0] = *(_QWORD *)v7;
          v20 = *(float *)v33.m128i_i32;
          v32.m128i_i32[2] = v19;
          v33.m128i_i32[2] = *((_DWORD *)v7 + 2);
          if ( *(float *)v33.m128i_i32 == 0.0
            || *(float *)&v33.m128i_i32[1] == 0.0
            || (v21 = *(float *)&v33.m128i_i32[2], *(float *)&v33.m128i_i32[2] == 0.0) )
          {
            v31 = 1311;
            goto LABEL_3;
          }
          v22 = *(float *)v32.m128i_i32;
          v23 = *(float *)&v32.m128i_i32[1] / *(float *)&v33.m128i_i32[1];
          *((_DWORD *)v9 + 18) = 52;
          v24 = *(float *)&v32.m128i_i32[2] / v21;
          *(float *)v9 = v22 / v20;
          *((float *)v9 + 1) = v23;
          *((float *)v9 + 2) = v24;
        }
        else
        {
          if ( v12 == 69 )
          {
            v14 = _mm_loadu_si128((const __m128i *)v7);
            v32 = *(__m128i *)v9;
            v33 = v14;
            if ( *(float *)v14.m128i_i32 == 0.0
              || (v15 = *(float *)&v33.m128i_i32[1], *(float *)&v33.m128i_i32[1] == 0.0)
              || (v16 = *(float *)&v33.m128i_i32[2], *(float *)&v33.m128i_i32[2] == 0.0)
              || (v17 = *(float *)&v33.m128i_i32[3], *(float *)&v33.m128i_i32[3] == 0.0) )
            {
              v31 = 1334;
              goto LABEL_3;
            }
            v18 = *(float *)v32.m128i_i32 / *(float *)v14.m128i_i32;
            *((_DWORD *)v9 + 18) = 69;
            *(float *)v33.m128i_i32 = v18;
            *(float *)&v33.m128i_i32[1] = *(float *)&v32.m128i_i32[1] / v15;
            *(float *)&v33.m128i_i32[2] = *(float *)&v32.m128i_i32[2] / v16;
            *(float *)&v33.m128i_i32[3] = *(float *)&v32.m128i_i32[3] / v17;
            v13 = v33;
          }
          else
          {
            if ( v12 != 71 )
            {
              v31 = 1386;
              goto LABEL_3;
            }
            v33 = *(__m128i *)v9;
            v32 = _mm_loadu_si128((const __m128i *)v7);
            if ( *(float *)v32.m128i_i32 == 0.0
              || *(float *)&v32.m128i_i32[1] == 0.0
              || *(float *)&v32.m128i_i32[2] == 0.0
              || *(float *)&v32.m128i_i32[3] == 0.0 )
            {
              v31 = 1358;
              goto LABEL_3;
            }
            D3DXQuaternionInverse(&v34, (const struct D2DQuaternion *)&v32, a3);
            D3DXQuaternionMultiply(
              (struct D2DQuaternion *)&v32,
              (const struct D2DQuaternion *)&v34,
              (const struct D2DQuaternion *)&v33);
            v13 = v32;
            *((_DWORD *)v9 + 18) = 71;
          }
          *(__m128i *)v9 = v13;
        }
LABEL_44:
        *((_BYTE *)v9 + 76) = 1;
        --*((_DWORD *)this + 4);
        return v5;
      }
      v25 = *(float *)v7;
      v26 = *(float *)v9;
      v27 = *((float *)v9 + 1);
      v28 = *((float *)v7 + 1);
      if ( *(float *)v7 == 0.0 || v28 == 0.0 )
      {
        v31 = 1290;
        goto LABEL_3;
      }
      *((_DWORD *)v9 + 18) = 35;
      v29 = v26 / v25;
      *((float *)v9 + 1) = v27 / v28;
    }
    *(float *)v9 = v29;
    goto LABEL_44;
  }
  v31 = 1235;
LABEL_3:
  v5 = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(
    0LL,
    &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
    1u,
    0x80004005,
    v31,
    0LL);
  return v5;
}
