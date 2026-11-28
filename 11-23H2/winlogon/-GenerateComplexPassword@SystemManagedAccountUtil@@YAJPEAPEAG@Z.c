/*
 * XREFs of ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x1400844C4
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400872D0 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032BC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     memmove_0 @ 0x1400575CA (memmove_0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@_E$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@PEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140083C44 (--1-$unique_storage@U-$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@_E$1-Close@123@SAX0.c)
 *     ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x14008482C (-GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 *     ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x140085170 (-ScrambleString@SystemManagedAccountUtil@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wi.c)
 *     ?ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z @ 0x1400854DC (-ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x140088558 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1400885C8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1400885F8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x140088630 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     GenerateRandomChars @ 0x1400ADB3C (GenerateRandomChars.c)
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
  __int64 v14; // r8
  unsigned __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // r8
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
  unsigned __int128 v29; // [rsp+40h] [rbp-19h] BYREF
  __int64 v30; // [rsp+50h] [rbp-9h]
  void *v31[2]; // [rsp+58h] [rbp-1h] BYREF
  _WORD v32[16]; // [rsp+68h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *(_QWORD *)this = 0LL;
  RandomChars = GenerateRandomChars(v32, 15LL);
  v4 = RandomChars;
  if ( RandomChars < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)RandomChars);
    return v4;
  }
  v31[0] = v32;
  v6 = -1LL;
  do
    ++v6;
  while ( v32[v6] );
  v25 = 0LL;
  v31[1] = (void *)(2 * v6);
  v26 = 0LL;
  v27 = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(&v25, v32, -1LL);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)v7);
    goto LABEL_33;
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
      goto LABEL_32;
    }
    if ( v19 == -2147022651 )
    {
      if ( i == -2147022193 )
      {
        v22 = 101LL;
        goto LABEL_40;
      }
      v16 = GenerateRandomChars(v28, 2LL);
      v9 = v16;
      if ( v16 < 0 )
      {
        v24 = (unsigned int)v16;
        v23 = 105LL;
        goto LABEL_42;
      }
      v17 = -1LL;
      do
        ++v17;
      while ( v28[v17] );
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v25, v28);
      v9 = v18;
      if ( v18 < 0 )
      {
        v24 = (unsigned int)v18;
        v23 = 106LL;
        goto LABEL_42;
      }
      continue;
    }
    if ( v19 == -2147022193 )
      break;
    if ( v19 != -2147022192 )
    {
      v22 = 136LL;
      goto LABEL_40;
    }
    if ( v10 )
    {
      v22 = 124LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
        (const char *)(unsigned int)v19);
      v9 = v20;
      goto LABEL_32;
    }
    v29 = 0uLL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
    *((_QWORD *)&v29 + 1) = -1LL;
    v30 = -1LL;
    ComplexSuffix = SystemManagedAccountUtil::GenerateComplexSuffix((SystemManagedAccountUtil *)&v29, v12);
    v9 = ComplexSuffix;
    if ( ComplexSuffix < 0 )
    {
      v21 = 127LL;
      goto LABEL_37;
    }
    ComplexSuffix = SystemManagedAccountUtil::ScrambleString(&v29);
    v9 = ComplexSuffix;
    if ( ComplexSuffix < 0 )
    {
      v21 = 128LL;
      goto LABEL_37;
    }
    if ( v29 > __PAIR128__(-1LL, 0LL) )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( *(_WORD *)(v29 + 2 * v14) );
    }
    ComplexSuffix = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v25,
                      v29);
    v9 = ComplexSuffix;
    if ( ComplexSuffix < 0 )
    {
      v21 = 129LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
        (const char *)(unsigned int)ComplexSuffix);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
      goto LABEL_32;
    }
    v10 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
LABEL_29:
    ;
  }
  if ( i == -2147022651 )
  {
    v22 = 114LL;
    goto LABEL_40;
  }
  v15 = 1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v25);
  if ( v26 )
  {
    if ( v26 <= 1 )
      v15 = v26;
    memmove_0(v25, (char *)v25 + 2 * v15, 2 * (v26 - v15));
    v26 -= v15;
    *((_WORD *)v25 + v26) = 0;
    goto LABEL_29;
  }
  v9 = -2147418113;
  v23 = 117LL;
  v24 = 2147549183LL;
LABEL_42:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
    (const char *)v24);
LABEL_32:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v25);
  memset(v25, 0, v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
LABEL_33:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
  __1__unique_storage_U__resource_policy_PEAXP6AXUSecureZeroData_details_wil____E_1_Close_123_SAX0_ZU__integral_constant__K_0A__wistd__U123_PEAX_0A___T_details_wil___details_wil__IEAA_XZ(v31);
  return v9;
}
