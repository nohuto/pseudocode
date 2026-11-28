/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180068234
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180066234 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180100D30 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180066DB0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     OpenSemaphoreW @ 0x180068710 (OpenSemaphoreW.c)
 *     BaseGetNamedObjectDirectory @ 0x180068810 (BaseGetNamedObjectDirectory.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180103774 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  __int64 v4; // r9
  WCHAR *v5; // rdx
  signed __int64 v6; // rcx
  WCHAR v8; // ax
  WCHAR *v9; // rax
  __int64 v10; // rdx
  WCHAR *v11; // rax
  __int64 v12; // r14
  __int64 v13; // r8
  WCHAR *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  char *v17; // r8
  WCHAR v18; // r9
  WCHAR *v19; // rax
  int NamedObjectDirectory; // eax
  const char *v21; // r9
  wil::details *v22; // rsi
  int ValueFromSemaphore; // eax
  unsigned int v25; // edi
  __int64 v26; // rdx
  WCHAR *v27; // rax
  __int64 v28; // r8
  WCHAR *v29; // rdx
  __int64 v30; // rbx
  char *v31; // rcx
  WCHAR v32; // ax
  WCHAR *v33; // rax
  wil::details *v34; // rax
  const char *v35; // r9
  wil::details *v36; // rbx
  void *v37; // rdx
  unsigned int LastError; // ebx
  int v39; // eax
  void *v40; // rdx
  int v41; // edi
  void *v42; // rdx
  void *v43; // rdx
  int v44; // [rsp+20h] [rbp-E0h] BYREF
  int v45[2]; // [rsp+28h] [rbp-D8h] BYREF
  HANDLE SemaphoreHandle; // [rsp+30h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SourceString[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  *a3 = 0LL;
  v4 = 260LL;
  v5 = SourceString;
  v6 = a1 - (char *)SourceString;
  do
  {
    if ( v4 == -2147483386 )
      break;
    v8 = *(WCHAR *)((char *)v5 + v6);
    if ( !v8 )
      break;
    *v5++ = v8;
    --v4;
  }
  while ( v4 );
  v9 = v5 - 1;
  if ( v4 )
    v9 = v5;
  v10 = 260LL;
  *v9 = 0;
  v11 = SourceString;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v10;
  }
  while ( v10 );
  v12 = 2147483646LL;
  v13 = (260 - v10) & -(__int64)(v10 != 0);
  if ( v10 )
  {
    v14 = &SourceString[v13];
    v15 = 260 - v13;
    if ( v13 != 260 )
    {
      v16 = 2147483646LL;
      v17 = (char *)((char *)L"_p0" - (char *)v14);
      do
      {
        if ( !v16 )
          break;
        v18 = *(WCHAR *)((char *)v14 + (_QWORD)v17);
        if ( !v18 )
          break;
        *v14 = v18;
        --v16;
        ++v14;
        --v15;
      }
      while ( v15 );
    }
    v19 = v14 - 1;
    if ( v15 )
      v19 = v14;
    *v19 = 0;
  }
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  SemaphoreHandle = 0LL;
  DestinationString = 0LL;
  *(_QWORD *)v45 = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  NamedObjectDirectory = BaseGetNamedObjectDirectory(v45);
  if ( NamedObjectDirectory < 0 )
    goto LABEL_23;
  ObjectAttributes.RootDirectory = *(HANDLE *)v45;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
    pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
  NamedObjectDirectory = NtOpenSemaphore(&SemaphoreHandle, 0x1F0003u, &ObjectAttributes);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_23:
    BaseSetLastNTError(NamedObjectDirectory);
    goto LABEL_25;
  }
  v22 = (wil::details *)SemaphoreHandle;
  if ( !SemaphoreHandle )
  {
LABEL_25:
    if ( NtCurrentTeb()->LastErrorValue == 2 )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, (unsigned int)"wil", v21);
  }
  v45[0] = 0;
  v44 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(SemaphoreHandle, v45);
  v25 = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD3,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueFromSemaphore,
      v44);
    wil::details::CloseHandle(v22, v42);
    return v25;
  }
  else
  {
    v26 = 260LL;
    v27 = SourceString;
    do
    {
      if ( !*v27 )
        break;
      ++v27;
      --v26;
    }
    while ( v26 );
    v28 = (260 - v26) & -(__int64)(v26 != 0);
    if ( v26 )
    {
      v29 = &SourceString[v28];
      v30 = 260 - v28;
      if ( 260 != v28 )
      {
        v31 = (char *)((char *)L"h" - (char *)v29);
        do
        {
          if ( !v12 )
            break;
          v32 = *(WCHAR *)((char *)v29 + (_QWORD)v31);
          if ( !v32 )
            break;
          *v29 = v32;
          --v12;
          ++v29;
          --v30;
        }
        while ( v30 );
      }
      v33 = v29 - 1;
      if ( v30 )
        v33 = v29;
      *v33 = 0;
    }
    v34 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, SourceString);
    v36 = v34;
    if ( v34 )
    {
      v39 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v34, &v44);
      v41 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDB,
          (unsigned int)"wil",
          (const char *)(unsigned int)v39,
          v44);
        wil::details::CloseHandle(v36, v43);
        LastError = v41;
      }
      else
      {
        wil::details::CloseHandle(v36, v40);
        LastError = 0;
        v37 = (void *)(v45[0] | (unsigned __int64)((__int64)v44 << 31));
        *a3 = (unsigned __int64)v37;
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, (unsigned int)"wil", v35);
    }
    wil::details::CloseHandle(v22, v37);
    return LastError;
  }
}
