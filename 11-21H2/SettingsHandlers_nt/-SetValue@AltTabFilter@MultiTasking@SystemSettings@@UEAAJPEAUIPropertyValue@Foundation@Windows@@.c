/*
 * XREFs of ?SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180196D90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099D1C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z @ 0x180192E54 (--$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z.c)
 *     SHRegGetUSDWORDW @ 0x1801E4B44 (SHRegGetUSDWORDW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::SetValue(
        SystemSettings::MultiTasking::AltTabFilter *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int v3; // ebx
  unsigned __int16 **v4; // r8
  __int64 v5; // rdx
  unsigned int v7; // ebx
  SystemSettings::DataModel **i; // rsi
  int ResourceStringById; // eax
  unsigned int v10; // edi
  const WCHAR *StringRawBuffer; // rax
  WCHAR *v12; // rdi
  unsigned int v13; // ebx
  int v14; // eax
  __int64 *v15; // rax
  void **v16; // r9
  int ImmersiveShellComponentInterface; // eax
  __int64 v18; // rdx
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH lpString1[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v22; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v23; // [rsp+90h] [rbp+40h] BYREF
  int USDWORDW; // [rsp+98h] [rbp+48h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         &string);
  if ( v3 >= 0 )
  {
    v7 = 0;
    for ( i = (SystemSettings::DataModel **)&off_18027DF48; ; i += 2 )
    {
      lpString1[0] = 0LL;
      lpString1[1] = (LPCWCH)-1LL;
      lpString1[2] = (LPCWCH)-1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*i, (unsigned __int16 **)lpString1, v4);
      v10 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
          (const char *)(unsigned int)ResourceStringById);
        if ( lpString1[0] )
          CoTaskMemFree((LPVOID)lpString1[0]);
        return v10;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v12 = (WCHAR *)lpString1[0];
      if ( CompareStringOrdinal(lpString1[0], -1, StringRawBuffer, -1, 0) == 2 )
        break;
      if ( v12 )
        CoTaskMemFree(v12);
      if ( ++v7 >= 4 )
        return 2147942487LL;
    }
    v13 = *((_DWORD *)&unk_18027DF40 + 4 * v7);
    v23 = v13;
    if ( v12 )
      CoTaskMemFree(v12);
    if ( v13 >= 4 )
      return 2147942487LL;
    USDWORDW = SHRegGetUSDWORDW(
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                 L"MultiTaskingAltTabFilter");
    v22 = v13;
    v14 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"MultiTaskingAltTabFilter",
            4u,
            (BYTE *)&v22,
            4u);
    v3 = v14;
    if ( v14 > 0 )
      v3 = (unsigned __int16)v14 | 0x80070000;
    if ( v3 < 0 )
    {
      v5 = 704LL;
      goto LABEL_3;
    }
    MultitaskingSettingsTelemetry::WindowTabAltTabFilterChanged<unsigned long &,unsigned long &>(&USDWORDW, (int *)&v23);
    if ( !*((_QWORD *)this + 26) )
    {
      v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)this + 26);
      ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                           (SystemSettings::DataModel *)&unk_1802C9B40,
                                           &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                                           (const struct _GUID *)v15,
                                           v16);
      v3 = ImmersiveShellComponentInterface;
      if ( ImmersiveShellComponentInterface < 0 )
      {
        v18 = 713LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
          (const char *)(unsigned int)ImmersiveShellComponentInterface);
        v5 = 706LL;
        goto LABEL_3;
      }
    }
    ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 26) + 24LL))(
                                         *((_QWORD *)this + 26),
                                         18LL);
    v3 = ImmersiveShellComponentInterface;
    if ( ImmersiveShellComponentInterface < 0 )
    {
      v18 = 714LL;
      goto LABEL_24;
    }
    return 0LL;
  }
  else
  {
    v5 = 683LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
}
