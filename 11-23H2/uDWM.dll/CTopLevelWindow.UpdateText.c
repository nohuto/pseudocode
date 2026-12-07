/*
 * XREFs of ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 * Callers:
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?BlendColors@@YAKKKM@Z
 *     ?Create@CDWriteText@@SAJPEAPEAV1@@Z
 *     ?GetCaptionColor@CTopLevelWindow@@AEBAKXZ
 *     ?GetColor@ColorCache@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?GetNonClientCaptionFont@CWindowData@@QEAAXPEAUtagLOGFONTW@@@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DWriteTitlebarText@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetRTLMirror@CVisual@@QEAAX_N@Z
 *     ?TreatAsActiveWindow@CTopLevelWindow@@AEBA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTopLevelWindow::UpdateText(
        CTopLevelWindow *this,
        struct CTopLevelWindow::WindowFrame *a2,
        __int64 a3,
        int *a4)
{
  unsigned int v6; // edi
  struct CVisual *v7; // rdx
  __int64 CaptionColor; // rsi
  __int64 v10; // rdx
  unsigned int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v14; // eax
  CBaseObject *v15; // rdx
  int inserted; // eax
  int v17; // eax
  int v18; // eax
  CBaseObject *v19; // rcx
  unsigned int v20; // ecx
  unsigned int v21; // [rsp+20h] [rbp-A8h]
  CBaseObject *v22; // [rsp+30h] [rbp-98h] BYREF
  tagLOGFONTW v23; // [rsp+40h] [rbp-88h] BYREF

  v6 = 0;
  v7 = (struct CVisual *)*((_QWORD *)this + 70);
  if ( (*((_BYTE *)this + 624) & 8) == 0 )
  {
    if ( v7 )
    {
      v18 = VisualCollection::Remove((VisualCollection *)(*((_QWORD *)this + 38) + 32LL), v7);
      v6 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, 0x1AB6u);
      }
      else
      {
        v19 = (CBaseObject *)*((_QWORD *)this + 70);
        if ( v19 )
        {
          CBaseObject::Release(v19);
          *((_QWORD *)this + 70) = 0LL;
        }
        *((_QWORD *)this + 71) = 0LL;
      }
    }
    return v6;
  }
  if ( v7 )
  {
    goto LABEL_5;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWriteTitlebarText>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DWriteTitlebarText>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v22 = 0LL;
  v14 = CDWriteText::Create(&v22);
  v6 = v14;
  if ( v14 >= 0 )
  {
    v15 = v22;
    *((_QWORD *)this + 71) = ((unsigned __int64)v22 + 272) & -(__int64)(v22 != 0LL);
    *((_QWORD *)this + 70) = v15;
    inserted = VisualCollection::InsertRelative(
                 (VisualCollection *)(*((_QWORD *)this + 38) + 32LL),
                 (unsigned __int64)v15,
                 0LL,
                 1u,
                 v21);
    v6 = inserted;
    if ( inserted < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x1A88u);
      return v6;
    }
    v17 = *((_DWORD *)this + 22);
    if ( (v17 & 0x10000) == 0 )
    {
      *((_DWORD *)this + 22) = v17 | 0x10000;
      CVisual::PropagateDirtyChildren(this);
    }
LABEL_5:
    CaptionColor = CTopLevelWindow::GetCaptionColor(this);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 71) + 32LL))(*((_QWORD *)this + 71), CaptionColor);
    if ( a2 )
    {
      v10 = *(unsigned int *)(*((_QWORD *)this + 94) + 196LL);
      if ( !(_DWORD)v10 )
      {
        v11 = BYTE2(CaptionColor) + 5 * BYTE1(CaptionColor) + 2 * (unsigned __int8)CaptionColor;
        if ( v11 > 0x400 == (unsigned __int8)BYTE2(*((_DWORD *)a2 + 458))
                          + 5 * BYTE1(*((_DWORD *)a2 + 458))
                          + 2 * (unsigned int)(unsigned __int8)*((_DWORD *)a2 + 458) > 0x400 )
        {
          v20 = 321;
          if ( v11 <= 0x400 )
          {
            v20 = 292;
          }
          ColorCache::GetColor(v20);
        }
        if ( !CTopLevelWindow::TreatAsActiveWindow(this) )
        {
          v10 = (unsigned int)BlendColors(CaptionColor, v10, 0.40000001);
        }
      }
      (***((void (__fastcall ****)(_QWORD, __int64))this + 71))(*((_QWORD *)this + 71), v10);
    }
    memset_0(&v23, 0, sizeof(v23));
    CWindowData::GetNonClientCaptionFont(*((CWindowData **)this + 94), &v23);
    (*(void (__fastcall **)(_QWORD, tagLOGFONTW *))(**((_QWORD **)this + 71) + 8LL))(*((_QWORD *)this + 71), &v23);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 71) + 16LL))(*((_QWORD *)this + 71));
    CVisual::SetRTLMirror(*((CVisual **)this + 70), (*((_DWORD *)this + 156) & 0x20000) != 0);
    v12 = *((_DWORD *)this + 156) >> 19;
    LOBYTE(v12) = (*((_DWORD *)this + 156) & 0x80000) != 0;
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 71) + 24LL))(*((_QWORD *)this + 71), v12);
    v13 = *((_DWORD *)this + 156) >> 22;
    LOBYTE(v13) = (*((_DWORD *)this + 156) & 0x400000) != 0;
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 71) + 40LL))(*((_QWORD *)this + 71), v13);
    return v6;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x1A7Bu);
  if ( v22 )
  {
    CBaseObject::Release(v22);
  }
  return v6;
}
