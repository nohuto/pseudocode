/*
 * XREFs of ?RenderBlackContent@CWindowNode@@AEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??0CRectanglesShape@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ?FillShapeWithSolidColor@CDrawingContext@@QEAAJAEBVCShape@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GetWindowClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?SetSingleRect@CRectanglesShape@@QEAAXAEBUMilRectF@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CWindowNode::RenderBlackContent(CWindowNode *this, struct CDrawingContext *a2)
{
  struct CShape *v4; // rdx
  signed __int32 WindowClipShape; // eax
  __int64 v6; // rcx
  unsigned __int32 v7; // ebx
  signed __int32 v8; // eax
  __int64 v9; // rcx
  DWORD v10; // edi
  __int64 v11; // rcx
  struct CShape *v13; // [rsp+30h] [rbp-29h] BYREF
  char v14; // [rsp+38h] [rbp-21h]
  _BYTE v15[80]; // [rsp+40h] [rbp-19h] BYREF

  v13 = 0LL;
  v14 = 0;
  CRectanglesShape::CRectanglesShape((CRectanglesShape *)v15);
  if ( *((_QWORD *)this + 99) )
  {
    WindowClipShape = CWindowNode::GetWindowClipShape(this, (struct CShapePtr *)&v13);
    v7 = WindowClipShape;
    if ( WindowClipShape < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, WindowClipShape, 0x6B0u, 0LL);
      goto LABEL_9;
    }
    v4 = v13;
  }
  else
  {
    CRectanglesShape::SetSingleRect((CRectanglesShape *)v15, (CWindowNode *)((char *)this + 172));
    CShapePtr::Release((CShapePtr *)&v13);
    v4 = (struct CShape *)v15;
    v14 = 0;
    v13 = (struct CShape *)v15;
  }
  v8 = CDrawingContext::FillShapeWithSolidColor(a2, v4, (const __m128i *)&stru_180386510);
  v10 = v8;
  v7 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x69Bu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x6B3u, 0LL);
  }
  else
  {
    *((_BYTE *)a2 + 8095) = 1;
  }
LABEL_9:
  CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v15);
  CShapePtr::Release((CShapePtr *)&v13);
  return v7;
}
