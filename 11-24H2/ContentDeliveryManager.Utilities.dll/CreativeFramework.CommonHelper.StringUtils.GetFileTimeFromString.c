/*
 * XREFs of ?GetFileTimeFromString@StringUtils@CommonHelper@CreativeFramework@@YA?AU_FILETIME@@PEB_W_N@Z
 * Callers:
 *     ?RegisterTimerTrigger@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callees:
 *     ??$?5_WU?$char_traits@_W@std@@_W@std@@YAAEAV?$basic_istream@_WU?$char_traits@_W@std@@@0@AEAV10@AEBU?$_Timeobj@_W@0@@Z
 *     ??0?$basic_istringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@H@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??_D?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KPEB_W_K1@Z
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
struct _FILETIME __fastcall CreativeFramework::CommonHelper::StringUtils::GetFileTimeFromString(
        CreativeFramework::CommonHelper::StringUtils *this,
        const wchar_t *a2)
{
  __int64 v2; // rax
  const wchar_t *v3; // rax
  const char *v4; // r9
  __int64 v5; // rbx
  const char *v6; // r9
  struct _FILETIME v7; // rbx
  FILETIME LocalFileTime; // [rsp+28h] [rbp-E0h] BYREF
  _FILETIME FileTime; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v12[224]; // [rsp+48h] [rbp-C0h] BYREF
  SYSTEMTIME SystemTime; // [rsp+128h] [rbp+20h] BYREF
  __int128 v14; // [rsp+138h] [rbp+30h] BYREF
  __int128 v15; // [rsp+148h] [rbp+40h]
  int v16; // [rsp+158h] [rbp+50h]
  const void *v17[4]; // [rsp+160h] [rbp+58h] BYREF
  const void *v18[4]; // [rsp+180h] [rbp+78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( *((_WORD *)this + v2) );
  if ( !v2 )
  {
    return 0LL;
  }
  std::wstring::wstring((__int64)v18, this);
  std::wistringstream::wistringstream(v11, v18);
  std::wstring::_Tidy(v18, 1, 0LL);
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17[0] = &v14;
  v3 = L"%Y-%m-%dT%H:%M:%S";
  v17[1] = L"%Y-%m-%dT%H:%M:%S";
  do
  {
    ++v3;
  }
  while ( *v3 );
  v17[2] = v3;
  std::operator>><wchar_t,std::char_traits<wchar_t>,wchar_t>((__int64)v11, (__int64 *)v17);
  SystemTime = 0LL;
  SystemTime.wYear = WORD2(v15) + 1900;
  SystemTime.wMonth = v15 + 1;
  SystemTime.wDay = WORD6(v14);
  SystemTime.wHour = WORD4(v14);
  SystemTime.wMinute = WORD2(v14);
  SystemTime.wSecond = v14;
  FileTime = 0LL;
  if ( !SystemTimeToFileTime(&SystemTime, &FileTime) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x8C,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\commonhelpers\\stringhelper.cpp",
      v4);
  }
  std::wstringbuf::str((__int64)v12, (__int64)v17);
  LOWORD(LocalFileTime.dwLowDateTime) = 90;
  v5 = std::wstring::find(v17, (wchar_t *)&LocalFileTime, 0LL, 1uLL);
  std::wstring::_Tidy(v17, 1, 0LL);
  if ( v5 == -1 )
  {
    LocalFileTime = FileTime;
    if ( !LocalFileTimeToFileTime(&LocalFileTime, &FileTime) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x93,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\commonhelpers\\stringhelper.cpp",
        v6);
    }
  }
  v7 = FileTime;
  std::basic_istringstream<unsigned short>::`vbase destructor'((__int64)v11);
  return v7;
}
