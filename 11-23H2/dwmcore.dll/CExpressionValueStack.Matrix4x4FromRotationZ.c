/*
 * XREFs of ?Matrix4x4FromRotationZ@CExpressionValueStack@@QEAAJI@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ??0CExpressionValue@@QEAA@XZ
 *     ??1CExpressionValue@@QEAA@XZ
 *     ??4CExpressionValue@@QEAAAEAV0@AEBV0@@Z
 *     ?D2DMatrixRotationZ@@YAPEAUD2DMatrix@@PEAU1@M@Z
 *     ?D2DMatrixRotationZ@@YAPEAUD2DMatrix@@PEAU1@MUD2DVector3@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CExpressionValueStack::Matrix4x4FromRotationZ(CExpressionValueStack *this, unsigned int a2)
{
  unsigned int v2; // eax
  __int64 v5; // rax
  CExpressionValue *v6; // rax
  _DWORD *v7; // rbx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 v11; // rax
  _DWORD *v12; // rbx
  CExpressionValue *v13; // rax
  float *v14; // r14
  __int64 v15; // rax
  CExpressionValue *v16; // rax
  int v17; // eax
  float v18; // xmm1_4
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  unsigned int v23; // ebx
  unsigned int v25; // [rsp+28h] [rbp-29h]
  __int64 v26; // [rsp+38h] [rbp-19h] BYREF
  int v27; // [rsp+40h] [rbp-11h]
  __int128 v28; // [rsp+48h] [rbp-9h] BYREF
  __int128 v29; // [rsp+58h] [rbp+7h]
  __int128 v30; // [rsp+68h] [rbp+17h]
  __int128 v31; // [rsp+78h] [rbp+27h]

  v2 = *((_DWORD *)this + 4);
  if ( v2 < a2 )
  {
    v25 = 6524;
LABEL_21:
    v23 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      (__int64)this,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v25,
      0LL);
    return v23;
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      v11 = v2 - 2;
      v12 = &CExpressionValueStack::s_emptyValue;
      if ( (unsigned int)v11 < *((_DWORD *)this + 12) )
      {
        v14 = (float *)(*((_QWORD *)this + 3) + 80 * v11);
      }
      else
      {
        v13 = CExpressionValue::CExpressionValue((CExpressionValue *)&v28);
        CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v13);
        CExpressionValue::~CExpressionValue((CExpressionValue *)&v28);
        v14 = (float *)&CExpressionValueStack::s_emptyValue;
      }
      v15 = (unsigned int)(*((_DWORD *)this + 4) - 1);
      if ( (unsigned int)v15 < *((_DWORD *)this + 12) )
      {
        v12 = (_DWORD *)(*((_QWORD *)this + 3) + 80 * v15);
      }
      else
      {
        v16 = CExpressionValue::CExpressionValue((CExpressionValue *)&v28);
        CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v16);
        CExpressionValue::~CExpressionValue((CExpressionValue *)&v28);
      }
      if ( *((_DWORD *)v14 + 18) == 18 && v12[18] == 52 )
      {
        v17 = v12[2];
        v18 = *v14;
        v26 = *(_QWORD *)v12;
        v27 = v17;
        D2DMatrixRotationZ((__int64)&v28, v18, (float *)&v26);
        v19 = v28;
        v20 = v29;
        *((_DWORD *)v14 + 18) = 265;
        *(_OWORD *)v14 = v19;
        *((_BYTE *)v14 + 76) = 1;
        v21 = v30;
        *((_OWORD *)v14 + 1) = v20;
        v22 = v31;
        *((_OWORD *)v14 + 2) = v21;
        *((_OWORD *)v14 + 3) = v22;
        goto LABEL_19;
      }
    }
LABEL_20:
    v25 = 6570;
    goto LABEL_21;
  }
  v5 = v2 - 1;
  if ( (unsigned int)v5 < *((_DWORD *)this + 12) )
  {
    v7 = (_DWORD *)(*((_QWORD *)this + 3) + 80 * v5);
  }
  else
  {
    v6 = CExpressionValue::CExpressionValue((CExpressionValue *)&v28);
    v7 = &CExpressionValueStack::s_emptyValue;
    CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v6);
    CExpressionValue::~CExpressionValue((CExpressionValue *)&v28);
  }
  if ( v7[18] != 18 )
  {
    goto LABEL_20;
  }
  D2DMatrixRotationZ((struct D2DMatrix *)&v28, *(float *)v7);
  v8 = v29;
  *(_OWORD *)v7 = v28;
  v7[18] = 265;
  v9 = v30;
  *((_OWORD *)v7 + 1) = v8;
  *((_BYTE *)v7 + 76) = 1;
  v10 = v31;
  *((_OWORD *)v7 + 2) = v9;
  *((_OWORD *)v7 + 3) = v10;
LABEL_19:
  *((_DWORD *)this + 4) += 1 - a2;
  return 0;
}
