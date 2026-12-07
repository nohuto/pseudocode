/*
 * XREFs of ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 * Callers:
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall SystemManagedAccountUtil::GenerateComplexSuffix(
        SystemManagedAccountUtil *this,
        unsigned __int16 **a2)
{
  PVOID ThreadLocalStoragePointer; // rax
  unsigned int v3; // ebx
  int v5; // eax
  int v6; // edi
  __int64 v7; // rdx
  unsigned int v8; // r14d
  __int64 *v9; // rsi
  __int64 v10; // rdi
  int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int16 v18; // [rsp+60h] [rbp+20h] BYREF
  __int16 v19; // [rsp+62h] [rbp+22h]

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v3 = 0;
  *(_QWORD *)this = 0LL;
  if ( dword_1400E4E2C > *(_DWORD *)(*(_QWORD *)ThreadLocalStoragePointer + 4LL) )
  {
    Init_thread_header(&dword_1400E4E2C);
    if ( dword_1400E4E2C == -1 )
    {
      qword_1400E4C28 = (__int64)L"ABCDEFGHIJKLMNOPQRSTUVWXYZ";
      qword_1400E4C30 = (__int64)L"abcdefghijklmnopqrstuvwxyz";
      qword_1400E4C38 = (__int64)L"0123456789";
      qword_1400E4C40 = (__int64)L"`~!@#$%^&*_-+=|\\{}[]:;\"'<>,.?";
      Init_thread_footer(&dword_1400E4E2C);
    }
  }
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v14,
         (char *)&pPassword,
         0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = 0;
    v9 = &qword_1400E4C28;
    while ( 1 )
    {
      v10 = *v9;
      v11 = rand();
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( *(_WORD *)(*v9 + 2 * v12) );
      v18 = *(_WORD *)(v10 + 2 * (v11 % v12));
      v19 = 0;
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             &v14,
             (char *)&v18,
             1uLL);
      v6 = v5;
      if ( v5 < 0 )
      {
        break;
      }
      ++v8;
      ++v9;
      if ( v8 >= 4 )
      {
        *(_QWORD *)this = v14;
        v14 = 0LL;
        v16 = 0LL;
        v15 = 0LL;
        goto LABEL_14;
      }
    }
    v7 = 49LL;
  }
  else
  {
    v7 = 45LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
    (const char *)(unsigned int)v5);
  v3 = v6;
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v3;
}
