/*
 * XREFs of ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x180323020
 * Callers:
 *     ?OnShown@CCachedFileUpdaterUI@@UEAAJXZ @ 0x180322300 (-OnShown@CCachedFileUpdaterUI@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18005FD94 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180061BA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18015D864 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18017D928 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180316D10 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ConstructStringFromCurrentDll @ 0x1803F2940 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CCachedFileUpdaterUI::put_Title(HSTRING *this, HSTRING a2)
{
  int v4; // eax
  int v5; // esi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  HSTRING v9; // rbx
  HSTRING v10; // rcx
  PCWSTR StringRawBuffer; // rsi
  PCWSTR v12; // rdi
  int v13; // eax
  HLOCAL v14; // rdi
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  HLOCAL hMem[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING hasEmbedNull; // [rsp+50h] [rbp+20h] BYREF
  HSTRING string; // [rsp+60h] [rbp+30h] BYREF
  __int64 v23; // [rsp+68h] [rbp+38h] BYREF

  v23 = 0LL;
  v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (Microsoft::WRL::WeakRef *)(this + 7),
         &v23);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 34LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
      (const char *)v6);
    goto LABEL_29;
  }
  if ( a2 )
  {
    hMem[0] = a2;
    Windows::Internal::String::Release(this + 8);
    LODWORD(hasEmbedNull) = 0;
    WindowsStringHasEmbeddedNull(a2, (BOOL *)&hasEmbedNull);
    if ( (_DWORD)hasEmbedNull )
    {
      v5 = -2147024809;
      OriginateErrorWithResourceString(0x80070057, 0LL, 0x480u);
LABEL_7:
      v6 = (unsigned int)v5;
      v7 = 39LL;
      goto LABEL_8;
    }
    v5 = Windows::Internal::String::Initialize(this + 8, (HSTRING *)hMem);
    if ( v5 < 0 )
      goto LABEL_7;
  }
  string = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 224LL))(v23, &string);
  v5 = v8;
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    hasEmbedNull = 0LL;
    v10 = this[8];
    if ( v10 )
    {
      hMem[0] = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(v10, 0LL);
      v12 = WindowsGetStringRawBuffer(string, 0LL);
      LocalFree(0LL);
      v13 = ConstructStringFromCurrentDll(hMem, 9208LL, v12, StringRawBuffer);
      v5 = v13;
      v14 = hMem[0];
      if ( v13 < 0 )
      {
        v15 = (unsigned int)v13;
        v16 = 52LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
          (const char *)v15);
        LocalFree(v14);
        goto LABEL_25;
      }
      if ( hMem[0] )
      {
        v5 = Windows::Internal::String::_InitializeHelper(&hasEmbedNull, (const WCHAR *)hMem[0]);
        if ( v5 >= 0 )
        {
          LocalFree(v14);
          v9 = hasEmbedNull;
          goto LABEL_22;
        }
        v9 = hasEmbedNull;
      }
      else
      {
        v5 = -2147467261;
      }
      v15 = (unsigned int)v5;
      v16 = 55LL;
      goto LABEL_20;
    }
    v9 = string;
    string = 0LL;
    WindowsDeleteString(0LL);
    hasEmbedNull = v9;
LABEL_22:
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v23 + 96LL))(v23, v9);
    v5 = v17;
    if ( v17 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
        (const char *)(unsigned int)v17);
LABEL_25:
    if ( v9 )
      WindowsDeleteString(v9);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2C,
    (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
    (const char *)(unsigned int)v8);
LABEL_27:
  if ( string )
    WindowsDeleteString(string);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return (unsigned int)v5;
}
