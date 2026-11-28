/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x140031530
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x140031078 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x140031798 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031F70 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x140038F10 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x140061A28 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  WCHAR *v4; // rax
  unsigned int v5; // r14d
  __int64 v6; // rbx
  signed __int64 v7; // r9
  __int64 v9; // rdx
  WCHAR v10; // cx
  __int64 v11; // rcx
  WCHAR *v12; // rax
  char *v13; // rdx
  signed __int64 v14; // r9
  __int64 v15; // rax
  __int16 v16; // r8
  wil::details *v17; // rax
  wil::details *v18; // rdi
  int ValueFromSemaphore; // eax
  unsigned int v20; // esi
  WCHAR *v21; // rax
  char *v22; // rcx
  signed __int64 v23; // rdx
  __int16 v24; // ax
  wil::details *v25; // rax
  const char *v26; // r9
  wil::details *v27; // rbx
  int v28; // eax
  void *v29; // rdx
  int LastError; // esi
  void *v31; // rdx
  const char *v33; // r9
  __int64 v34; // rbp
  void *v35; // rdx
  int v36; // [rsp+20h] [rbp-248h] BYREF
  int v37[3]; // [rsp+24h] [rbp-244h] BYREF
  WCHAR Name[260]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v39[8]; // [rsp+238h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = Name;
  v5 = 0;
  v6 = 260LL;
  *a3 = 0LL;
  v7 = a1 - (char *)Name;
  v9 = 260LL;
  while ( v9 != -2147483386 )
  {
    v10 = *(WCHAR *)((char *)v4 + v7);
    if ( !v10 )
      break;
    *v4++ = v10;
    if ( !--v9 )
    {
      --v4;
      break;
    }
  }
  *v4 = 0;
  v11 = 260LL;
  v12 = Name;
  while ( *v12 )
  {
    ++v12;
    if ( !--v11 )
    {
      v34 = 2147483646LL;
      goto LABEL_16;
    }
  }
  v34 = 2147483646LL;
  v13 = &v39[-2 * v11];
  v14 = (char *)L"_p0" - v13;
  v15 = 2147483646LL;
  while ( v15 )
  {
    v16 = *(_WORD *)&v13[v14];
    if ( !v16 )
      break;
    *(_WORD *)v13 = v16;
    --v15;
    v13 += 2;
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
  if ( v17 )
  {
    v37[0] = 0;
    v36 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v17, v37);
    v20 = ValueFromSemaphore;
    if ( ValueFromSemaphore >= 0 )
    {
      v21 = Name;
      while ( *v21 )
      {
        ++v21;
        if ( !--v6 )
          goto LABEL_26;
      }
      v22 = &v39[-2 * v6];
      v23 = (char *)L"h" - v22;
      while ( v34 )
      {
        v24 = *(_WORD *)&v22[v23];
        if ( !v24 )
          break;
        *(_WORD *)v22 = v24;
        --v34;
        v22 += 2;
        if ( !--v6 )
        {
          v22 -= 2;
          break;
        }
      }
      *(_WORD *)v22 = 0;
LABEL_26:
      v25 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
      v27 = v25;
      if ( v25 )
      {
        v28 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v25, &v36);
        LastError = v28;
        if ( v28 >= 0 )
        {
          wil::details::CloseHandle(v27, v29);
          *a3 = v37[0] | (unsigned __int64)((__int64)v36 << 31);
LABEL_29:
          wil::details::CloseHandle(v18, v31);
          return v5;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD7,
          (unsigned int)"wil",
          (const char *)(unsigned int)v28,
          v36);
        wil::details::CloseHandle(v27, v35);
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD5, (unsigned int)"wil", v26);
      }
      v5 = LastError;
      goto LABEL_29;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueFromSemaphore,
      v36);
  }
  else if ( GetLastError() == 2 )
  {
    v20 = 0;
  }
  else
  {
    v20 = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC9, (unsigned int)"wil", v33);
  }
  v5 = v20;
  if ( v18 )
    goto LABEL_29;
  return v20;
}
