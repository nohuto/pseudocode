/*
 * XREFs of ?NotifyExecuteFailure@LibraryQueryFolder@@UEAAJPEAUIServiceProvider@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsFileDialog@@YAHPEAUIUnknown@@@Z
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z
 *     ?ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::NotifyExecuteFailure(
        const unsigned __int16 **this,
        IUnknown *a2,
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
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1078LL,
            (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
            (const char *)(unsigned int)v6);
        }
      }
      if ( (unsigned int)IsFileDialog(a2) )
      {
        ShowNoIndexerInAppMessage(v8, this[6], *((_DWORD *)this + 20), *((_DWORD *)this + 21));
      }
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
