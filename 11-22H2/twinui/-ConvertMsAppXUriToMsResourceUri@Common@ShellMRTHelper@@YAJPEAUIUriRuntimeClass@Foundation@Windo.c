/*
 * XREFs of ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAG@Z @ 0x1803AB9D8
 * Callers:
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1803AB8A0 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003E184 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180170200 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
        ShellMRTHelper::Common *this,
        struct Windows::Foundation::IUriRuntimeClass *a2,
        unsigned __int16 **a3)
{
  __int64 (__fastcall *v5)(ShellMRTHelper::Common *, HSTRING *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  char *StringRawBuffer; // r12
  __int64 (__fastcall *v9)(ShellMRTHelper::Common *, HSTRING *); // rbx
  int v10; // eax
  char *v11; // r13
  __int64 (__fastcall *v12)(ShellMRTHelper::Common *, HSTRING *); // rbx
  int v13; // eax
  __int64 v14; // rbx
  char *v15; // r15
  unsigned __int64 v16; // rsi
  int v17; // eax
  unsigned int v18; // edi
  unsigned __int64 v19; // rdx
  _WORD *v20; // rax
  _WORD *v21; // rcx
  char *v22; // r9
  unsigned __int64 v23; // r8
  __int16 v24; // ax
  int v25; // eax
  __int64 v26; // rdx
  HSTRING v28; // [rsp+20h] [rbp-38h] BYREF
  HSTRING v29; // [rsp+28h] [rbp-30h] BYREF
  HSTRING string; // [rsp+30h] [rbp-28h] BYREF
  _WORD *v31; // [rsp+38h] [rbp-20h] BYREF
  __int64 v32; // [rsp+40h] [rbp-18h]
  __int64 v33; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  int v35; // [rsp+A0h] [rbp+48h] BYREF
  UINT32 v36; // [rsp+A8h] [rbp+50h] BYREF
  UINT32 length; // [rsp+B0h] [rbp+58h] BYREF
  UINT32 v38; // [rsp+B8h] [rbp+60h] BYREF

  *(_QWORD *)a2 = 0LL;
  v5 = *(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(*(_QWORD *)this + 104LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = v5(this, &string);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
      (const char *)(unsigned int)v6);
LABEL_36:
    WindowsDeleteString(string);
    return v7;
  }
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, &length);
  v9 = *(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(*(_QWORD *)this + 112LL);
  WindowsDeleteString(0LL);
  v28 = 0LL;
  v10 = v9(this, &v28);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
      (const char *)(unsigned int)v10);
LABEL_5:
    WindowsDeleteString(v28);
    v28 = 0LL;
    goto LABEL_36;
  }
  v11 = (char *)WindowsGetStringRawBuffer(v28, &v38);
  v12 = *(__int64 (__fastcall **)(ShellMRTHelper::Common *, HSTRING *))(*(_QWORD *)this + 88LL);
  WindowsDeleteString(0LL);
  v29 = 0LL;
  v13 = v12(this, &v29);
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
      (const char *)(unsigned int)v13);
    WindowsDeleteString(v29);
    v29 = 0LL;
    goto LABEL_5;
  }
  v14 = 12LL;
  v15 = (char *)WindowsGetStringRawBuffer(v29, &v36);
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v16 = v38 + v36 + length + 20;
  if ( v16 < 0xC )
    v14 = (unsigned int)v16;
  v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
          (__int64)&v31,
          v38 + v36 + length + 20);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
      (const char *)(unsigned int)v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    WindowsDeleteString(v29);
    v29 = 0LL;
    WindowsDeleteString(v28);
    v28 = 0LL;
    WindowsDeleteString(string);
    return v18;
  }
  else
  {
    v19 = v16 + 1;
    if ( v16 + 1 <= 0x7FFFFFFF )
    {
      v21 = v31;
      v22 = (char *)((char *)L"ms-resource:" - (char *)v31);
      v23 = v14 - v19;
      do
      {
        if ( !(v23 + v19) )
          break;
        v24 = *(_WORD *)((char *)v21 + (_QWORD)v22);
        if ( !v24 )
          break;
        *v21++ = v24;
        --v19;
      }
      while ( v19 );
      v20 = v21 - 1;
      if ( v19 )
        v20 = v21;
    }
    else
    {
      v20 = v31;
    }
    *v20 = 0;
    v32 = v14;
    v35 = 47;
    v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &v31,
            (char *)&v35,
            1uLL);
    v7 = v25;
    if ( v25 < 0 )
    {
      v26 = 126LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
        (const char *)(unsigned int)v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
      WindowsDeleteString(v29);
      v29 = 0LL;
      WindowsDeleteString(v28);
      v28 = 0LL;
      goto LABEL_36;
    }
    v35 = 47;
    v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &v31,
            (char *)&v35,
            1uLL);
    v7 = v25;
    if ( v25 < 0 )
    {
      v26 = 127LL;
      goto LABEL_35;
    }
    if ( v36 )
    {
      v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v31, v15, v36);
      v7 = v25;
      if ( v25 < 0 )
      {
        v26 = 131LL;
        goto LABEL_35;
      }
    }
    v35 = 47;
    v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &v31,
            (char *)&v35,
            1uLL);
    v7 = v25;
    if ( v25 < 0 )
    {
      v26 = 134LL;
      goto LABEL_35;
    }
    v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &v31,
            (char *)L"files",
            5uLL);
    v7 = v25;
    if ( v25 < 0 )
    {
      v26 = 135LL;
      goto LABEL_35;
    }
    v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &v31,
            StringRawBuffer,
            length);
    v7 = v25;
    if ( v25 < 0 )
    {
      v26 = 138LL;
      goto LABEL_35;
    }
    if ( v38 )
    {
      v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v31, v11, v38);
      v7 = v25;
      if ( v25 < 0 )
      {
        v26 = 143LL;
        goto LABEL_35;
      }
    }
    *(_QWORD *)a2 = v31;
    v31 = 0LL;
    v33 = 0LL;
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    WindowsDeleteString(v29);
    v29 = 0LL;
    WindowsDeleteString(v28);
    v28 = 0LL;
    WindowsDeleteString(string);
    return 0LL;
  }
}
