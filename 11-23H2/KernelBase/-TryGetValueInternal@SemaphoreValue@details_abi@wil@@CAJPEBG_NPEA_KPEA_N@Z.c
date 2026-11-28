/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180043950
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x1800438E0 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     OpenSemaphoreW @ 0x1800446E0 (OpenSemaphoreW.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x18006542C (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800680B8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  __int64 v5; // rdx
  WCHAR *v6; // rax
  __int64 v7; // r14
  __int64 v8; // r8
  WCHAR *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  char *v12; // r8
  WCHAR v13; // r9
  WCHAR *v14; // rax
  wil::details *v15; // rax
  wil::details *v16; // rdi
  const char *v17; // r9
  int ValueFromSemaphore; // eax
  unsigned int LastError; // esi
  __int64 v21; // rdx
  WCHAR *v22; // rax
  wil::details *v23; // rax
  const char *v24; // r9
  wil::details *v25; // rbx
  int v26; // eax
  void *v27; // rdx
  void *v28; // rdx
  void *v29; // rdx
  __int64 v30; // r8
  WCHAR *v31; // rdx
  __int64 v32; // rbx
  char *v33; // rcx
  WCHAR v34; // ax
  WCHAR *v35; // rax
  void *v36; // rdx
  int v37; // [rsp+20h] [rbp-E0h] BYREF
  int v38[3]; // [rsp+24h] [rbp-DCh] BYREF
  WCHAR Name[264]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a3 = 0LL;
  StringCchCopyW((char *)Name, 260LL, a1);
  v5 = 260LL;
  v6 = Name;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  v7 = 2147483646LL;
  v8 = (260 - v5) & -(__int64)(v5 != 0);
  if ( v5 )
  {
    v9 = &Name[v8];
    v10 = 260 - v8;
    if ( v8 != 260 )
    {
      v11 = 2147483646LL;
      v12 = (char *)((char *)L"_p0" - (char *)v9);
      do
      {
        if ( !v11 )
          break;
        v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        --v10;
      }
      while ( v10 );
    }
    v14 = v9 - 1;
    if ( v10 )
      v14 = v9;
    *v14 = 0;
  }
  v15 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v16 = v15;
  if ( v15 )
  {
    v38[0] = 0;
    v37 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v15, v38);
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
      v21 = 260LL;
      v22 = Name;
      do
      {
        if ( !*v22 )
          break;
        ++v22;
        --v21;
      }
      while ( v21 );
      v30 = (260 - v21) & -(__int64)(v21 != 0);
      if ( v21 )
      {
        v31 = &Name[v30];
        v32 = 260 - v30;
        if ( 260 != v30 )
        {
          v33 = (char *)((char *)L"h" - (char *)v31);
          do
          {
            if ( !v7 )
              break;
            v34 = *(WCHAR *)((char *)v31 + (_QWORD)v33);
            if ( !v34 )
              break;
            *v31 = v34;
            --v7;
            ++v31;
            --v32;
          }
          while ( v32 );
        }
        v35 = v31 - 1;
        if ( v32 )
          v35 = v31;
        *v35 = 0;
      }
      v23 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
      v25 = v23;
      if ( v23 )
      {
        v26 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v23, &v37);
        LastError = v26;
        if ( v26 >= 0 )
        {
          wil::details::CloseHandle(v25, v27);
          *a3 = v38[0] | (unsigned __int64)((__int64)v37 << 31);
          wil::details::CloseHandle(v16, v28);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD7, (int)"wil", (const char *)(unsigned int)v26);
        wil::details::CloseHandle(v25, v36);
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD5, (unsigned int)"wil", v24);
      }
    }
    wil::details::CloseHandle(v16, v29);
    return LastError;
  }
  else
  {
    if ( GetLastError() == 2 )
      return 0LL;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC9, (unsigned int)"wil", v17);
  }
}
