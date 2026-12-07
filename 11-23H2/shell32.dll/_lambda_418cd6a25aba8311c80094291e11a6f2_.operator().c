/*
 * XREFs of _lambda_418cd6a25aba8311c80094291e11a6f2_::operator()
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z
 * Callees:
 *     ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QEAAJPEAGK@Z
 *     ?Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z
 *     ?IsFileExtension@@YAHPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_418cd6a25aba8311c80094291e11a6f2_::operator()(__int64 *a1)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64, _QWORD, __int64 *); // rbx
  unsigned int v5; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, unsigned __int16 **); // rbx
  int v9; // eax
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rcx
  int v12; // eax
  int SupportedProtocols; // eax
  union _LARGE_INTEGER *v14; // rbx
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h]
  __int64 v20; // [rsp+58h] [rbp-28h]
  __int128 v21; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v2 = *a1;
  v3 = *(_QWORD *)(*a1 + 40);
  v4 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)(v3 + 8) + 24LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  v5 = v4(v3 + 8, 458756LL, 0LL, &v15);
  if ( (v5 & 0x80000000) != 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    return v5;
  }
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v7 = *(_QWORD *)(v2 + 40);
  v8 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)(v7 + 32) + 40LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  v9 = v8(v7 + 32, &v18);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2933LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      (const char *)(unsigned int)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    return v5;
  }
  if ( v15 && (unsigned int)IsFileExtension(v18) )
  {
    v21 = 0LL;
    v12 = StateRepositoryFileTypeAssocReader::Init((HSTRING *)&v21, v10, v11);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2938LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v12);
      StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((HSTRING *)&v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      return v5;
    }
    SupportedProtocols = StateRepositoryFileTypeAssocReader::GetSupportedProtocols(
                           (StateRepositoryFileTypeAssocReader *)&v21,
                           (char *)a1[1],
                           *(_DWORD *)a1[2]);
    v5 = SupportedProtocols;
    if ( SupportedProtocols < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2939LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)SupportedProtocols);
      StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((HSTRING *)&v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      return v5;
    }
    v14 = (union _LARGE_INTEGER *)a1[3];
    QueryPerformanceCounter(v14);
    FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(*(union _LARGE_INTEGER *)a1[4], *v14);
    *(_BYTE *)a1[6] = 1;
    StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((HSTRING *)&v21);
  }
  if ( *(_WORD *)a1[1] )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    return 0LL;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    return 2147942402LL;
  }
}
