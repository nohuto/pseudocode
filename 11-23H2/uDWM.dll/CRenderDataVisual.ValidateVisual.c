/*
 * XREFs of ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 * Callers:
 *     ?ValidateVisual@CAccent@@UEAAJXZ
 *     ?ValidateVisual@CAcrylicSheet@@EEAAJXZ
 *     ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 *     ?ValidateVisual@CDesktopThumbnailCVIVisual@@UEAAJXZ
 *     ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 *     ?ValidateVisual@CImage@@UEAAJXZ
 *     ?ValidateVisual@CLegacyNonClientBackground@@UEAAJXZ
 *     ?ValidateVisual@CProjectionBorderVisual@@UEAAJXZ
 *     ?ValidateVisual@CSolidRectangleVisual@@UEAAJXZ
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 *     ?ValidateVisual@CTouchVisual@@UEAAJXZ
 *     ?ValidateVisual@CTransitionWindowSnapshot@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateTransform@CVisual@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRenderDataVisual::ValidateVisual(CRenderDataVisual *this)
{
  int v1; // eax
  int v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  unsigned int v6; // edi
  int v8; // eax
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int updated; // eax
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_DWORD *)this + 22);
  if ( (v1 & 2) != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(CRenderDataVisual *, _QWORD))(*(_QWORD *)this + 96LL))(this, 0LL);
    v4 = v3;
    if ( v3 < 0 )
    {
      v10 = (unsigned int)v3;
      v11 = 129LL;
      goto LABEL_25;
    }
    *((_DWORD *)this + 22) &= ~2u;
    v1 = *((_DWORD *)this + 22);
  }
  if ( (v1 & 8) != 0 )
  {
    v9 = (*(__int64 (__fastcall **)(CRenderDataVisual *))(*(_QWORD *)this + 184LL))(this);
    v4 = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 136LL;
      goto LABEL_25;
    }
    *((_DWORD *)this + 22) &= ~8u;
    v1 = *((_DWORD *)this + 22);
  }
  if ( (v1 & 0x10) != 0 )
  {
    updated = CVisual::UpdateTransform((CVisualProxy **)this);
    v4 = updated;
    if ( updated < 0 )
    {
      v10 = (unsigned int)updated;
      v11 = 143LL;
      goto LABEL_25;
    }
    *((_DWORD *)this + 22) &= ~0x10u;
    v1 = *((_DWORD *)this + 22);
  }
  if ( (v1 & 0x20) != 0 )
  {
    v13 = (*(__int64 (__fastcall **)(CRenderDataVisual *))(*(_QWORD *)this + 168LL))(this);
    v4 = v13;
    if ( v13 < 0 )
    {
      v10 = (unsigned int)v13;
      v11 = 150LL;
      goto LABEL_25;
    }
    *((_DWORD *)this + 22) &= ~0x20u;
    v1 = *((_DWORD *)this + 22);
  }
  if ( (v1 & 0x40) != 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                         + 16LL)
                                                           + 352LL))(
           *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL),
           *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 24LL),
           (char *)this + 204);
    v4 = v8;
    if ( v8 >= 0 )
    {
      *((_DWORD *)this + 22) &= ~0x40u;
      goto LABEL_8;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x3B1u);
    v10 = v4;
    v11 = 157LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
      (const char *)v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      144LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\renderdatavisual.cpp",
      (const char *)v4);
    return v4;
  }
LABEL_8:
  if ( (*((_BYTE *)this + 88) & 4) == 0 )
  {
    return 0LL;
  }
  v5 = (*(__int64 (__fastcall **)(CRenderDataVisual *))(*(_QWORD *)this + 208LL))(this);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *((_DWORD *)this + 22) &= ~4u;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    148LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\renderdatavisual.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
