/*
 * XREFs of ?Initialize@CDrawNineGridInstruction@@AEAAJPEAVCBitmapSource@@@Z
 * Callers:
 *     ?Create@CDrawNineGridInstruction@@SAJPEAVCBitmapSource@@PEAPEAV1@@Z
 * Callees:
 *     ??$CreateProxy@VCImageLegacyMilBrushProxy@@@CCompositor@@IEAAJPEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ?GetNineGridLayout@CDrawNineGridInstruction@@SAXU_MARGINS@@AEBUMilPointAndSizeL@@PEAUNineGridLayout@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Update@CImageLegacyMilBrushProxy@@QEAAJNAEBUMilRectF@@0PEBVCDoubleResourceProxy@@W4Enum@MilBrushMappingMode@@2PEBVCRectResourceProxy@@3W44MilStretch@@W44MilTileMode@@W44MilHorizontalAlignment@@W44MilVerticalAlignment@@PEBVCBaseImageProxy@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDrawNineGridInstruction::Initialize(struct _MARGINS *this, struct CBitmapSource *a2)
{
  struct _MARGINS v2; // xmm0
  unsigned int v3; // r14d
  unsigned int v6; // edi
  __int64 *i; // r15
  __int64 v8; // rdx
  int v9; // r12d
  __int64 v10; // rcx
  int v11; // r13d
  CDesktopManager *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // [rsp+50h] [rbp-59h]
  __int64 v19; // [rsp+68h] [rbp-41h]
  int v20; // [rsp+70h] [rbp-39h]
  int v21; // [rsp+74h] [rbp-35h]
  __int64 v22; // [rsp+78h] [rbp-31h] BYREF
  float v23; // [rsp+80h] [rbp-29h]
  float v24; // [rsp+84h] [rbp-25h]
  struct _MARGINS v25; // [rsp+90h] [rbp-19h] BYREF
  _DWORD v26[8]; // [rsp+A0h] [rbp-9h] BYREF

  v2 = (struct _MARGINS)*((_OWORD *)a2 + 2);
  v3 = 0;
  v22 = 0LL;
  this[1] = v2;
  v6 = 0;
  this[2] = *((struct _MARGINS *)a2 + 3);
  v23 = *((float *)a2 + 6);
  v24 = *((float *)a2 + 7);
  if ( *((int *)a2 + 20) > 0 && *((int *)a2 + 22) > 0 && *((int *)a2 + 21) > 0 && *((int *)a2 + 23) > 0 )
  {
    v22 = *((_QWORD *)a2 + 10);
  }
  v25 = v2;
  CDrawNineGridInstruction::GetNineGridLayout(&v25, (const struct MilPointAndSizeL *)&v22, (struct NineGridLayout *)v26);
  this[7].cyTopHeight = 0;
  for ( i = (__int64 *)&this[3].cxLeftWidth; ; ++i )
  {
    v8 = v3 / 3;
    v9 = v26[v8 + 4];
    v10 = v3 % 3;
    v11 = v26[(unsigned int)(v8 + 1) + 4];
    v20 = v26[v10];
    v21 = v26[(unsigned int)(v10 + 1)];
    if ( v21 - v20 <= 0 || v11 - v9 <= 0 )
    {
      *i = 0LL;
      goto LABEL_5;
    }
    v13 = CDesktopManager::s_pDesktopManagerInstance;
    ++this[7].cyTopHeight;
    v14 = CCompositor::CreateProxy<CImageLegacyMilBrushProxy>(*((_QWORD *)v13 + 6), (CBaseObject **)&this[3] + v3);
    v6 = v14;
    if ( v14 < 0 )
    {
      break;
    }
    v19 = *((_QWORD *)a2 + 2);
    v25 = (struct _MARGINS)_xmm;
    v16 = *i;
    *(float *)&v22 = (float)v20;
    *((float *)&v22 + 1) = (float)v9;
    v24 = (float)v11;
    v23 = (float)v21;
    v17 = CImageLegacyMilBrushProxy::Update(
            v16,
            v15,
            (__int64)&v25,
            (__int64)&v22,
            0LL,
            1u,
            0,
            0LL,
            0LL,
            1,
            v18,
            1,
            1,
            v19);
    v6 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x8Cu);
      return v6;
    }
LABEL_5:
    if ( ++v3 >= 9 )
    {
      return v6;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x70u);
  return v6;
}
