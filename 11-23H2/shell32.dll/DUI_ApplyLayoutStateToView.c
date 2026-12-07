/*
 * XREFs of ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z
 * Callees:
 *     ?GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall DUI_ApplyLayoutStateToView(struct IFolderView2 *a1, struct DirectUI::Element *a2)
{
  const struct DirectUI::PropertyInfo *v3; // rax
  unsigned int ColorFromValue; // r14d
  const struct DirectUI::PropertyInfo *v5; // rax
  unsigned int v6; // r15d
  unsigned int v7; // esi
  __int64 v8; // rax
  unsigned __int8 v9; // al
  int v10; // r12d
  unsigned int v11; // edi
  __int64 v12; // rax
  unsigned __int8 v13; // al
  int v14; // ebp
  __int64 v15; // [rsp+20h] [rbp-48h] BYREF

  if ( ((__int64 (__fastcall *)(struct IFolderView2 *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v15) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 32LL))(v15, 1LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 32LL))(v15, 2LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 32LL))(v15, 3LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 32LL))(v15, 4LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, 0LL, 0LL);
    if ( a2 )
    {
      v3 = DirectUI::Element::ForegroundProp();
      ColorFromValue = GetColorFromValue(a2, v3);
      v5 = DirectUI::Element::BackgroundProp();
      v6 = GetColorFromValue(a2, v5);
      v7 = -1;
      v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
      v9 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v8 + 72LL))(v8, &off_1806CC0F8);
      v10 = v9;
      if ( v9 )
      {
        v7 = GetColorFromValue(a2, (const struct DirectUI::PropertyInfo *)&off_1806CC0F8);
      }
      v11 = -1;
      v12 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
      v13 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v12 + 72LL))(v12, &off_1806CC128);
      v14 = v13;
      if ( v13 )
      {
        v11 = GetColorFromValue(a2, (const struct DirectUI::PropertyInfo *)&off_1806CC128);
      }
      if ( ColorFromValue != -1 && v6 != -1 && (!v10 || v7 != -1) && (!v14 || v11 != -1) )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, 1LL, ColorFromValue);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, 2LL, v6);
        if ( v7 != -1 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, 3LL, v7);
        }
        if ( v11 != -1 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, 4LL, v11);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
}
