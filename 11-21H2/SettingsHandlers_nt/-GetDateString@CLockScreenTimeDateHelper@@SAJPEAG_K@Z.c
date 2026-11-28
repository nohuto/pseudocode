/*
 * XREFs of ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801DE290
 * Callers:
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180121ED0 (-GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001BFE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z @ 0x1801DEBE8 (-HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z.c)
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1801DEC74 (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenTimeDateHelper::GetDateString(char *a1)
{
  int ActivationFactory; // eax
  int v3; // ebx
  _QWORD *v4; // rcx
  void (*v5)(void); // rax
  unsigned __int16 *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rsi
  IMalloc *StringRawBuffer; // rax
  int v11; // eax
  const unsigned __int16 *v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  int v15; // eax
  _QWORD *v16; // rcx
  _QWORD *v17; // [rsp+40h] [rbp-59h] BYREF
  BOOL hasEmbedNull; // [rsp+48h] [rbp-51h] BYREF
  __int64 v19; // [rsp+50h] [rbp-49h] BYREF
  SYSTEMTIME v20; // [rsp+60h] [rbp-39h] BYREF
  _FILETIME FileTime; // [rsp+70h] [rbp-29h] BYREF
  HSTRING string; // [rsp+78h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-19h] BYREF
  SYSTEMTIME v24; // [rsp+A0h] [rbp+7h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+B0h] [rbp+17h] BYREF
  SYSTEMTIME v26; // [rsp+C0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  GetLocalTime(&SystemTime);
  v17 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Globalization.DateTimeFormatting.DateTimeFormatter",
         0x3Au,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(string, &GUID_ec8d8a53_1a2e_412d_8815_3b745fb1a2a0, &v17);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_5:
    v4 = v17;
    if ( !v17 )
      return (unsigned int)v3;
    v17 = 0LL;
    v5 = *(void (**)(void))(*v4 + 16LL);
LABEL_7:
    v5();
    return (unsigned int)v3;
  }
  v7 = 0LL;
  hstringHeader.Reserved.Reserved1 = (PVOID)-1LL;
  v19 = 0LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
  v8 = *v17;
  string = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64, int, __int64 *))(v8 + 72))(
         v17,
         0LL,
         3LL,
         1LL,
         3,
         &v19);
  if ( v3 >= 0 )
  {
    v9 = v19;
    v24 = SystemTime;
    v3 = _ConvertTimeZone(&v24, 514LL, 258LL);
    if ( v3 < 0 )
    {
      v26 = 0LL;
    }
    else
    {
      v26 = v24;
      v20 = v24;
      if ( SystemTimeToFileTime(&v20, &FileTime) && (FileTime.dwHighDateTime & 0x80000000) == 0 )
      {
        *(_QWORD *)&v20.wYear = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, SYSTEMTIME *))(*(_QWORD *)v9 + 112LL))(
               v9,
               FileTime.dwLowDateTime | (HIDWORD(*(unsigned __int64 *)&FileTime) << 32),
               &v20);
        if ( v3 >= 0 )
        {
          hasEmbedNull = 0;
          WindowsStringHasEmbeddedNull(*(HSTRING *)&v20.wYear, &hasEmbedNull);
          if ( hasEmbedNull )
          {
            v3 = -2147024809;
          }
          else
          {
            StringRawBuffer = (IMalloc *)WindowsGetStringRawBuffer(*(HSTRING *)&v20.wYear, 0LL);
            v11 = CoAllocString(StringRawBuffer, (unsigned __int16 **)&string);
            v7 = (unsigned __int16 *)string;
            v3 = v11;
          }
        }
        v12 = *(const unsigned __int16 **)&v20.wYear;
        if ( *(_QWORD *)&v20.wYear )
          WindowsDeleteString(*(HSTRING *)&v20.wYear);
        if ( v3 >= 0 )
          CLockScreenTimeDateHelper::HandleDigitSubstitution(v12, v7);
      }
      else
      {
        v3 = -2147483637;
      }
    }
  }
  v13 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
      (const char *)(unsigned int)v3);
    if ( v7 )
      CoTaskMemFree(v7);
    v14 = v17;
    if ( !v17 )
      return (unsigned int)v3;
    v17 = 0LL;
    v5 = *(void (**)(void))(*v14 + 16LL);
    goto LABEL_7;
  }
  v15 = StringCchCopyW(a1, 260LL, (char *)v7);
  v3 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F,
      (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
      (const char *)(unsigned int)v15);
    if ( v7 )
      CoTaskMemFree(v7);
    goto LABEL_5;
  }
  if ( v7 )
    CoTaskMemFree(v7);
  v16 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
  }
  return 0LL;
}
