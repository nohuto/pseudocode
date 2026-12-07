/*
 * XREFs of ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z
 * Callees:
 *     ??$SafeRelease@UIDrawPropertyControl@@@@YAXPEAPEAUIDrawPropertyControl@@@Z
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDisplayElement::_AddDrawControl(
        LPVOID *this,
        struct IPropertyDescription *a2,
        const struct _GUID *a3)
{
  __int64 *v3; // rbx
  HRESULT Instance; // edi
  struct DirectUI::Value *Value; // rbx
  HWND v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = (__int64 *)(this + 28);
  Instance = CoCreateInstance(a3, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, this + 28);
  if ( Instance >= 0 )
  {
    if ( (int)DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v9) >= 0 )
    {
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)*v3 + 168LL))(*v3, v9);
    }
    Instance = (*(__int64 (__fastcall **)(__int64, struct IPropertyDescription *, _QWORD))(*(_QWORD *)*v3 + 24LL))(
                 *v3,
                 a2,
                 0LL);
    if ( Instance < 0
      || (Instance = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*v3 + 88LL))(*v3, this[26]), Instance < 0) )
    {
      SafeRelease<IDrawPropertyControl>(v3);
    }
    else
    {
      Value = (struct DirectUI::Value *)DirectUI::Element::GetValue((__int64)this, (__int64)&off_1806E43F0, 2LL, 0LL);
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, Value);
      DirectUI::Value::Release((__int64)Value);
    }
  }
  return (unsigned int)Instance;
}
