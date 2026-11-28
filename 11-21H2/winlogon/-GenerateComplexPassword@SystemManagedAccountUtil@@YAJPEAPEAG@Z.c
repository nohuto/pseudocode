/*
 * XREFs of ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x14006C314
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EF60 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031F70 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memmove_0 @ 0x14004064A (memmove_0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@_E$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@PEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x14006BAD0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@_E$1-Close@123@SAX0.c)
 *     ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x14006C6C4 (-GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 *     ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x14006CE24 (-ScrambleString@SystemManagedAccountUtil@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wi.c)
 *     ?ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z @ 0x14006D190 (-ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1400701E8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140070258 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140070288 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1400702C0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     GenerateRandomChars @ 0x14009621C (GenerateRandomChars.c)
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
  int i; // ebx
  int v12; // edi
  unsigned __int16 **v13; // rdx
  int ComplexSuffix; // eax
  __int64 v15; // r8
  unsigned __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r9
  SystemManagedAccountUtil *v23; // [rsp+20h] [rbp-39h] BYREF
  unsigned __int64 v24; // [rsp+28h] [rbp-31h]
  __int64 v25; // [rsp+30h] [rbp-29h]
  _WORD v26[4]; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int128 v27; // [rsp+40h] [rbp-19h] BYREF
  __int64 v28; // [rsp+50h] [rbp-9h]
  __int128 v29; // [rsp+58h] [rbp-1h] BYREF
  _WORD v30[16]; // [rsp+68h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *(_QWORD *)this = 0LL;
  RandomChars = GenerateRandomChars(v30, 15LL);
  v4 = RandomChars;
  if ( RandomChars >= 0 )
  {
    *(_QWORD *)&v29 = v30;
    v6 = -1LL;
    do
      ++v6;
    while ( v30[v6] );
    v23 = 0LL;
    *((_QWORD *)&v29 + 1) = 2 * v6;
    v24 = 0LL;
    v25 = 0LL;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v23,
           v30,
           -1LL);
    v9 = v7;
    if ( v7 >= 0 )
    {
      v10 = 0;
      for ( i = 0; ; i = v12 )
      {
        v12 = SystemManagedAccountUtil::ValidatePassword(v23, v8);
        if ( v12 >= 0 )
          break;
        switch ( v12 )
        {
          case -2147022651:
            if ( i == -2147022193 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x65,
                (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
                (const char *)0x800708C5LL);
              v9 = -2147022651;
              goto LABEL_44;
            }
            v17 = GenerateRandomChars(v26, 2LL);
            v9 = v17;
            if ( v17 < 0 )
            {
              v22 = (unsigned int)v17;
              v21 = 105LL;
              goto LABEL_38;
            }
            v18 = -1LL;
            do
              ++v18;
            while ( v26[v18] );
            v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &v23,
                    v26);
            v9 = v19;
            if ( v19 < 0 )
            {
              v22 = (unsigned int)v19;
              v21 = 106LL;
              goto LABEL_38;
            }
            break;
          case -2147022193:
            if ( i == -2147022651 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x72,
                (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
                (const char *)0x80070A8FLL);
              v9 = -2147022193;
              goto LABEL_44;
            }
            v16 = 1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v23);
            if ( !v24 )
            {
              v9 = -2147418113;
              v21 = 117LL;
              v22 = 2147549183LL;
LABEL_38:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v21,
                (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
                (const char *)v22);
              goto LABEL_44;
            }
            if ( v24 <= 1 )
              v16 = v24;
            memmove_0(v23, (char *)v23 + 2 * v16, 2 * (v24 - v16));
            v24 -= v16;
            *((_WORD *)v23 + v24) = 0;
            break;
          case -2147022192:
            if ( v10 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x7C,
                (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
                (const char *)0x80070A90LL);
              v9 = -2147022192;
              goto LABEL_44;
            }
            v27 = 0uLL;
            v28 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
            *((_QWORD *)&v27 + 1) = -1LL;
            v28 = -1LL;
            ComplexSuffix = SystemManagedAccountUtil::GenerateComplexSuffix((SystemManagedAccountUtil *)&v27, v13);
            v9 = ComplexSuffix;
            if ( ComplexSuffix < 0 )
            {
              v20 = 127LL;
              goto LABEL_34;
            }
            ComplexSuffix = SystemManagedAccountUtil::ScrambleString(&v27);
            v9 = ComplexSuffix;
            if ( ComplexSuffix < 0 )
            {
              v20 = 128LL;
              goto LABEL_34;
            }
            if ( v27 > __PAIR128__(-1LL, 0LL) )
            {
              v15 = -1LL;
              do
                ++v15;
              while ( *(_WORD *)(v27 + 2 * v15) );
            }
            ComplexSuffix = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                              &v23,
                              v27);
            v9 = ComplexSuffix;
            if ( ComplexSuffix < 0 )
            {
              v20 = 129LL;
LABEL_34:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v20,
                (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
                (const char *)(unsigned int)ComplexSuffix);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
              goto LABEL_44;
            }
            v10 = 1;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
            break;
          default:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x88,
              (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
              (const char *)(unsigned int)v12);
            v9 = v12;
            goto LABEL_44;
        }
      }
      v9 = 0;
      *(_QWORD *)this = v23;
      v23 = 0LL;
      v25 = 0LL;
      v24 = 0LL;
LABEL_44:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v23);
      memset(v23, 0, v24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
        (const char *)(unsigned int)v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
    __1__unique_storage_U__resource_policy_PEAXP6AXUSecureZeroData_details_wil____E_1_Close_123_SAX0_ZU__integral_constant__K_0A__wistd__U123_PEAX_0A___T_details_wil___details_wil__IEAA_XZ(&v29);
    return v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)RandomChars);
    return v4;
  }
}
