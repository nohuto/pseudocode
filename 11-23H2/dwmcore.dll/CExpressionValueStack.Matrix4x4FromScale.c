/*
 * XREFs of ?Matrix4x4FromScale@CExpressionValueStack@@QEAAJI@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ??0CExpressionValue@@QEAA@XZ
 *     ??1CExpressionValue@@QEAA@XZ
 *     ??4CExpressionValue@@QEAAAEAV0@AEBV0@@Z
 *     ?D2DMatrixScaling@@YAPEAUD2DMatrix@@PEAU1@MMMUD2DVector3@@@Z
 *     ?D2DMatrixScaling@@YAPEAUD2DMatrix@@PEAU1@MUD2DVector3@@@Z
 *     ?D2DMatrixScaling@@YAPEAUD2DMatrix@@PEAU1@UD2DVector3@@1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CExpressionValueStack::Matrix4x4FromScale(
        CExpressionValueStack *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // eax
  __int64 v6; // rax
  CExpressionValue *v7; // rax
  char *v8; // rbx
  int v9; // xmm0_4
  int v10; // eax
  int v11; // xmm0_4
  int v12; // xmm1_4
  __int64 v13; // rax
  _DWORD *v14; // rbx
  CExpressionValue *v15; // rax
  _DWORD *v16; // r14
  __int64 v17; // rax
  CExpressionValue *v18; // rax
  int v19; // eax
  float v20; // xmm1_4
  int v21; // eax
  __int64 v22; // xmm0_8
  int v23; // eax
  char v24; // r9
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int64 v29; // rax
  int *v30; // rbx
  CExpressionValue *v31; // rax
  char *v32; // r14
  __int64 v33; // rax
  CExpressionValue *v34; // rax
  int *v35; // r12
  __int64 v36; // rax
  CExpressionValue *v37; // rax
  int v38; // xmm0_4
  int v39; // xmm1_4
  int v40; // xmm2_4
  unsigned int v41; // ebx
  __int64 v43; // rax
  _DWORD *v44; // rbx
  CExpressionValue *v45; // rax
  __int64 v46; // rax
  CExpressionValue *v47; // rax
  float *v48; // r13
  __int64 v49; // rax
  CExpressionValue *v50; // rax
  float *v51; // r12
  __int64 v52; // rax
  CExpressionValue *v53; // rax
  __int64 v54; // xmm0_8
  float v55; // xmm3_4
  float v56; // xmm2_4
  float v57; // xmm1_4
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  unsigned int v62; // [rsp+28h] [rbp-49h]
  __int64 v63; // [rsp+38h] [rbp-39h] BYREF
  int v64; // [rsp+40h] [rbp-31h]
  __int64 v65; // [rsp+48h] [rbp-29h] BYREF
  int v66; // [rsp+50h] [rbp-21h]
  __int128 v67; // [rsp+58h] [rbp-19h] BYREF
  __int128 v68; // [rsp+68h] [rbp-9h]
  __int128 v69; // [rsp+78h] [rbp+7h]
  __int128 v70; // [rsp+88h] [rbp+17h]

  v4 = *((_DWORD *)this + 4);
  if ( v4 >= a2 )
  {
    switch ( a2 )
    {
      case 1u:
        v6 = v4 - 1;
        if ( (unsigned int)v6 < *((_DWORD *)this + 12) )
        {
          v8 = (char *)(*((_QWORD *)this + 3) + 80 * v6);
        }
        else
        {
          v7 = CExpressionValue::CExpressionValue((CExpressionValue *)&v67);
          v8 = (char *)&CExpressionValueStack::s_emptyValue;
          CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v7);
          CExpressionValue::~CExpressionValue((CExpressionValue *)&v67);
        }
        if ( *((_DWORD *)v8 + 18) == 18 )
        {
          v9 = *(_DWORD *)v8;
          *(_DWORD *)v8 = *(_DWORD *)v8;
          *((_DWORD *)v8 + 18) = 265;
          *(_QWORD *)(v8 + 4) = 0LL;
          *(_QWORD *)(v8 + 12) = 0LL;
          *((_DWORD *)v8 + 5) = v9;
          *((_QWORD *)v8 + 3) = 0LL;
          *((_QWORD *)v8 + 4) = 0LL;
          *((_DWORD *)v8 + 10) = v9;
          *(_QWORD *)(v8 + 44) = 0LL;
          *(_QWORD *)(v8 + 52) = 0LL;
          *((_DWORD *)v8 + 15) = 1065353216;
          v8[76] = 1;
LABEL_62:
          v41 = 0;
          *((_DWORD *)this + 4) += 1 - a2;
          return v41;
        }
        if ( *((_DWORD *)v8 + 18) != 52 )
        {
LABEL_40:
          v62 = 6324;
          goto LABEL_41;
        }
        v10 = *((_DWORD *)v8 + 2);
        v63 = *(_QWORD *)v8;
        v11 = v63;
        v12 = HIDWORD(v63);
        v64 = v10;
        *((_DWORD *)v8 + 18) = 265;
        *(_DWORD *)v8 = v11;
        *(_QWORD *)(v8 + 4) = 0LL;
        *(_QWORD *)(v8 + 12) = 0LL;
        *((_DWORD *)v8 + 5) = v12;
        *((_QWORD *)v8 + 3) = 0LL;
        *((_QWORD *)v8 + 4) = 0LL;
        *((_DWORD *)v8 + 10) = v10;
        *(_QWORD *)(v8 + 44) = 0LL;
        *(_QWORD *)(v8 + 52) = 0LL;
        *((_DWORD *)v8 + 15) = 1065353216;
        v8[76] = 1;
        goto LABEL_38;
      case 2u:
        v13 = v4 - 2;
        v14 = &CExpressionValueStack::s_emptyValue;
        if ( (unsigned int)v13 < *((_DWORD *)this + 12) )
        {
          v16 = (_DWORD *)(*((_QWORD *)this + 3) + 80 * v13);
        }
        else
        {
          v15 = CExpressionValue::CExpressionValue((CExpressionValue *)&v67);
          CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v15);
          CExpressionValue::~CExpressionValue((CExpressionValue *)&v67);
          v16 = &CExpressionValueStack::s_emptyValue;
        }
        v17 = (unsigned int)(*((_DWORD *)this + 4) - 1);
        if ( (unsigned int)v17 < *((_DWORD *)this + 12) )
        {
          v14 = (_DWORD *)(*((_QWORD *)this + 3) + 80 * v17);
        }
        else
        {
          v18 = CExpressionValue::CExpressionValue((CExpressionValue *)&v67);
          CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v18);
          CExpressionValue::~CExpressionValue((CExpressionValue *)&v67);
        }
        if ( v16[18] != 18 || v14[18] != 52 )
        {
          if ( v16[18] != 52 || v14[18] != 52 )
          {
            goto LABEL_40;
          }
          v21 = v14[2];
          v63 = *(_QWORD *)v14;
          v22 = *(_QWORD *)v16;
          LOBYTE(a4) = 1;
          v64 = v21;
          v23 = v16[2];
          v65 = v22;
          v66 = v23;
          D2DMatrixScaling((__int64)&v67, (float *)&v65, (float *)&v63, a4);
          v25 = v67;
          v26 = v68;
          v16[18] = 265;
          *(_OWORD *)v16 = v25;
          *((_BYTE *)v16 + 76) = 1;
          v27 = v69;
          *((_OWORD *)v16 + 1) = v26;
          v28 = v70;
          *((_OWORD *)v16 + 2) = v27;
          *((_OWORD *)v16 + 3) = v28;
          goto LABEL_39;
        }
        v19 = v14[2];
        v20 = *(float *)v16;
        v63 = *(_QWORD *)v14;
        v64 = v19;
        D2DMatrixScaling((__int64)&v67, v20, (float *)&v63);
        break;
      case 3u:
        v29 = v4 - 3;
        v30 = (int *)&CExpressionValueStack::s_emptyValue;
        if ( (unsigned int)v29 < *((_DWORD *)this + 12) )
        {
          v32 = (char *)(*((_QWORD *)this + 3) + 80 * v29);
        }
        else
        {
          v31 = CExpressionValue::CExpressionValue((CExpressionValue *)&v67);
          CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v31);
          CExpressionValue::~CExpressionValue((CExpressionValue *)&v67);
          v32 = (char *)&CExpressionValueStack::s_emptyValue;
        }
        v33 = (unsigned int)(*((_DWORD *)this + 4) - 2);
        if ( (unsigned int)v33 < *((_DWORD *)this + 12) )
        {
          v35 = (int *)(*((_QWORD *)this + 3) + 80 * v33);
        }
        else
        {
          v34 = CExpressionValue::CExpressionValue((CExpressionValue *)&v67);
          CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v34);
          CExpressionValue::~CExpressionValue((CExpressionValue *)&v67);
          v35 = (int *)&CExpressionValueStack::s_emptyValue;
        }
        v36 = (unsigned int)(*((_DWORD *)this + 4) - 1);
        if ( (unsigned int)v36 < *((_DWORD *)this + 12) )
        {
          v30 = (int *)(*((_QWORD *)this + 3) + 80 * v36);
        }
        else
        {
          v37 = CExpressionValue::CExpressionValue((CExpressionValue *)&v67);
          CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v37);
          CExpressionValue::~CExpressionValue((CExpressionValue *)&v67);
        }
        if ( *((_DWORD *)v32 + 18) != 18 || v35[18] != 18 || v30[18] != 18 )
        {
          goto LABEL_40;
        }
        v38 = *(_DWORD *)v32;
        v39 = *v35;
        v40 = *v30;
        *((_DWORD *)v32 + 18) = 265;
        *(_DWORD *)v32 = v38;
        *(_QWORD *)(v32 + 4) = 0LL;
        *(_QWORD *)(v32 + 12) = 0LL;
        *((_DWORD *)v32 + 5) = v39;
        *((_QWORD *)v32 + 3) = 0LL;
        *((_QWORD *)v32 + 4) = 0LL;
        *((_DWORD *)v32 + 10) = v40;
        *(_QWORD *)(v32 + 44) = 0LL;
        *(_QWORD *)(v32 + 52) = 0LL;
        *((_DWORD *)v32 + 15) = 1065353216;
        v32[76] = 1;
LABEL_38:
        v24 = 1;
LABEL_39:
        if ( v24 )
        {
          goto LABEL_62;
        }
        goto LABEL_40;
      case 4u:
        v43 = v4 - 4;
        v44 = &CExpressionValueStack::s_emptyValue;
        if ( (unsigned int)v43 < *((_DWORD *)this + 12) )
        {
          v16 = (_DWORD *)(*((_QWORD *)this + 3) + 80 * v43);
        }
        else
        {
          v45 = CExpressionValue::CExpressionValue((CExpressionValue *)&v67);
          CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v45);
          CExpressionValue::~CExpressionValue((CExpressionValue *)&v67);
          v16 = &CExpressionValueStack::s_emptyValue;
        }
        v46 = (unsigned int)(*((_DWORD *)this + 4) - 3);
        if ( (unsigned int)v46 < *((_DWORD *)this + 12) )
        {
          v48 = (float *)(*((_QWORD *)this + 3) + 80 * v46);
        }
        else
        {
          v47 = CExpressionValue::CExpressionValue((CExpressionValue *)&v67);
          CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v47);
          CExpressionValue::~CExpressionValue((CExpressionValue *)&v67);
          v48 = (float *)&CExpressionValueStack::s_emptyValue;
        }
        v49 = (unsigned int)(*((_DWORD *)this + 4) - 2);
        if ( (unsigned int)v49 < *((_DWORD *)this + 12) )
        {
          v51 = (float *)(*((_QWORD *)this + 3) + 80 * v49);
        }
        else
        {
          v50 = CExpressionValue::CExpressionValue((CExpressionValue *)&v67);
          CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v50);
          CExpressionValue::~CExpressionValue((CExpressionValue *)&v67);
          v51 = (float *)&CExpressionValueStack::s_emptyValue;
        }
        v52 = (unsigned int)(*((_DWORD *)this + 4) - 1);
        if ( (unsigned int)v52 < *((_DWORD *)this + 12) )
        {
          v44 = (_DWORD *)(*((_QWORD *)this + 3) + 80 * v52);
        }
        else
        {
          v53 = CExpressionValue::CExpressionValue((CExpressionValue *)&v67);
          CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v53);
          CExpressionValue::~CExpressionValue((CExpressionValue *)&v67);
        }
        if ( v16[18] != 18 || *((_DWORD *)v48 + 18) != 18 || *((_DWORD *)v51 + 18) != 18 || v44[18] != 52 )
        {
          goto LABEL_40;
        }
        v54 = *(_QWORD *)v44;
        v55 = *v51;
        v56 = *v48;
        v57 = *(float *)v16;
        v66 = v44[2];
        v65 = v54;
        D2DMatrixScaling((__int64)&v67, v57, v56, v55, (float *)&v65);
        break;
      default:
        goto LABEL_40;
    }
    v58 = v67;
    v59 = v68;
    v16[18] = 265;
    *(_OWORD *)v16 = v58;
    v60 = v69;
    *((_OWORD *)v16 + 1) = v59;
    v61 = v70;
    *((_OWORD *)v16 + 2) = v60;
    *((_BYTE *)v16 + 76) = 1;
    *((_OWORD *)v16 + 3) = v61;
    goto LABEL_62;
  }
  v62 = 6197;
LABEL_41:
  v41 = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(
    (__int64)this,
    &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
    1u,
    0x80004005,
    v62,
    0LL);
  return v41;
}
