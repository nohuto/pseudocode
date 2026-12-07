/*
 * XREFs of ?Normalize@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ??0CExpressionValue@@QEAA@XZ
 *     ??1CExpressionValue@@QEAA@XZ
 *     ??4CExpressionValue@@QEAAAEAV0@AEBV0@@Z
 *     ?D3DXQuaternionNormalize@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@@Z
 *     ?D3DXVec2Normalize@@YAPEAUD2DVector2@@PEAU1@PEBU1@@Z
 *     ?D3DXVec3Normalize@@YAPEAUD2DVector3@@PEAU1@PEBU1@@Z
 *     ?D3DXVec4Normalize@@YAPEAUD2DVector4@@PEAU1@PEBU1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CExpressionValueStack::Normalize(CExpressionValueStack *this, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  CExpressionValue *v6; // rax
  const struct D2DVector2 *v7; // rbx
  int v8; // eax
  int v9; // eax
  unsigned int v11; // [rsp+20h] [rbp-78h]
  __int128 v12; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v13[88]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 4);
  if ( v3 )
  {
    v5 = (unsigned int)(v3 - 1);
    if ( (unsigned int)v5 < *((_DWORD *)this + 12) )
    {
      v7 = (const struct D2DVector2 *)(*((_QWORD *)this + 3) + 80 * v5);
    }
    else
    {
      v6 = CExpressionValue::CExpressionValue((CExpressionValue *)v13);
      v7 = (const struct D2DVector2 *)&CExpressionValueStack::s_emptyValue;
      CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v6);
      CExpressionValue::~CExpressionValue((CExpressionValue *)v13);
    }
    v8 = *((_DWORD *)v7 + 18);
    if ( v8 == 35 )
    {
      D3DXVec2Normalize((struct D2DVector2 *)&v14, v7, a3);
      *(_QWORD *)v7 = v14;
      *((_DWORD *)v7 + 18) = 35;
    }
    else if ( v8 == 52 )
    {
      D3DXVec3Normalize((struct D2DVector3 *)&v12, v7, a3);
      v9 = DWORD2(v12);
      *(_QWORD *)v7 = v12;
      *((_DWORD *)v7 + 2) = v9;
      *((_DWORD *)v7 + 18) = 52;
    }
    else
    {
      if ( v8 == 69 )
      {
        D3DXVec4Normalize((struct D2DVector4 *)&v12, v7, a3);
        *((_DWORD *)v7 + 18) = 69;
      }
      else
      {
        if ( v8 != 71 )
        {
          v11 = 3847;
          goto LABEL_3;
        }
        D3DXQuaternionNormalize((struct D2DQuaternion *)&v12, v7, a3);
        *((_DWORD *)v7 + 18) = 71;
      }
      *(_OWORD *)v7 = v12;
    }
    *((_BYTE *)v7 + 76) = 1;
    return 0;
  }
  v11 = 3790;
LABEL_3:
  v4 = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(
    (__int64)this,
    &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
    1u,
    0x80004005,
    v11,
    0LL);
  return v4;
}
