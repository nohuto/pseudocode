/*
 * XREFs of ?DoCommand@CActivationErrorPopup@@AEAAJI@Z @ 0x180137680
 * Callers:
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x180137020 (-CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x18013DB00 (-OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x180062FF8 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18012394C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?GlobalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180136544 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-GlobalFree@@YAPEAX0@ZU-$integral_cons.c)
 *     ?_Close@CActivationErrorPopup@@AEAAXXZ @ 0x18013EAA4 (-_Close@CActivationErrorPopup@@AEAAXXZ.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18013F080 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 */

__int64 __fastcall CActivationErrorPopup::DoCommand(CActivationErrorPopup *this, int a2)
{
  int ErrorMessage; // eax
  unsigned int LastError; // ebx
  SIZE_T v4; // rbx
  HGLOBAL v5; // rax
  const char *v6; // r9
  unsigned __int16 *v7; // rax
  int v8; // eax
  const char *v9; // r9
  const char *v10; // r9
  __int64 v11; // rdx
  const unsigned __int16 *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  HANDLE hMem; // [rsp+60h] [rbp+20h] BYREF

  if ( a2 == 10617 )
  {
    *((_DWORD *)this + 14) = 1;
    goto LABEL_22;
  }
  if ( a2 != 13648 )
  {
    *((_DWORD *)this + 14) = 3;
LABEL_22:
    CActivationErrorPopup::_Close(this);
    return 0LL;
  }
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  ErrorMessage = CActivationErrorPopup::_GetErrorMessage(this, &v13);
  LastError = ErrorMessage;
  if ( ErrorMessage < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA74,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)(unsigned int)ErrorMessage);
LABEL_19:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    return LastError;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v13);
  v4 = 2 * v14 + 2;
  v5 = GlobalAlloc(2u, v4);
  hMem = v5;
  if ( !v5 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xA77,
                  (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                  v6);
LABEL_18:
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hMem);
    goto LABEL_19;
  }
  v7 = (unsigned __int16 *)GlobalLock(v5);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&v13, v7, v4);
  LastError = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7F,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)(unsigned int)v8);
LABEL_17:
    GlobalUnlock(hMem);
    goto LABEL_18;
  }
  if ( !OpenClipboard(0LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xA80,
                  (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                  v9);
    goto LABEL_17;
  }
  if ( !EmptyClipboard() )
  {
    v11 = 2693LL;
LABEL_16:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v11,
                  (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                  v10);
    CloseClipboard();
    goto LABEL_17;
  }
  if ( !SetClipboardData(0xDu, hMem) )
  {
    v11 = 2694LL;
    goto LABEL_16;
  }
  GlobalUnlock(hMem);
  hMem = 0LL;
  CloseClipboard();
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hMem);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return 0LL;
}
