/*
 * XREFs of ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x180326A24
 * Callers:
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x180326DC8 (-CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@Dire.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIApplicationHost@@@?$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x180326874 (--$As@UIApplicationHost@@@-$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ??$As@UIPickerInternal@@@?$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803268D0 (--$As@UIPickerInternal@@@-$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?GetClassNameForPickerType@AppCrashUI@@AEAAJW4PICKER_TYPE@@PEAPEBG@Z @ 0x180327034 (-GetClassNameForPickerType@AppCrashUI@@AEAAJW4PICKER_TYPE@@PEAPEBG@Z.c)
 *     ?SetClassAndForegroundColor@AppCrashUI@@AEAAJPEAVElement@DirectUI@@PEBGK@Z @ 0x180327228 (-SetClassAndForegroundColor@AppCrashUI@@AEAAJPEAVElement@DirectUI@@PEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCrashUI::ConfigureCrashText(IUnknown **this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  int ClassNameForPickerType; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rbx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  AppCrashUI *v13; // rcx
  struct DirectUI::Element *v14; // rdi
  __int64 v15; // r9
  unsigned int v16; // esi
  AppCrashUI *v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-38h] BYREF
  __int64 v20; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int16 *v21; // [rsp+30h] [rbp-28h] BYREF
  IUnknown **v22; // [rsp+38h] [rbp-20h]
  unsigned int v23[6]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  unsigned int v25; // [rsp+80h] [rbp+28h] BYREF
  unsigned int v26; // [rsp+88h] [rbp+30h] BYREF
  unsigned int v27; // [rsp+90h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+98h] [rbp+40h] BYREF

  v22 = this;
  v23[0] = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, v23);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(this[32], &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_31;
  }
  v19 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IFilePickerInternal>::As<IApplicationHost>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppvOut,
         &v19);
  v3 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v27);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 90LL;
      goto LABEL_9;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 32LL))(v19, &v26);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 92LL;
      goto LABEL_9;
    }
    v20 = 0LL;
    ClassNameForPickerType = Microsoft::WRL::ComPtr<IFilePickerInternal>::As<IPickerInternal>(
                               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppvOut,
                               &v20);
    v3 = ClassNameForPickerType;
    if ( ClassNameForPickerType >= 0 )
    {
      ClassNameForPickerType = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 32LL))(v20, &v25);
      v3 = ClassNameForPickerType;
      if ( ClassNameForPickerType >= 0 )
      {
        ClassNameForPickerType = AppCrashUI::GetClassNameForPickerType(v8, v25, &v21);
        v3 = ClassNameForPickerType;
        if ( ClassNameForPickerType >= 0 )
        {
          ClassNameForPickerType = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)this, v26);
          v3 = ClassNameForPickerType;
          if ( ClassNameForPickerType >= 0 )
          {
            v9 = StrToID(L"CrashTextPrimary");
            Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
            v11 = StrToID(L"CrashTextSecondary");
            v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
            v14 = v12;
            if ( Descendent )
            {
              if ( v12 )
              {
                v16 = ((int)((double)HIBYTE(v27) * 0.6) << 24) | v27 & 0xFFFFFF;
                ClassNameForPickerType = AppCrashUI::SetClassAndForegroundColor(v13, Descendent, v21, v27);
                v3 = ClassNameForPickerType;
                if ( ClassNameForPickerType >= 0 )
                {
                  ClassNameForPickerType = AppCrashUI::SetClassAndForegroundColor(v17, v14, v21, v16);
                  v3 = ClassNameForPickerType;
                  if ( ClassNameForPickerType >= 0 )
                  {
                    v3 = 0;
                    goto LABEL_29;
                  }
                  v7 = 117LL;
                }
                else
                {
                  v7 = 116LL;
                }
                goto LABEL_26;
              }
              v3 = -2147418113;
              v15 = 2147549183LL;
              v7 = 109LL;
            }
            else
            {
              v3 = -2147418113;
              v15 = 2147549183LL;
              v7 = 108LL;
            }
LABEL_27:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v7,
              (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
              (const char *)v15);
LABEL_29:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            goto LABEL_30;
          }
          v7 = 103LL;
        }
        else
        {
          v7 = 100LL;
        }
      }
      else
      {
        v7 = 98LL;
      }
    }
    else
    {
      v7 = 96LL;
    }
LABEL_26:
    v15 = (unsigned int)ClassNameForPickerType;
    goto LABEL_27;
  }
  v5 = 88LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
    (const char *)(unsigned int)v4);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( v23[0] )
    DirectUI::Element::EndDefer((DirectUI::Element *)v22, v23[0]);
  return v3;
}
