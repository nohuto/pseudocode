/*
 * XREFs of ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z @ 0x1803BB794
 * Callers:
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x1803B6700 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?GetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAPEAG@Z @ 0x1803B6920 (-GetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAPEAG@Z.c)
 *     ?GetDefaultHandler@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAPEAG@Z @ 0x1803B69D0 (-GetDefaultHandler@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetDefaultHandler(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  const wchar_t *v6; // r9
  int v7; // eax
  int v8; // ebx
  __int64 v10[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-238h] BYREF

  *a4 = 0LL;
  v6 = L"UserChosenExecuteHandlers";
  if ( a1 != 1 )
    v6 = L"EventHandlersDefaultSelection";
  if ( a3 )
    v7 = StringCchPrintfW(
           v11,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           v6,
           a3);
  else
    v7 = StringCchPrintfW(
           v11,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s",
           v6);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10[0] = 0LL;
    v8 = QuerySourceCreateFromKey(-2147483647LL, v11, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *, __int64 *))(*(_QWORD *)v10[0] + 32LL))(
             v10[0],
             a2,
             0LL,
             a4,
             v10);
    ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>(v10);
  }
  return (unsigned int)v8;
}
