/*
 * XREFs of ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@_E$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@PEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z
 *     __security_check_cookie
 *     GenerateRandomChars
 *     memmove_0
 */

__int64 __fastcall SystemManagedAccountUtil::GenerateComplexPassword(
        SystemManagedAccountUtil *this,
        unsigned __int16 **a2)
{
  int RandomChars; // eax
  unsigned int v4; // edi
  __int64 v6; // rax
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  unsigned int v9; // ebx
  char v10; // si
  unsigned int i; // ebx
  unsigned __int16 **v12; // rdx
  int ComplexSuffix; // eax
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rbx
  int v16; // eax
  unsigned __int64 v17; // r8
  int v18; // eax
  int v19; // eax
  unsigned int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r9
  SystemManagedAccountUtil *v25; // [rsp+20h] [rbp-39h] BYREF
  unsigned __int64 v26; // [rsp+28h] [rbp-31h]
  __int64 v27; // [rsp+30h] [rbp-29h]
  _WORD v28[4]; // [rsp+38h] [rbp-21h] BYREF
  char *v29; // [rsp+40h] [rbp-19h] BYREF
  __int64 v30; // [rsp+48h] [rbp-11h]
  __int64 v31; // [rsp+50h] [rbp-9h]
  void *v32[2]; // [rsp+58h] [rbp-1h] BYREF
  _WORD v33[16]; // [rsp+68h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *(_QWORD *)this = 0LL;
  RandomChars = GenerateRandomChars(v33, 0xFu);
  v4 = RandomChars;
  if ( RandomChars < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)RandomChars);
    return v4;
  }
  v32[0] = v33;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( v33[v6] );
  v25 = 0LL;
  v32[1] = (void *)(2 * v6);
  v26 = 0LL;
  v27 = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v25,
         (char *)v33,
         0xFFFFFFFFFFFFFFFFuLL);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      84LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)v7);
    goto LABEL_36;
  }
  v10 = 0;
  for ( i = 0; ; i = v20 )
  {
    v19 = SystemManagedAccountUtil::ValidatePassword(v25, v8);
    v20 = v19;
    if ( v19 >= 0 )
    {
      v9 = 0;
      *(_QWORD *)this = v25;
      v25 = 0LL;
      v27 = 0LL;
      v26 = 0LL;
      goto LABEL_35;
    }
    if ( v19 == -2147022651 )
    {
      if ( i == -2147022193 )
      {
        v22 = 101LL;
        goto LABEL_43;
      }
      v16 = GenerateRandomChars(v28, 2u);
      v9 = v16;
      if ( v16 < 0 )
      {
        v24 = (unsigned int)v16;
        v23 = 105LL;
        goto LABEL_45;
      }
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( v28[v17] );
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &v25,
              (char *)v28,
              v17);
      v9 = v18;
      if ( v18 < 0 )
      {
        v24 = (unsigned int)v18;
        v23 = 106LL;
        goto LABEL_45;
      }
      continue;
    }
    if ( v19 == -2147022193 )
    {
      break;
    }
    if ( v19 != -2147022192 )
    {
      v22 = 136LL;
      goto LABEL_43;
    }
    if ( v10 )
    {
      v22 = 124LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
        (const char *)(unsigned int)v19);
      v9 = v20;
      goto LABEL_35;
    }
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    ComplexSuffix = SystemManagedAccountUtil::GenerateComplexSuffix((SystemManagedAccountUtil *)&v29, v12);
    v9 = ComplexSuffix;
    if ( ComplexSuffix < 0 )
    {
      v21 = 127LL;
      goto LABEL_40;
    }
    ComplexSuffix = SystemManagedAccountUtil::ScrambleString(&v29);
    v9 = ComplexSuffix;
    if ( ComplexSuffix < 0 )
    {
      v21 = 128LL;
      goto LABEL_40;
    }
    v14 = v30;
    if ( v30 == -1 )
    {
      if ( v29 )
      {
        v14 = -1LL;
        do
        {
          ++v14;
        }
        while ( *(_WORD *)&v29[2 * v14] );
      }
      else
      {
        v14 = 0LL;
      }
    }
    ComplexSuffix = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v25,
                      v29,
                      v14);
    v9 = ComplexSuffix;
    if ( ComplexSuffix < 0 )
    {
      v21 = 129LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
        (const char *)(unsigned int)ComplexSuffix);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      goto LABEL_35;
    }
    v10 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
LABEL_32:
    ;
  }
  if ( i == -2147022651 )
  {
    v22 = 114LL;
    goto LABEL_43;
  }
  v15 = 1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v25);
  if ( v26 )
  {
    if ( v26 <= 1 )
    {
      v15 = v26;
    }
    memmove_0(v25, (char *)v25 + 2 * v15, 2 * (v26 - v15));
    v26 -= v15;
    *((_WORD *)v25 + v26) = 0;
    goto LABEL_32;
  }
  v9 = -2147418113;
  v23 = 117LL;
  v24 = 2147549183LL;
LABEL_45:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v23,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
    (const char *)v24);
LABEL_35:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v25);
  memset(v25, 0, v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
LABEL_36:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  __1__unique_storage_U__resource_policy_PEAXP6AXUSecureZeroData_details_wil____E_1_Close_123_SAX0_ZU__integral_constant__K_0A__wistd__U123_PEAX_0A___T_details_wil___details_wil__IEAA_XZ(v32);
  return v9;
}
