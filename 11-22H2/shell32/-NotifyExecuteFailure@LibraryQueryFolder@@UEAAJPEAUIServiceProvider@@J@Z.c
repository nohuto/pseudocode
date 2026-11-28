/*
 * XREFs of ?NotifyExecuteFailure@LibraryQueryFolder@@UEAAJPEAUIServiceProvider@@J@Z @ 0x180107490
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x18006C19C (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z @ 0x180109D18 (-ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsFileDialog@@YAHPEAUIUnknown@@@Z @ 0x1802829C8 (-IsFileDialog@@YAHPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::NotifyExecuteFailure(
        LibraryQueryFolder *this,
        struct IServiceProvider *a2,
        int a3,
        const char *a4)
{
  int v6; // eax
  __int64 result; // rax
  HWND v8; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    if ( a3 == -2147418113 && (int)IUnknown_ServiceExists(a2, (const struct _GUID *)&SID_EnumerationErrorSink) < 0 )
    {
      v8 = 0LL;
      ppvOut = 0LL;
      if ( IUnknown_QueryService(a2, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut) >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v8);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x436,
            (int)"shell\\shell32\\libraryqueryfolder.cpp",
            (const char *)(unsigned int)v6);
      }
      if ( (unsigned int)IsFileDialog(a2) )
        ShowNoIndexerInAppMessage(
          v8,
          *((const unsigned __int16 **)this + 6),
          *((_DWORD *)this + 20),
          *((_DWORD *)this + 21));
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppvOut);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x442,
                           (unsigned int)"shell\\shell32\\libraryqueryfolder.cpp",
                           a4);
  }
  return result;
}
