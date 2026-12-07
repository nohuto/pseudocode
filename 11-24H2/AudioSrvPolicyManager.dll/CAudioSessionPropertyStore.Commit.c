/*
 * XREFs of ?Commit@CAudioSessionPropertyStore@@UEAAJXZ
 * Callers:
 *     ??1CAudioSessionPropertyStore@@EEAA@XZ
 * Callees:
 *     ??1?$MakeAllocator@VCAudioSessionPropertyStore@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?CreateLowRightsRegistryKey@@YAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _lambda_a8f841e8eca967f68e6aee97a12bb6bf_::_lambda_a8f841e8eca967f68e6aee97a12bb6bf_
 *     _lambda_a8f841e8eca967f68e6aee97a12bb6bf_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSessionPropertyStore::Commit(CAudioSessionPropertyStore *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  unsigned int v3; // ebx
  __int64 v4; // rsi
  HRESULT v5; // eax
  signed int v6; // edi
  RPC_STATUS v7; // eax
  int v8; // eax
  unsigned int v9; // r15d
  unsigned __int32 v10; // eax
  _QWORD *v11; // rax
  unsigned __int32 v12; // eax
  bool v13; // sf
  __int64 v14; // rdx
  HKEY hKey; // [rsp+38h] [rbp-49h] BYREF
  LPOLESTR lpsz; // [rsp+40h] [rbp-41h] BYREF
  BYTE *lpData; // [rsp+48h] [rbp-39h] BYREF
  DWORD cbData[2]; // [rsp+50h] [rbp-31h] BYREF
  DWORD *v20; // [rsp+58h] [rbp-29h] BYREF
  __int64 v21; // [rsp+60h] [rbp-21h] BYREF
  _RTL_CRITICAL_SECTION *v22; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v23[4]; // [rsp+70h] [rbp-11h] BYREF
  WCHAR ValueName[20]; // [rsp+90h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v22 = v2;
  v3 = 0;
  if ( *((_BYTE *)this + 88) )
  {
    v4 = *((_QWORD *)this + 4);
    while ( 1 )
    {
      if ( !v4 )
      {
        *((_BYTE *)this + 88) = 0;
        goto LABEL_35;
      }
      lpsz = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&lpsz,
        0LL);
      v5 = StringFromCLSID((const IID *const)v4, &lpsz);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          574LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
          (const char *)(unsigned int)v5);
        goto LABEL_33;
      }
      hKey = 0LL;
      v7 = RpcImpersonateClient(0LL);
      v6 = v7;
      if ( v7 )
      {
        if ( v7 != 1725 )
        {
          break;
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v8 = CreateLowRightsRegistryKey(*((HKEY *)this + 5), lpsz, 131078, &hKey);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          585LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
          (const char *)(unsigned int)v8);
        if ( !v6 )
        {
          RpcRevertToSelf();
        }
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&lpsz);
        v3 = v9;
        goto LABEL_35;
      }
      if ( !v6 )
      {
        RpcRevertToSelf();
      }
      v6 = StringCbPrintfW(ValueName, 0x28uLL, L"%d", *(unsigned int *)(v4 + 16));
      if ( v6 < 0 )
      {
        v14 = 589LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
          (const char *)(unsigned int)v6);
        goto LABEL_24;
      }
      if ( *(_WORD *)(v4 + 24) )
      {
        v20 = cbData;
        v21 = v4 + 24;
        *(_QWORD *)cbData = 0LL;
        lpData = 0LL;
        v11 = lambda_a8f841e8eca967f68e6aee97a12bb6bf_::_lambda_a8f841e8eca967f68e6aee97a12bb6bf_(
                v23,
                (__int64)this - 16,
                (__int64)&v21,
                (__int64)&v20,
                (__int64)&lpData);
        lambda_a8f841e8eca967f68e6aee97a12bb6bf_::operator()((__int64)v11);
        if ( !lpData )
        {
          v3 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            599LL,
            (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
            (const char *)0x8007000ELL);
LABEL_27:
          Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)&lpData);
LABEL_14:
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&lpsz);
          goto LABEL_35;
        }
        v12 = RegSetValueExW(hKey, ValueName, 0, 3u, lpData, cbData[0]);
        if ( v12 )
        {
          v3 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 601LL,
                 (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
                 (const char *)v12);
          goto LABEL_27;
        }
        Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)&lpData);
      }
      else
      {
        v10 = RegDeleteValueW(hKey, ValueName);
        if ( v10 )
        {
          v3 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 593LL,
                 (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
                 (const char *)v10);
          goto LABEL_14;
        }
      }
      v4 = *(_QWORD *)(v4 + 48);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&lpsz);
    }
    v13 = v7 < 0;
    if ( v7 > 0 )
    {
      v6 = (unsigned __int16)v7 | 0x80070000;
      v13 = 1;
    }
    if ( v13 )
    {
      v14 = 583LL;
      goto LABEL_23;
    }
LABEL_24:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
LABEL_33:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&lpsz);
    v3 = v6;
  }
LABEL_35:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v22);
  return v3;
}
