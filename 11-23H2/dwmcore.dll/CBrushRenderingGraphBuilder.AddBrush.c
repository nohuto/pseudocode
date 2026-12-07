/*
 * XREFs of ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callers:
 *     ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddMaskBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCMaskBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddNineGridBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCNineGridBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?Build@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@@Z
 * Callees:
 *     ??1CRenderingTechniqueFragment@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddMaskBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCMaskBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddNineGridBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCNineGridBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddRadialGradientBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCRadialGradientBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?CheckFragmentSize@CBrushRenderingGraphBuilder@@IEAAJPEAVCRenderingTechniqueFragment@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBrushRenderingGraphBuilder::AddBrush(
        CBrushRenderingGraphBuilder *this,
        struct CBrush *a2,
        char a3,
        struct CRenderingTechniqueFragment **a4)
{
  __int64 v8; // rcx
  signed __int32 v9; // ebx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  unsigned int v13; // [rsp+20h] [rbp-30h]
  struct CRenderingTechniqueFragment *v14; // [rsp+38h] [rbp-18h] BYREF
  char v15; // [rsp+40h] [rbp-10h]
  struct CRenderingTechniqueFragment *v16; // [rsp+88h] [rbp+38h]

  v16 = 0LL;
  if ( !(*(unsigned __int8 (__fastcall **)(struct CBrush *, __int64))(*(_QWORD *)a2 + 56LL))(a2, 57LL) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(struct CBrush *, __int64))(*(_QWORD *)a2 + 56LL))(a2, 107LL) )
    {
      v14 = 0LL;
      v15 = 1;
      v9 = CBrushRenderingGraphBuilder::AddMaskBrush(this, a2, a3, &v14);
      if ( v15 )
      {
        v16 = v14;
      }
      if ( v9 >= 0 )
      {
        goto LABEL_5;
      }
      v13 = 166;
    }
    else if ( (*(unsigned __int8 (__fastcall **)(struct CBrush *, __int64))(*(_QWORD *)a2 + 56LL))(a2, 137LL) )
    {
      v14 = 0LL;
      v15 = 1;
      v9 = CBrushRenderingGraphBuilder::AddRadialGradientBrush(this, a2, a3, &v14);
      if ( v15 )
      {
        v16 = v14;
      }
      if ( v9 >= 0 )
      {
        goto LABEL_5;
      }
      v13 = 171;
    }
    else if ( (*(unsigned __int8 (__fastcall **)(struct CBrush *, __int64))(*(_QWORD *)a2 + 56LL))(a2, 113LL) )
    {
      v14 = 0LL;
      v15 = 1;
      v9 = CBrushRenderingGraphBuilder::AddNineGridBrush(this, a2, a3, &v14);
      if ( v15 )
      {
        v16 = v14;
      }
      if ( v9 >= 0 )
      {
        goto LABEL_5;
      }
      v13 = 176;
    }
    else
    {
      v9 = -2147467263;
      v13 = 180;
    }
LABEL_28:
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v9, v13, 0LL);
    goto LABEL_7;
  }
  v14 = 0LL;
  v15 = 1;
  v9 = CBrushRenderingGraphBuilder::AddEffectBrush(this, a2, a3, &v14);
  if ( v15 )
  {
    v16 = v14;
  }
  if ( v9 < 0 )
  {
    v13 = 161;
    goto LABEL_28;
  }
LABEL_5:
  v10 = CBrushRenderingGraphBuilder::CheckFragmentSize(this, v16);
  v9 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0xB8u, 0LL);
  }
  else
  {
    v9 = 0;
    *a4 = v16;
    ++*((_DWORD *)this + 2);
    v16 = 0LL;
  }
LABEL_7:
  if ( v16 )
  {
    CRenderingTechniqueFragment::~CRenderingTechniqueFragment(v16);
    operator delete(v16);
  }
  return (unsigned int)v9;
}
