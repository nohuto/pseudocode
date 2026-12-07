/*
 * XREFs of ?ProcessSetWindowBackgroundTreatment@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETWINDOWBACKGROUNDTREATMENT@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??0CWindowBackgroundTreatment@@AEAA@PEAVCComposition@@PEAVCBrush@@@Z
 *     ??2CContent@@KAPEAX_K@Z
 *     ??4?$ComPtr@VCWindowBackgroundTreatment@@@WRL@Microsoft@@QEAAAEAV012@PEAVCWindowBackgroundTreatment@@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?SetWindowBackgroundTreatmentInternal@CVisual@@QEAAXPEAVCWindowBackgroundTreatment@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     ?UpdateBackdropVisualImageForWindowBackgroundTreatment@CVisual@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVisual::ProcessSetWindowBackgroundTreatment(
        struct CComposition **this,
        const struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETWINDOWBACKGROUNDTREATMENT *a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // edx
  struct CBrush *Resource; // rsi
  __int64 v8; // rcx
  struct CWindowBackgroundTreatment *WindowBackgroundTreatmentInternal; // rax
  struct CComposition *v10; // rbx
  CWindowBackgroundTreatment *v11; // rax
  __int64 v12; // rcx
  struct CWindowBackgroundTreatment *v13; // rsi
  int v14; // eax
  DWORD v16; // r9d
  unsigned int v17; // [rsp+20h] [rbp-18h]
  struct CWindowBackgroundTreatment *v18; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v5 = *((_DWORD *)a3 + 2);
  Resource = 0LL;
  if ( v5 )
  {
    Resource = (struct CBrush *)CResourceTable::GetResource((__int64)a2, v5, 0x11u);
    if ( !Resource )
    {
      v4 = -2003303421;
      v17 = 2596;
      goto LABEL_12;
    }
  }
  WindowBackgroundTreatmentInternal = CVisual::GetWindowBackgroundTreatmentInternal((CVisual *)this);
  if ( !WindowBackgroundTreatmentInternal || *((struct CBrush **)WindowBackgroundTreatmentInternal + 9) != Resource )
  {
    CResource::UnRegisterNotifierInternal((CResource *)this, WindowBackgroundTreatmentInternal);
    v10 = this[2];
    v18 = 0LL;
    v11 = (CWindowBackgroundTreatment *)CContent::operator new(0x160uLL);
    if ( v11 )
    {
      v11 = CWindowBackgroundTreatment::CWindowBackgroundTreatment(v11, v10, Resource);
    }
    Microsoft::WRL::ComPtr<CWindowBackgroundTreatment>::operator=((__int64 *)&v18, (__int64)v11);
    v13 = v18;
    if ( v18 )
    {
      v14 = CResource::RegisterNotifier((CResource *)this, v18);
      v4 = v14;
      if ( v14 >= 0 )
      {
        (*(void (__fastcall **)(struct CWindowBackgroundTreatment *))(*(_QWORD *)v13 + 16LL))(v13);
        CVisual::SetWindowBackgroundTreatmentInternal((CVisual *)this, v13);
        CVisual::UpdateBackdropVisualImageForWindowBackgroundTreatment((CVisual *)this);
        CVisual::PropagateFlags((__int64)this, 5u);
        return v4;
      }
      v16 = v14;
      v17 = 2607;
LABEL_16:
      MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v16, v17, 0LL);
      return v4;
    }
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, 0x8007000E, 0x14u, 0LL);
    v17 = 2606;
LABEL_12:
    v16 = v4;
    goto LABEL_16;
  }
  return v4;
}
