/*
 * XREFs of ?ValidateVisual@CVisual@@UEAAJXZ
 * Callers:
 *     ?ValidateVisual@CButton@@UEAAJXZ
 *     ?ValidateVisual@CDWriteText@@UEAAJXZ
 *     ?ValidateVisual@CLivePreview@@UEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 *     ?ValidateVisual@CWindowBackgroundTreatmentVisual@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateTransform@CVisual@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVisual::ValidateVisual(CVisual *this)
{
  int v1; // eax
  int v3; // eax
  unsigned int v4; // edi
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  unsigned int v11; // edi
  int updated; // eax
  unsigned int v13; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_DWORD *)this + 22);
  if ( (v1 & 2) != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(CVisual *, _QWORD))(*(_QWORD *)this + 96LL))(this, 0LL);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        129LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    *((_DWORD *)this + 22) &= ~2u;
    v1 = *((_DWORD *)this + 22);
  }
  if ( (v1 & 8) != 0 )
  {
    v6 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 184LL))(this);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        136LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    *((_DWORD *)this + 22) &= ~8u;
    v1 = *((_DWORD *)this + 22);
  }
  if ( (v1 & 0x10) != 0 )
  {
    updated = CVisual::UpdateTransform((CVisualProxy **)this);
    v13 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        143LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
        (const char *)(unsigned int)updated);
      return v13;
    }
    *((_DWORD *)this + 22) &= ~0x10u;
    v1 = *((_DWORD *)this + 22);
  }
  if ( (v1 & 0x20) != 0 )
  {
    v10 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 168LL))(this);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        150LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
    *((_DWORD *)this + 22) &= ~0x20u;
    v1 = *((_DWORD *)this + 22);
  }
  if ( (v1 & 0x40) == 0 )
  {
    return 0LL;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)
                                                         + 352LL))(
         *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL),
         *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 24LL),
         (char *)this + 204);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *((_DWORD *)this + 22) &= ~0x40u;
    return 0LL;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x3B1u);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    157LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
    (const char *)v9);
  return v9;
}
