/*
 * XREFs of ??1CAcrylicSheet@@EEAA@XZ
 * Callers:
 *     ??_GCAcrylicSheet@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 */

void __fastcall CAcrylicSheet::~CAcrylicSheet(CBaseObject **this)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rdx
  CBaseObject *v5; // rcx
  CBaseObject *v6; // rcx
  CBaseObject *v7; // rcx
  CBaseObject *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *this = (CBaseObject *)&CAcrylicSheet::`vftable';
  v2 = CAcrylicSheet::StopAnimations((CAcrylicSheet *)this);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      52LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
      (const char *)(unsigned int)v2);
  }
  std::_Func_class<void,>::_Tidy((__int64)(this + 50), v3);
  std::_Func_class<void,>::_Tidy((__int64)(this + 42), v4);
  v5 = this[41];
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  v6 = this[40];
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  v7 = this[39];
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  v8 = this[38];
  if ( v8 )
  {
    CBaseObject::Release(v8);
  }
  CRenderDataVisual::~CRenderDataVisual(this);
}
