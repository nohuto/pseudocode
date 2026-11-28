/*
 * XREFs of ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x180522C98
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x180522584 (-InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropert.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180014E0C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIDrawPropertyControl@@@@YAXPEAPEAUIDrawPropertyControl@@@Z @ 0x1804070B4 (--$SafeRelease@UIDrawPropertyControl@@@@YAXPEAPEAUIDrawPropertyControl@@@Z.c)
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z @ 0x180522DC8 (-_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z.c)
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
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)*v3 + 168LL))(*v3, v9);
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
      Value = DirectUI::Element::GetValue(
                (DirectUI::Element *)this,
                (const struct DirectUI::PropertyInfo *)&off_1806E42D0,
                2,
                0LL);
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, Value);
      DirectUI::Value::Release(Value);
    }
  }
  return (unsigned int)Instance;
}
