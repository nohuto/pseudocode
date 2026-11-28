/*
 * XREFs of ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x18001C8AC
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x18001A394 (-InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropert.c)
 * Callees:
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z @ 0x18001CB18 (-_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z.c)
 *     ??$SafeRelease@UIDrawPropertyControl@@@@YAXPEAPEAUIDrawPropertyControl@@@Z @ 0x18003A438 (--$SafeRelease@UIDrawPropertyControl@@@@YAXPEAPEAUIDrawPropertyControl@@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18005E5D4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayElement::_AddDrawControl(
        LPVOID *this,
        struct IPropertyDescription *a2,
        const struct _GUID *a3)
{
  _QWORD *v3; // rbx
  HRESULT Instance; // edi
  struct DirectUI::Value *Value; // rbx
  HWND v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = this + 28;
  Instance = CoCreateInstance(a3, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, this + 28);
  if ( Instance >= 0 )
  {
    if ( (int)DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v9) >= 0 )
      (*(void (__fastcall **)(_QWORD, HWND))(*(_QWORD *)*v3 + 168LL))(*v3, v9);
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct IPropertyDescription *, _QWORD))(*(_QWORD *)*v3 + 24LL))(
                 *v3,
                 a2,
                 0LL);
    if ( Instance < 0
      || (Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v3 + 88LL))(*v3, this[26]), Instance < 0) )
    {
      SafeRelease<IDrawPropertyControl>(v3);
    }
    else
    {
      Value = DirectUI::Element::GetValue(
                (DirectUI::Element *)this,
                (const struct DirectUI::PropertyInfo *)&off_180610B08,
                2,
                0LL);
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, Value);
      DirectUI::Value::Release(Value);
    }
  }
  return (unsigned int)Instance;
}
