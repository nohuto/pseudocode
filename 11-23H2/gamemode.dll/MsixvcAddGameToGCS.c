/*
 * XREFs of MsixvcAddGameToGCS
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEB_W@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEB_WUDummy@Details@23@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=28
__int64 __fastcall MsixvcAddGameToGCS(const WCHAR *a1)
{
  HRESULT v2; // eax
  int ActivationFactory; // eax
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  HRESULT v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING *); // rdi
  int GameConfigStoreClient; // eax
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(__int64, PCWSTR, _BYTE *); // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // [rsp+28h] [rbp-39h] BYREF
  HSTRING v25; // [rsp+30h] [rbp-31h] BYREF
  __int64 v26; // [rsp+38h] [rbp-29h] BYREF
  __int64 v27; // [rsp+40h] [rbp-21h] BYREF
  __int64 v28; // [rsp+48h] [rbp-19h] BYREF
  __int64 v29; // [rsp+50h] [rbp-11h] BYREF
  __int64 v30; // [rsp+58h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-1h] BYREF
  HSTRING string; // [rsp+78h] [rbp+17h] BYREF
  __int64 v33; // [rsp+80h] [rbp+1Fh]
  const WCHAR *v34[2]; // [rsp+88h] [rbp+27h] BYREF
  _BYTE v35[16]; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v34[0] = a1;
  v24 = 0LL;
  if ( !a1 )
  {
    return 2147942487LL;
  }
  v30 = 0LL;
  string = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.Package", 0x28u, &hstringHeader, &string);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    JUMPOUT(0x180005AF5LL);
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)string,
                        (__int64)&GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419,
                        (__int64)&v30);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v29 = 0LL;
    v5 = v30;
    v6 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v30 + 176LL);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v34);
    v8 = v6(v5, v7[1].Reserved.Reserved1, &v29);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        162LL,
        (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
        (const char *)(unsigned int)v8);
LABEL_32:
      v22 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      goto LABEL_34;
    }
    v26 = 0LL;
    v28 = 0LL;
    string = 0LL;
    v9 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.Application", 0x2Cu, &hstringHeader, &string);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
      __debugbreak();
    }
    v10 = RoGetActivationFactory((__int64)string, (__int64)&GUID_07adcc9a_e505_48c2_b471_45af8561f6af, (__int64)&v28);
    v4 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        166LL,
        (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
        (const char *)(unsigned int)v10);
LABEL_28:
      v20 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v21 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      goto LABEL_32;
    }
    v27 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v28 + 144LL))(v28, v29, &v27);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = 169LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_26;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v27 + 48LL))(v27, 0LL, &v26);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = 171LL;
      goto LABEL_15;
    }
    v13 = v26;
    v14 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 288LL);
    WindowsDeleteString(0LL);
    v25 = 0LL;
    GameConfigStoreClient = v14(v13, &v25);
    v4 = GameConfigStoreClient;
    if ( GameConfigStoreClient >= 0 )
    {
      GameConfigStoreClient = CreateGameConfigStoreClient((__int64)&v24);
      v4 = GameConfigStoreClient;
      if ( GameConfigStoreClient >= 0 )
      {
        v17 = *(__int64 (__fastcall **)(__int64, PCWSTR, _BYTE *))(*(_QWORD *)v24 + 40LL);
        StringRawBuffer = WindowsGetStringRawBuffer(v25, 0LL);
        v4 = v17(v24, StringRawBuffer, v35);
        if ( v4 < 0 )
        {
          *(_OWORD *)&hstringHeader.Reserved.Reserved2[4] = 0LL;
          v33 = 0LL;
          string = (HSTRING)WindowsGetStringRawBuffer(v25, 0LL);
          *(_DWORD *)&hstringHeader.Reserved.Reserved2[20] = 2;
          LODWORD(hstringHeader.Reserved.Reserved1) = 2;
          LODWORD(v33) = v33 & 0xFFFFFFE0 | 0x11;
          v4 = (**(__int64 (__fastcall ***)(__int64, HSTRING_HEADER *, const WCHAR **))v24)(v24, &hstringHeader, v34);
        }
        if ( v24 )
        {
          FreeGameConfigStoreClient();
        }
        goto LABEL_25;
      }
      v16 = 178LL;
    }
    else
    {
      v16 = 174LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
      (const char *)(unsigned int)GameConfigStoreClient);
LABEL_25:
    WindowsDeleteString(v25);
    v25 = 0LL;
LABEL_26:
    v19 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    159LL,
    (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_34:
  v23 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return (unsigned int)v4;
}
