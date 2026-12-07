/*
 * XREFs of InitializeWin32KSyscallFilter
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?CreateWin32KFilterBitmap@@YAJKQEAPEBDHKPEAE@Z
 *     ?FreeWin32KSyscallFilter@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     OpenCacheKeyEx
 */

__int64 InitializeWin32KSyscallFilter()
{
  int v0; // ebx
  HANDLE v1; // rdi
  HANDLE v2; // rdi
  HANDLE v3; // rdi
  unsigned int v4; // ecx
  int v5; // eax
  bool v6; // zf
  int v7; // ecx
  unsigned int v8; // edi
  unsigned int v9; // r15d
  unsigned int *v10; // rsi
  unsigned __int8 **v11; // r14
  unsigned __int8 *Pool2; // rax
  __int64 v13; // r8
  int Win32KFilterBitmap; // eax
  int v16; // [rsp+30h] [rbp-40h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-3Ch] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+48h] [rbp-28h] BYREF
  int v20; // [rsp+54h] [rbp-1Ch]

  ResultLength = 0;
  v0 = 0;
  v16 = gdwPolicyFlags;
  DestinationString = 0LL;
  while ( 1 )
  {
    v1 = OpenCacheKeyEx(0LL, 52LL, 131097LL, &v16);
    if ( !v1 )
    {
      break;
    }
    RtlInitUnicodeString(&DestinationString, L"ServiceFilterAuditThrottleMode");
    if ( ZwQueryValueKey(v1, &DestinationString, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0 )
    {
      gdwServiceFilterAuditThrottleMode = v20;
      v16 = 0;
    }
    else if ( !v16 )
    {
      gdwServiceFilterAuditThrottleMode = 1;
    }
    ZwClose(v1);
    if ( !v16 )
    {
      goto LABEL_7;
    }
  }
  gdwServiceFilterAuditThrottleMode = 1;
LABEL_7:
  DestinationString = 0LL;
  ResultLength = 0;
  v16 = gdwPolicyFlags;
  while ( 1 )
  {
    v2 = OpenCacheKeyEx(0LL, 52LL, 131097LL, &v16);
    if ( !v2 )
    {
      break;
    }
    RtlInitUnicodeString(&DestinationString, L"ServiceFilterAuditCaptureWER");
    if ( ZwQueryValueKey(v2, &DestinationString, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0 )
    {
      gdwServiceFilterAuditCaptureWER = v20;
      v16 = 0;
    }
    else if ( !v16 )
    {
      gdwServiceFilterAuditCaptureWER = 1;
    }
    ZwClose(v2);
    if ( !v16 )
    {
      goto LABEL_13;
    }
  }
  gdwServiceFilterAuditCaptureWER = 1;
LABEL_13:
  DestinationString = 0LL;
  ResultLength = 0;
  v16 = gdwPolicyFlags;
  while ( 1 )
  {
    v3 = OpenCacheKeyEx(0LL, 52LL, 131097LL, &v16);
    if ( !v3 )
    {
      break;
    }
    RtlInitUnicodeString(&DestinationString, L"ServiceFilterAuditStackCacheSize");
    if ( ZwQueryValueKey(v3, &DestinationString, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0 )
    {
      LODWORD(gstServiceFilterAuditStackCacheSize) = v20;
      v16 = 0;
    }
    else if ( !v16 )
    {
      LODWORD(gstServiceFilterAuditStackCacheSize) = 4096;
    }
    ZwClose(v3);
    if ( !v16 )
    {
      goto LABEL_19;
    }
  }
  LODWORD(gstServiceFilterAuditStackCacheSize) = 4096;
LABEL_19:
  if ( qword_1C028CF68 )
  {
    v4 = qword_1C028CF68();
  }
  else
  {
    v4 = 0;
  }
  gaWin32KSyscallList = 0LL;
  v5 = v4 >> 3;
  v6 = (v4 & 7) == 0;
  qword_1C0286698 = 0LL;
  qword_1C02866A8 = 681LL;
  qword_1C02866B8 = 449LL;
  v7 = (v4 >> 3) + 1;
  qword_1C02866C8 = 1LL;
  if ( v6 )
  {
    v7 = v5;
  }
  qword_1C02866D8 = 571LL;
  qword_1C02866A0 = (__int64)&Win32KSyscallFilterList::Rs1RestrictedAppcontainer;
  v8 = v7;
  qword_1C02866E8 = 410LL;
  qword_1C02866B0 = (__int64)&Win32KSyscallFilterList::Rs1RestrictedAppcontainerPlugin;
  qword_1C02866C0 = (__int64)&Win32KSyscallFilterList::FontDrvHost;
  qword_1C02866D0 = (__int64)&Win32KSyscallFilterList::Rs1RestrictedAppcontainerMiniPlugin;
  qword_1C02866E0 = (__int64)&Win32KSyscallFilterList::Rs3RestrictedAppcontainer;
  qword_1C02866F0 = (__int64)&Win32KSyscallFilterList::Rs3HvsiRdpClient;
  dword_1C02866F8 = 512;
  dword_1C02866FC = 1;
  if ( gdwServiceFilterAuditCaptureWER )
  {
    if ( (v7 & 3) != 0 )
    {
      v8 = v7 - (v7 & 3) + 4;
    }
    gafServiceFilterAuditCache = ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'lfsU');
    if ( !gafServiceFilterAuditCache
      || !gdwServiceFilterAuditThrottleMode
      && (gstServiceFilterAuditStackCacheSize = (gstServiceFilterAuditStackCacheSize + 3) & 0xFFFFFFFFFFFFFFFCuLL,
          (gafServiceFilterAuditStackCache = ExAllocatePool2(
                                               POOL_FLAG_NON_PAGED,
                                               gstServiceFilterAuditStackCacheSize,
                                               'lfsU')) == 0LL) )
    {
LABEL_46:
      v0 = -1073741801;
LABEL_47:
      FreeWin32KSyscallFilter();
      return (unsigned int)v0;
    }
  }
  v9 = 0;
  v10 = (unsigned int *)&qword_1C0286698;
  v11 = (unsigned __int8 **)&gaWin32KFilterBitmap;
  do
  {
    if ( *v10 )
    {
      Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'lfsU');
      *v11 = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_46;
      }
      Win32KFilterBitmap = CreateWin32KFilterBitmap(*v10, *((const char **const *)v10 - 1), v13, v8, Pool2);
      v0 = Win32KFilterBitmap;
      if ( Win32KFilterBitmap == 127 )
      {
        v0 = 0;
      }
      else if ( Win32KFilterBitmap )
      {
        break;
      }
    }
    else
    {
      *v11 = 0LL;
    }
    ++v9;
    ++v11;
    v10 += 4;
  }
  while ( v9 < 7 );
  if ( v0 < 0 )
  {
    goto LABEL_47;
  }
  return (unsigned int)v0;
}
