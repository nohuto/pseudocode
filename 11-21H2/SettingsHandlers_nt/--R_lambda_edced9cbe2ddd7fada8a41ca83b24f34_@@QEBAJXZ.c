/*
 * XREFs of ??R_lambda_edced9cbe2ddd7fada8a41ca83b24f34_@@QEBAJXZ @ 0x1801DC440
 * Callers:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1801DCF8C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z @ 0x180014268 (--$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$__invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z @ 0x180029384 (--$__invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1801DC17C (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_edced9cbe2ddd7fada8a41ca83b24f34_::operator()(bool **a1)
{
  const WCHAR *v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned __int32 v6; // eax
  unsigned __int32 v7; // eax
  __int128 v8; // [rsp+60h] [rbp-59h] BYREF
  void (__stdcall *v9)(PSRWLOCK); // [rsp+70h] [rbp-49h] BYREF
  const wchar_t *v10; // [rsp+78h] [rbp-41h] BYREF
  _BYTE v11[8]; // [rsp+80h] [rbp-39h] BYREF
  void **v12; // [rsp+88h] [rbp-31h] BYREF
  __int128 v13; // [rsp+90h] [rbp-29h]
  void ***v14; // [rsp+F0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  DWORD cSubKeys; // [rsp+128h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+130h] [rbp+77h] BYREF
  HKEY v18; // [rsp+138h] [rbp+7Fh] BYREF

  v2 = lpSubKey;
  if ( !lpSubKey )
  {
    AcquireSRWLockExclusive(&stru_180348128);
    if ( !lpSubKey )
    {
      v10 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager";
      v18 = (HKEY)L"FESyncRootManager";
      *(_QWORD *)&v8 = &v18;
      *((_QWORD *)&v8 + 1) = &v10;
      v12 = &wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
      v13 = v8;
      v14 = &v12;
      v3 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
             (void **)&lpSubKey,
             (__int64)v11);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
          (const char *)(unsigned int)v3);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
          (const char *)v4);
        v9 = (void (__stdcall *)(PSRWLOCK))&stru_180348128;
        *(_QWORD *)&v8 = ReleaseSRWLockExclusive;
        wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v8, &v9);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
          (const char *)v4);
        return v4;
      }
    }
    *(_QWORD *)&v8 = &stru_180348128;
    v9 = ReleaseSRWLockExclusive;
    wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v9, &v8);
    v2 = lpSubKey;
  }
  hKey = 0LL;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v2, 0, 0x20119u, &hKey);
  if ( v6 )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           61LL,
           (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
           (const char *)v6);
    if ( hKey )
    {
      v18 = hKey;
      *(_QWORD *)&v8 = RegCloseKey;
      wistd::__invoke<long (*)(HKEY__ *),HKEY__ * &>((__int64 (__fastcall **)(_QWORD))&v8, &v18);
    }
    return v4;
  }
  cSubKeys = 0;
  v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( v7 )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           65LL,
           (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
           (const char *)v7);
    if ( hKey )
    {
      v18 = hKey;
      *(_QWORD *)&v8 = RegCloseKey;
      wistd::__invoke<long (*)(HKEY__ *),HKEY__ * &>((__int64 (__fastcall **)(_QWORD))&v8, &v18);
    }
    return v4;
  }
  **a1 = cSubKeys != 0;
  if ( hKey )
  {
    v18 = hKey;
    *(_QWORD *)&v8 = RegCloseKey;
    wistd::__invoke<long (*)(HKEY__ *),HKEY__ * &>((__int64 (__fastcall **)(_QWORD))&v8, &v18);
  }
  return 0LL;
}
