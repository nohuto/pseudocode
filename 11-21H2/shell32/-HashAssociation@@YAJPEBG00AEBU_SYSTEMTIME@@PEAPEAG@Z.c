/*
 * XREFs of ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1805A945C
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1802EEE70 (QueryUserAssocAndVerifyHash.c)
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1805AA5FC (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18000E95C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18000EC3C (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18000ECF4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1801622E0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180178CB4 (-ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windo.c)
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1805A9380 (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 */

__int64 __fastcall HashAssociation(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct _SYSTEMTIME *a4,
        unsigned __int16 **a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  LPWSTR lpsz; // [rsp+20h] [rbp-20h] BYREF
  DWORD cchLength[2]; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v14 = 0LL;
  *a5 = 0LL;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&lpsz,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 158LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_14;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
         (__int64)&lpsz,
         (__int64)a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 159LL;
    goto LABEL_13;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
         (__int64)&lpsz,
         (__int64)a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 160LL;
    goto LABEL_13;
  }
  v8 = ConcatenateFileTime(a4, &lpsz);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 161LL;
    goto LABEL_13;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
         &lpsz,
         L"User Choice set via Windows User Experience {D18B6DD5-6124-4341-9318-804003BAFA0B}",
         0x52uLL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 162LL;
    goto LABEL_13;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  CharLowerBuffW(lpsz, cchLength[0]);
  v8 = ComputeHashFromString(&lpsz, (char **)a5);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 165LL;
    goto LABEL_13;
  }
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&lpsz);
  return v9;
}
