/*
 * XREFs of ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18039101C
 * Callers:
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x1801B4B68 (-_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z.c)
 *     ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x18038FC50 (-ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180088BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1800CBA28 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x180390D10 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 *     ?_IsNameValid@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAH2@Z @ 0x1803912C4 (-_IsNameValid@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAH.c)
 */

__int64 __fastcall CSidResolver::_GetUserNameFromLsaStructures(
        CSidResolver *this,
        struct _LSA_TRANSLATED_NAME *a2,
        struct _LSA_REFERENCED_DOMAIN_LIST *a3,
        void *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  __int64 result; // rax
  LSA_UNICODE_STRING Name; // xmm1
  __int64 v12; // rdx
  unsigned __int16 *v13; // rax
  __int64 v14; // r9
  unsigned __int16 *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  char *v18; // rdx
  unsigned __int16 v19; // r9
  unsigned __int16 *v20; // rax
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22[7]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v23[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v24[392]; // [rsp+260h] [rbp+160h] BYREF

  if ( a6 )
    *a6 = 0LL;
  v22[0] = 0;
  v21 = 0;
  result = CSidResolver::_IsNameValid(this, a2, a3, v22, &v21);
  if ( (int)result >= 0 )
  {
    StringCchCopyNW(v23, 0x101uLL, a2->Name.Buffer, (unsigned __int64)a2->Name.Length >> 1);
    if ( v21 )
    {
      Name = a3->Domains[a2->DomainIndex].Name;
      StringCchCopyNW(
        v24,
        0x182uLL,
        (const unsigned __int16 *)_mm_srli_si128((__m128i)Name, 8).m128i_i64[0],
        (unsigned __int64)(unsigned __int16)_mm_cvtsi128_si32((__m128i)Name) >> 1);
      v12 = 386LL;
      v13 = v24;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      v14 = (386 - v12) & -(__int64)(v12 != 0);
      if ( v12 )
      {
        v15 = &v24[v14];
        v16 = 386 - v14;
        if ( v14 != 386 )
        {
          v17 = 2147483646LL;
          v18 = (char *)((char *)L"\\" - (char *)v15);
          do
          {
            if ( !v17 )
              break;
            v19 = *(unsigned __int16 *)((char *)v15 + (_QWORD)v18);
            if ( !v19 )
              break;
            *v15 = v19;
            --v17;
            ++v15;
            --v16;
          }
          while ( v16 );
        }
        v20 = v15 - 1;
        if ( v16 )
          v20 = v15;
        *v20 = 0;
      }
      StringCchCatNW(v24, 386LL, v23, (unsigned __int64)a2->Name.Length >> 1);
    }
    else
    {
      StringCchCopyW((char *)v24, 386LL, (char *)v23);
    }
    return CSidResolver::_GetUserName((PSID *)this, (char *)v23, (char *)v24, a4, a5, a6);
  }
  return result;
}
