/*
 * XREFs of ?GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?ConvertForDpiAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@IHHPEAUIApplicationViewTitlebarConfiguration@@PEAU2@@Z
 *     ?ConvertForDpiAndView@WindowSizeConverter@@UEAAJUtagSIZE@@IPEAUIApplicationView@@PEAU2@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowSizeConverter::GetMonitorForDpi(
        WindowSizeConverter *this,
        int a2,
        struct IImmersiveMonitor **a3)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int i; // esi
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, GUID *, struct IImmersiveMonitor **); // rdi
  int v14; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  struct IImmersiveMonitor *v18; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v21; // [rsp+70h] [rbp+30h] BYREF
  int v22; // [rsp+80h] [rbp+40h] BYREF
  char v23; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v19 = 0LL;
  v6 = *((_QWORD *)this + 14);
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 112LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v19);
  v8 = v7(v6, &v19);
  v9 = v8;
  if ( v8 < 0 )
  {
    v16 = (unsigned int)v8;
    v17 = 548LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)v16);
    goto LABEL_10;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 14) + 24LL))(
          *((_QWORD *)this + 14),
          &v21);
  v9 = v10;
  if ( v10 < 0 )
  {
    v16 = (unsigned int)v10;
    v17 = 551LL;
    goto LABEL_17;
  }
  for ( i = 0; i < v21; ++i )
  {
    v18 = 0LL;
    v12 = v19;
    v13 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v19 + 32LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v18);
    if ( v13(v12, i, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v18) >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, char *))(*(_QWORD *)v18 + 112LL))(
              v18,
              &v22,
              &v23);
      v9 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          560LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v18);
        goto LABEL_10;
      }
      if ( a2 == v22 )
      {
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
        *a3 = v18;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v18);
        break;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v18);
  }
  if ( !*a3 )
  {
    v9 = -2147023728;
    v16 = 2147943568LL;
    v17 = 571LL;
    goto LABEL_17;
  }
  v9 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v19);
  return v9;
}
