/*
 * XREFs of _CmGetDeviceInterfaceRegKeyPath
 * Callers:
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     PiDqGetRelativeObjectRegPath
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceInterfaceSubkeyPath
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchCatExW
 *     RtlStringCchPrintfExW
 */

__int64 __fastcall CmGetDeviceInterfaceRegKeyPath(
        __int64 a1,
        const wchar_t *a2,
        int a3,
        int a4,
        int a5,
        wchar_t *a6,
        size_t cchDest,
        _DWORD *a8)
{
  __int16 v9; // si
  int v11; // r15d
  char v12; // bl
  __int64 v13; // rdi
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned int v16; // ebp
  wchar_t *Pool2; // rax
  __int64 v18; // rcx
  wchar_t *v19; // r13
  int DeviceInterfaceSubkeyPath; // ebx
  NTSTRSAFE_PWSTR *v21; // r9
  int v22; // esi
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned __int64 v25; // rdx
  NTSTATUS v26; // eax
  NTSTRSAFE_PWSTR *v28; // r9
  __int64 v29; // rax
  __int64 v30; // rax
  size_t *dwFlags; // [rsp+20h] [rbp-E8h]
  size_t *dwFlagsa; // [rsp+20h] [rbp-E8h]
  ULONG pszFormat; // [rsp+28h] [rbp-E0h]
  ULONG pszFormata; // [rsp+28h] [rbp-E0h]
  wchar_t v35[40]; // [rsp+70h] [rbp-98h] BYREF

  v9 = a3;
  if ( !a3 || (a3 & 0xFFFFFCCC) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v11 = (unsigned __int8)a3;
  if ( (((unsigned __int8)a3 - 48) & 0xFFFFFFFD) != 0 )
  {
    if ( (unsigned __int8)a3 == 49 )
    {
      v12 = 0;
      goto LABEL_5;
    }
    return (unsigned int)-1073741811;
  }
  v12 = 1;
LABEL_5:
  v13 = -1LL;
  v14 = -1LL;
  do
  {
    ++v14;
  }
  while ( a2[v14] );
  v15 = 2 * v14 + 6;
  if ( v15 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  v16 = v15;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v15, 'RPNP');
  v19 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  DeviceInterfaceSubkeyPath = CmGetDeviceInterfaceSubkeyPath(v18, a2, v12, v35, Pool2, v16 >> 1);
  if ( DeviceInterfaceSubkeyPath < 0 )
  {
    goto LABEL_25;
  }
  v22 = v9 & 0x200;
  if ( v22 )
  {
    if ( a4 )
    {
      if ( a4 == -1 )
      {
        goto LABEL_46;
      }
      v30 = -1LL;
      do
      {
        ++v30;
      }
      while ( v35[v30] );
      v24 = v30 + 96;
    }
    else
    {
      v29 = -1LL;
      do
      {
        ++v29;
      }
      while ( v35[v29] );
      v24 = v29 + 99;
    }
  }
  else
  {
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( v35[v23] );
    v24 = v23 + 48;
  }
  do
  {
    ++v13;
  }
  while ( v19[v13] );
  v25 = v24 + v13 + 1;
  if ( v11 != 48 && v11 != 49 )
  {
    if ( v11 == 50 )
    {
      v25 += 18LL;
      goto LABEL_16;
    }
LABEL_46:
    DeviceInterfaceSubkeyPath = -1073741811;
    goto LABEL_25;
  }
LABEL_16:
  if ( v25 > 0xFFFFFFFF )
  {
    DeviceInterfaceSubkeyPath = -1073741675;
  }
  else
  {
    DeviceInterfaceSubkeyPath = 0;
    if ( a8 )
    {
      *a8 = v25;
    }
    if ( (unsigned int)v25 <= (unsigned int)cchDest )
    {
      if ( v22 )
      {
        if ( a4 )
        {
          if ( a4 == -1 )
          {
            goto LABEL_23;
          }
          v26 = RtlStringCchPrintfExW(a6, (unsigned int)cchDest, 0LL, 0LL, 0x800u, L"%s\\%04u\\%s\\%s\\%s");
        }
        else
        {
          v26 = RtlStringCchPrintfExW(a6, (unsigned int)cchDest, 0LL, 0LL, 0x800u, L"%s\\%s\\%s\\%s");
        }
      }
      else
      {
        v26 = RtlStringCchPrintfExW(a6, (unsigned int)cchDest, 0LL, 0LL, 0x800u, L"%s\\%s\\%s");
      }
      DeviceInterfaceSubkeyPath = v26;
LABEL_23:
      if ( DeviceInterfaceSubkeyPath >= 0 && v11 == 50 )
      {
        DeviceInterfaceSubkeyPath = RtlStringCchCatExW(a6, (unsigned int)cchDest, L"\\", v21, dwFlags, pszFormat);
        if ( DeviceInterfaceSubkeyPath >= 0 )
        {
          DeviceInterfaceSubkeyPath = RtlStringCchCatExW(
                                        a6,
                                        (unsigned int)cchDest,
                                        L"Device Parameters",
                                        v28,
                                        dwFlagsa,
                                        pszFormata);
        }
      }
      goto LABEL_25;
    }
    DeviceInterfaceSubkeyPath = -1073741789;
  }
LABEL_25:
  ExFreePoolWithTag(v19, 0);
  return (unsigned int)DeviceInterfaceSubkeyPath;
}
