/*
 * XREFs of _lambda_f3bfe918b1b9169ef6913fa8b0b6d2b2_::operator() @ 0x180116F10
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180270634 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x18021115C (--1StateRepositoryFileTypeAssocReader@@QEAA@XZ.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18021364C (-IsFileExt@@YAHPEBG@Z.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x180216144 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QEAAJPEAGK@Z @ 0x180272DC4 (-GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QEAAJPEAGK@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z @ 0x180272EBC (-Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall lambda_f3bfe918b1b9169ef6913fa8b0b6d2b2_::operator()(__int64 *a1)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64, _QWORD, __int64 *); // rbx
  int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, unsigned __int16 **); // rbx
  int v8; // eax
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rcx
  int SupportedProtocols; // eax
  __int64 v12; // rdx
  union _LARGE_INTEGER *v13; // rbx
  unsigned __int16 *v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h]
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h]
  __int64 v20; // [rsp+58h] [rbp-28h]
  __int128 v21; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v2 = *a1;
  v3 = *(_QWORD *)(*a1 + 40);
  v4 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)(v3 + 8) + 24LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  v5 = v4(v3 + 8, 458756LL, 0LL, &v18);
  if ( v5 >= 0 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v6 = *(_QWORD *)(v2 + 40);
    v7 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)(v6 + 32) + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    v8 = v7(v6 + 32, &v15);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB66,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v8);
LABEL_14:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      goto LABEL_15;
    }
    if ( v18 && (unsigned int)IsFileExt(v15) )
    {
      v21 = 0LL;
      SupportedProtocols = StateRepositoryFileTypeAssocReader::Init((StateRepositoryFileTypeAssocReader *)&v21, v9, v10);
      v5 = SupportedProtocols;
      if ( SupportedProtocols < 0 )
      {
        v12 = 2923LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)SupportedProtocols);
        StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((StateRepositoryFileTypeAssocReader *)&v21);
        goto LABEL_14;
      }
      SupportedProtocols = StateRepositoryFileTypeAssocReader::GetSupportedProtocols(
                             (StateRepositoryFileTypeAssocReader *)&v21,
                             (unsigned __int16 *)a1[1],
                             *(_DWORD *)a1[2]);
      v5 = SupportedProtocols;
      if ( SupportedProtocols < 0 )
      {
        v12 = 2924LL;
        goto LABEL_10;
      }
      v13 = (union _LARGE_INTEGER *)a1[3];
      QueryPerformanceCounter(v13);
      FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(
        *(union _LARGE_INTEGER *)a1[4],
        *v13,
        *(_DWORD *)a1[5]);
      *(_BYTE *)a1[6] = 1;
      StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((StateRepositoryFileTypeAssocReader *)&v21);
    }
    v5 = -2147024894;
    if ( *(_WORD *)a1[1] )
      v5 = 0;
    goto LABEL_14;
  }
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  return (unsigned int)v5;
}
