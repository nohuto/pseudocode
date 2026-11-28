/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x1400307C0
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x14003050C (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x140030660 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x140030A20 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032BC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x140045F9C (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1400798F4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  WCHAR *v4; // rax
  unsigned int v5; // ebp
  signed __int64 v6; // r9
  __int64 v8; // rdx
  WCHAR v9; // cx
  __int64 v10; // rcx
  WCHAR *v11; // rax
  WCHAR *v12; // rdx
  __int64 v13; // rax
  char *v14; // r9
  WCHAR v15; // r8
  wil::details *v16; // rax
  wil::details *v17; // rdi
  int ValueFromSemaphore; // eax
  int LastError; // ebx
  __int64 v20; // rcx
  WCHAR *v21; // rax
  WCHAR *v22; // rax
  char *v23; // r8
  WCHAR v24; // dx
  wil::details *v25; // rax
  const char *v26; // r9
  wil::details *v27; // rbx
  int v28; // eax
  void *v29; // rdx
  int v30; // esi
  void *v31; // rdx
  __int64 v33; // rsi
  void *v34; // rdx
  const char *v35; // r9
  int v36; // [rsp+20h] [rbp-248h] BYREF
  int v37[3]; // [rsp+24h] [rbp-244h] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = Name;
  v5 = 0;
  *a3 = 0LL;
  v6 = a1 - (char *)Name;
  v8 = 260LL;
  while ( v8 != -2147483386 )
  {
    v9 = *(WCHAR *)((char *)v4 + v6);
    if ( !v9 )
      break;
    *v4++ = v9;
    if ( !--v8 )
    {
      --v4;
      break;
    }
  }
  *v4 = 0;
  v10 = 260LL;
  v11 = Name;
  while ( *v11 )
  {
    ++v11;
    if ( !--v10 )
    {
      v33 = 2147483646LL;
      goto LABEL_16;
    }
  }
  v33 = 2147483646LL;
  v12 = &Name[260 - v10];
  v13 = 2147483646LL;
  v14 = (char *)((char *)L"_p0" - (char *)v12);
  while ( v13 )
  {
    v15 = *(WCHAR *)((char *)v12 + (_QWORD)v14);
    if ( !v15 )
      break;
    *v12 = v15;
    --v13;
    ++v12;
    if ( !--v10 )
    {
      --v12;
      break;
    }
  }
  *v12 = 0;
LABEL_16:
  v16 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v17 = v16;
  if ( !v16 )
  {
    if ( GetLastError() == 2 )
      LastError = 0;
    else
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC9, (unsigned int)"wil", v35);
LABEL_33:
    v5 = LastError;
    if ( !v17 )
      return v5;
    goto LABEL_29;
  }
  v37[0] = 0;
  v36 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v16, v37);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueFromSemaphore,
      v36);
    goto LABEL_33;
  }
  v20 = 260LL;
  v21 = Name;
  while ( *v21 )
  {
    ++v21;
    if ( !--v20 )
      goto LABEL_26;
  }
  v22 = &Name[260 - v20];
  v23 = (char *)((char *)L"h" - (char *)v22);
  while ( v33 )
  {
    v24 = *(WCHAR *)((char *)v22 + (_QWORD)v23);
    if ( !v24 )
      break;
    *v22 = v24;
    --v33;
    ++v22;
    if ( !--v20 )
    {
      --v22;
      break;
    }
  }
  *v22 = 0;
LABEL_26:
  v25 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v27 = v25;
  if ( !v25 )
  {
    v30 = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD5, (unsigned int)"wil", v26);
    goto LABEL_38;
  }
  v28 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v25, &v36);
  v30 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD7, (unsigned int)"wil", (const char *)(unsigned int)v28, v36);
    wil::details::CloseHandle(v27, v34);
LABEL_38:
    v5 = v30;
    goto LABEL_29;
  }
  wil::details::CloseHandle(v27, v29);
  *a3 = v37[0] | (unsigned __int64)((__int64)v36 << 31);
LABEL_29:
  wil::details::CloseHandle(v17, v31);
  return v5;
}
