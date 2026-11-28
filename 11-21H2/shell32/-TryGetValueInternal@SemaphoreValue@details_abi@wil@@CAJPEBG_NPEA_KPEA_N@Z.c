/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180083D50
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x180051A1C (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180083C14 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800519DC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180083F94 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800DC0C4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801F0050 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int v5; // r14d
  __int64 v6; // rbx
  __int64 v7; // rdx
  WCHAR *v8; // rax
  signed __int64 v9; // r9
  WCHAR v10; // cx
  __int64 v11; // rcx
  WCHAR *v12; // rax
  char *v13; // rdx
  __int64 v14; // rax
  signed __int64 v15; // r9
  __int16 v16; // r8
  wil::details *v17; // rax
  wil::details *v18; // rdi
  int ValueFromSemaphore; // eax
  int LastError; // esi
  WCHAR *v21; // rax
  char *v22; // rcx
  signed __int64 v23; // rdx
  __int16 v24; // ax
  wil::details *v25; // rax
  const char *v26; // r9
  wil::details *v27; // rbx
  int v28; // eax
  void *v29; // rdx
  void *v30; // rdx
  __int64 v32; // rbp
  void *v33; // rdx
  const char *v34; // r9
  int v35; // [rsp+20h] [rbp-258h] BYREF
  int v36; // [rsp+24h] [rbp-254h] BYREF
  wil::details *v37[3]; // [rsp+28h] [rbp-250h] BYREF
  WCHAR Name[260]; // [rsp+40h] [rbp-238h] BYREF
  _BYTE v39[8]; // [rsp+248h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v5 = 0;
  *a3 = 0LL;
  v6 = 260LL;
  v7 = 260LL;
  v8 = Name;
  v9 = a1 - (char *)Name;
  while ( v7 != -2147483386 )
  {
    v10 = *(WCHAR *)((char *)v8 + v9);
    if ( !v10 )
      break;
    *v8++ = v10;
    if ( !--v7 )
    {
      --v8;
      break;
    }
  }
  *v8 = 0;
  v11 = 260LL;
  v12 = Name;
  while ( *v12 )
  {
    ++v12;
    if ( !--v11 )
    {
      v32 = 2147483646LL;
      goto LABEL_16;
    }
  }
  v13 = &v39[-2 * v11];
  v32 = 2147483646LL;
  v14 = 2147483646LL;
  v15 = (char *)L"_p0" - v13;
  while ( v14 )
  {
    v16 = *(_WORD *)&v13[v15];
    if ( !v16 )
      break;
    *(_WORD *)v13 = v16;
    v13 += 2;
    --v14;
    if ( !--v11 )
    {
      v13 -= 2;
      break;
    }
  }
  *(_WORD *)v13 = 0;
LABEL_16:
  v17 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v18 = v17;
  v37[1] = v17;
  if ( v17 )
  {
    v36 = 0;
    v35 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v17, &v36);
    LastError = ValueFromSemaphore;
    if ( ValueFromSemaphore < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCF,
        (int)"wil",
        (const char *)(unsigned int)ValueFromSemaphore);
    }
    else
    {
      v21 = Name;
      while ( *v21 )
      {
        ++v21;
        if ( !--v6 )
          goto LABEL_28;
      }
      v22 = &v39[-2 * v6];
      v23 = (char *)L"h" - v22;
      while ( v32 )
      {
        v24 = *(_WORD *)&v22[v23];
        if ( !v24 )
          break;
        *(_WORD *)v22 = v24;
        v22 += 2;
        --v32;
        if ( !--v6 )
        {
          v22 -= 2;
          break;
        }
      }
      *(_WORD *)v22 = 0;
LABEL_28:
      v25 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
      v27 = v25;
      v37[0] = v25;
      if ( v25 )
      {
        v28 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v25, &v35);
        LastError = v28;
        if ( v28 >= 0 )
        {
          wil::details::CloseHandle(v27, v29);
          *a3 = ((__int64)v35 << 31) | v36;
          goto LABEL_31;
        }
        wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD7, (int)"wil", (const char *)(unsigned int)v28);
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD5, (unsigned int)"wil", v26);
      }
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
        v37,
        v33);
    }
  }
  else if ( GetLastError() == 2 )
  {
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC9, (unsigned int)"wil", v34);
  }
  v5 = LastError;
LABEL_31:
  if ( v18 )
    wil::details::CloseHandle(v18, v30);
  return v5;
}
