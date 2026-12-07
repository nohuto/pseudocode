/*
 * XREFs of IopCreateArcNamesCd
 * Callers:
 *     IopCreateArcNames
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoBuildSynchronousFsdRequest
 *     IoCreateSymbolicLink
 *     IofCallDriver
 *     IoGetConfigurationInformation
 *     IoGetDeviceObjectPointer
 *     IopBuildDeviceIoControlRequest
 *     IopFetchConfigurationInformation
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     RtlAnsiStringToUnicodeString
 *     RtlFreeUnicodeString
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfA
 */

__int64 __fastcall IopCreateArcNamesCd(__int64 a1)
{
  WCHAR **v1; // rdi
  int v2; // r13d
  PCONFIGURATION_INFORMATION ConfigurationInformation; // rax
  unsigned int CdRomCount; // r14d
  int v6; // eax
  PZZWSTR v7; // rbx
  const WCHAR *v8; // r12
  bool v9; // si
  WCHAR *v10; // rcx
  __int64 v11; // r10
  unsigned __int8 *v12; // rax
  __int64 v13; // r9
  WCHAR *v14; // r11
  int v15; // r8d
  int v16; // edx
  char *Pool2; // rdi
  unsigned int v19; // eax
  unsigned int v20; // r15d
  bool v21; // cc
  int v22; // esi
  __int64 v23; // rax
  NTSTATUS DeviceObjectPointer; // esi
  struct _DEVICE_OBJECT *v25; // r15
  IRP *v26; // rax
  IRP *v27; // rax
  NTSTATUS Status; // eax
  unsigned __int64 v29; // rax
  __m128i v30; // xmm1
  __m128i v31; // xmm0
  __m128i v32; // xmm0
  __m128i v33; // xmm1
  int v34; // ecx
  unsigned int Object; // [rsp+58h] [rbp-B0h] BYREF
  struct _KEVENT Object_8; // [rsp+60h] [rbp-A8h] BYREF
  PZZWSTR P[3]; // [rsp+78h] [rbp-90h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+90h] [rbp-78h] BYREF
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-70h] BYREF
  STRING DestinationString; // [rsp+A0h] [rbp-68h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-58h] BYREF
  LARGE_INTEGER StartingOffset[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-30h]
  UNICODE_STRING SymbolicLinkName; // [rsp+E0h] [rbp-28h] BYREF
  STRING v45; // [rsp+F0h] [rbp-18h] BYREF
  LARGE_INTEGER v46; // [rsp+100h] [rbp-8h] BYREF
  int v47; // [rsp+108h] [rbp+0h]
  char pszDest[128]; // [rsp+118h] [rbp+10h] BYREF
  char SourceString[128]; // [rsp+198h] [rbp+90h] BYREF
  __int64 retaddr; // [rsp+250h] [rbp+148h]

  v1 = *(WCHAR ***)(a1 + 232);
  v43 = a1;
  v2 = 0;
  DestinationString = 0LL;
  DeviceObject = 0LL;
  FileObject = 0LL;
  v45 = 0LL;
  SymbolicLinkName = 0LL;
  Object = 0;
  IoStatusBlock = 0LL;
  memset(&Object_8, 0, sizeof(Object_8));
  ConfigurationInformation = IoGetConfigurationInformation();
  memset(P, 0, sizeof(P));
  CdRomCount = ConfigurationInformation->CdRomCount;
  v46.QuadPart = 0LL;
  v47 = 0;
  *(GUID *)&StartingOffset[0].LowPart = GUID_DEVINTERFACE_CDROM;
  v6 = IopFetchConfigurationInformation(P, (GUID *)StartingOffset, CdRomCount, &Object);
  v7 = P[0];
  v8 = P[0];
  v9 = v6 < 0;
  v10 = *v1;
  if ( *v1 == (WCHAR *)v1 )
  {
    goto LABEL_9;
  }
  v11 = *(_QWORD *)(a1 + 184);
  do
  {
    v12 = (unsigned __int8 *)*((_QWORD *)v10 + 3);
    v13 = v11 - (_QWORD)v12;
    P[0] = v10;
    v14 = v10;
    do
    {
      v15 = v12[v13];
      v16 = *v12 - v15;
      if ( v16 )
      {
        break;
      }
      ++v12;
    }
    while ( v15 );
    if ( !v16 )
    {
      break;
    }
    v10 = *(WCHAR **)v10;
    v14 = 0LL;
    P[0] = 0LL;
  }
  while ( v10 != (WCHAR *)v1 );
  if ( !v14 )
  {
    goto LABEL_9;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x800uLL, '  oI');
  if ( !Pool2 )
  {
    goto LABEL_9;
  }
  v19 = Object;
  v20 = 0;
  v21 = Object <= CdRomCount;
  Object = 0;
  if ( !v21 )
  {
    CdRomCount = v19;
  }
  if ( v9 && !v19 )
  {
    CdRomCount += 5;
  }
  v22 = 0;
  if ( !CdRomCount )
  {
    goto LABEL_52;
  }
  while ( 1 )
  {
    if ( v8 && *v8 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&P[1], v8);
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( v8[v23] );
      v8 += v23 + 1;
      DeviceObjectPointer = IoGetDeviceObjectPointer((PUNICODE_STRING)&P[1], 0x80u, &FileObject, &DeviceObject);
      if ( DeviceObjectPointer < 0 )
      {
        goto LABEL_43;
      }
      v25 = DeviceObject;
      v26 = IopBuildDeviceIoControlRequest(
              0x2D1080u,
              (__int64)DeviceObject,
              0LL,
              0,
              (__int64)&v46,
              0xCu,
              0,
              &Object_8,
              &IoStatusBlock,
              retaddr);
      if ( !v26 )
      {
        goto LABEL_55;
      }
      LOWORD(Object_8.Header.Lock) = 0;
      Object_8.Header.WaitListHead.Blink = &Object_8.Header.WaitListHead;
      Object_8.Header.Size = 6;
      Object_8.Header.WaitListHead.Flink = &Object_8.Header.WaitListHead;
      Object_8.Header.SignalState = 0;
      DeviceObjectPointer = IofCallDriver(v25, v26);
      if ( DeviceObjectPointer == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Object_8, Executive, 0, 0, 0LL);
        DeviceObjectPointer = IoStatusBlock.Status;
      }
      if ( DeviceObjectPointer < 0
        || (RtlStringCchPrintfA(pszDest, 0x80uLL, "\\Device\\CdRom%d", v46.HighPart),
            RtlInitAnsiString(&DestinationString, pszDest),
            DeviceObjectPointer = RtlAnsiStringToUnicodeString((PUNICODE_STRING)&P[1], &DestinationString, 1u),
            DeviceObjectPointer < 0) )
      {
LABEL_43:
        if ( v7 )
        {
          ExFreePoolWithTag(v7, 0);
        }
        goto LABEL_46;
      }
      v22 = 0;
    }
    else
    {
      RtlStringCchPrintfA(pszDest, 0x80uLL, "\\Device\\CdRom%d", v20);
      Object = v20 + 1;
      RtlInitAnsiString(&DestinationString, pszDest);
      if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)&P[1], &DestinationString, 1u) < 0 )
      {
LABEL_55:
        if ( v7 )
        {
          ExFreePoolWithTag(v7, 0);
        }
        DeviceObjectPointer = STATUS_INSUFFICIENT_RESOURCES;
LABEL_46:
        ExFreePoolWithTag(Pool2, 0);
        return (unsigned int)DeviceObjectPointer;
      }
      if ( IoGetDeviceObjectPointer((PUNICODE_STRING)&P[1], 0x80u, &FileObject, &DeviceObject) < 0 )
      {
        goto LABEL_51;
      }
      v25 = DeviceObject;
    }
    StartingOffset[0].QuadPart = 0x8000LL;
    v27 = IoBuildSynchronousFsdRequest(3u, v25, Pool2, 0x800u, StartingOffset, &Object_8, &IoStatusBlock);
    if ( v27 )
    {
      LOWORD(Object_8.Header.Lock) = 0;
      Object_8.Header.SignalState = 0;
      Object_8.Header.WaitListHead.Blink = &Object_8.Header.WaitListHead;
      Object_8.Header.WaitListHead.Flink = &Object_8.Header.WaitListHead;
      Object_8.Header.Size = 6;
      Status = IofCallDriver(v25, v27);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Object_8, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v29 = 0LL;
        v30 = 0LL;
        do
        {
          v31 = _mm_loadu_si128((const __m128i *)&Pool2[4 * v29]);
          v29 += 4LL;
          v32 = _mm_add_epi32(v31, v30);
          v30 = v32;
        }
        while ( v29 < 0x200 );
        v33 = _mm_add_epi32(v32, _mm_srli_si128(v32, 8));
        v22 = _mm_cvtsi128_si32(_mm_add_epi32(v33, _mm_srli_si128(v33, 4)));
      }
    }
    ObfDereferenceObjectWithTag(FileObject, 'tlfD');
    v34 = v22 + *((_DWORD *)P[0] + 8);
    v22 = 0;
    if ( !v34 )
    {
      break;
    }
    RtlFreeUnicodeString((PUNICODE_STRING)&P[1]);
    if ( ++v2 >= CdRomCount )
    {
      goto LABEL_52;
    }
    v20 = Object;
  }
  RtlStringCchPrintfA(SourceString, 0x80uLL, "\\ArcName\\%s", *(const char **)(v43 + 184));
  RtlInitAnsiString(&v45, SourceString);
  DeviceObjectPointer = RtlAnsiStringToUnicodeString(&SymbolicLinkName, &v45, 1u);
  if ( DeviceObjectPointer < 0 )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    RtlFreeUnicodeString((PUNICODE_STRING)&P[1]);
    return (unsigned int)DeviceObjectPointer;
  }
  IoCreateSymbolicLink(&SymbolicLinkName, (PUNICODE_STRING)&P[1]);
  RtlFreeUnicodeString(&SymbolicLinkName);
LABEL_51:
  RtlFreeUnicodeString((PUNICODE_STRING)&P[1]);
LABEL_52:
  ExFreePoolWithTag(Pool2, 0);
LABEL_9:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return 0LL;
}
