/*
 * XREFs of ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x180319F60
 * Callers:
 *     ?OnShown@CCachedFileUpdaterUI@@UEAAJXZ @ 0x180319210 (-OnShown@CCachedFileUpdaterUI@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180112316 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015672C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18018E788 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018ED94 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180191DF0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030DBC8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ConstructStringFromCurrentDll @ 0x1803F5078 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCachedFileUpdaterUI::put_Title(HSTRING *this, HSTRING a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  HSTRING *v6; // rbx
  int v7; // edi
  int v8; // eax
  HSTRING v9; // rcx
  PCWSTR StringRawBuffer; // rdi
  PCWSTR v11; // rbx
  int v12; // eax
  HLOCAL v13; // rbx
  HSTRING v14; // rbx
  int v15; // eax
  HLOCAL hMem[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING hasEmbedNull; // [rsp+50h] [rbp+20h] BYREF
  HSTRING string; // [rsp+60h] [rbp+30h] BYREF
  __int64 v21; // [rsp+68h] [rbp+38h] BYREF

  v21 = 0LL;
  v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (Microsoft::WRL::WeakRef *)(this + 7),
         &v21);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_29;
  }
  v6 = this + 8;
  if ( a2 )
  {
    hMem[0] = a2;
    Windows::Internal::String::Release(this + 8);
    LODWORD(hasEmbedNull) = 0;
    WindowsStringHasEmbeddedNull(a2, (BOOL *)&hasEmbedNull);
    if ( (_DWORD)hasEmbedNull )
    {
      v7 = -2147024809;
      OriginateErrorWithResourceString(0x80070057, 0LL, 0x480u);
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27,
        (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
        (const char *)(unsigned int)v7);
LABEL_8:
      v5 = v7;
      goto LABEL_29;
    }
    v7 = Windows::Internal::String::Initialize(this + 8, (HSTRING *)hMem);
    if ( v7 < 0 )
      goto LABEL_7;
  }
  string = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 224LL))(v21, &string);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C,
      (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
      (const char *)(unsigned int)v8);
LABEL_11:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    goto LABEL_8;
  }
  hasEmbedNull = 0LL;
  v9 = *v6;
  if ( *v6 )
  {
    hMem[0] = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(v9, 0LL);
    v11 = WindowsGetStringRawBuffer(string, 0LL);
    LocalFree(0LL);
    v12 = ConstructStringFromCurrentDll(hMem, 9208LL, v11, StringRawBuffer);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34,
        (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
        (const char *)(unsigned int)v12);
      LocalFree(hMem[0]);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&hasEmbedNull);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
      goto LABEL_29;
    }
    v13 = hMem[0];
    if ( hMem[0] )
    {
      v7 = Windows::Internal::String::_InitializeHelper(&hasEmbedNull, (const WCHAR *)hMem[0]);
      if ( v7 >= 0 )
      {
        LocalFree(v13);
        v14 = hasEmbedNull;
        goto LABEL_22;
      }
    }
    else
    {
      v7 = -2147467261;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
      (const char *)(unsigned int)v7);
    LocalFree(v13);
LABEL_20:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&hasEmbedNull);
    goto LABEL_11;
  }
  v14 = string;
  string = 0LL;
  WindowsDeleteString(0LL);
  hasEmbedNull = v14;
LABEL_22:
  v15 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v21 + 96LL))(v21, v14);
  v7 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_20;
  }
  if ( v14 )
    WindowsDeleteString(v14);
  if ( string )
    WindowsDeleteString(string);
  v5 = 0;
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v5;
}
