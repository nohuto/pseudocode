/*
 * XREFs of ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 * Callers:
 *     ldevLoadImage
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?DrvLogDisplayDriverEvent@@YAXW4_DISP_DRIVER_LOG@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     _strnicmp
 *     FreeSystemRelativePath
 *     MakeSystemDriversRelativePath
 *     MakeSystemRelativePath
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     wcsrchr
 */

struct _LDEV *__fastcall ldevLoadImageInternal(wchar_t *Source, int a2, int *a3, int a4, int a5)
{
  __int64 v5; // rdi
  int v7; // r14d
  BOOL v10; // r13d
  __int64 v11; // rcx
  int v12; // esi
  __int64 i; // rbx
  const UNICODE_STRING *v14; // rcx
  wchar_t *v15; // r12
  char *v16; // rax
  NSInstrumentation::CLeakTrackingAllocator *v17; // rbx
  char *v18; // r15
  int v19; // ecx
  __int64 Pool2; // rsi
  int v21; // ebx
  __int64 v22; // r13
  SYSTEM_INFORMATION_CLASS v23; // ecx
  NTSTATUS v24; // r14d
  int v25; // eax
  __int64 v26; // rax
  _QWORD *v28; // rax
  wchar_t *v29; // rax
  const WCHAR *v30; // rax
  ULONG v31; // r12d
  _DWORD *v32; // rax
  _DWORD *v33; // rbx
  char *v34; // r15
  int v35; // r12d
  _DWORD *j; // rbx
  unsigned int v37; // eax
  char *v38; // rbx
  PVOID v39; // rax
  char *v40; // r12
  __int64 AddressOfEntryPoint; // rcx
  wchar_t *Str; // [rsp+20h] [rbp-E0h] BYREF
  int v43; // [rsp+28h] [rbp-D8h]
  ULONG Tag; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v46; // [rsp+40h] [rbp-C0h]
  UNICODE_STRING String2; // [rsp+48h] [rbp-B8h] BYREF
  STRING AnsiString; // [rsp+60h] [rbp-A0h] BYREF
  ULONG Size[2]; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T v50; // [rsp+78h] [rbp-88h] BYREF
  char *v51; // [rsp+80h] [rbp-80h]
  __int64 v52; // [rsp+88h] [rbp-78h] BYREF
  __int64 v53; // [rsp+90h] [rbp-70h]
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  __m128i BackTrace[10]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD SystemInformation[76]; // [rsp+150h] [rbp+50h] BYREF

  v5 = 0LL;
  Str = Source;
  String2 = 0LL;
  v7 = 0;
  v46 = a4;
  *(_QWORD *)Size = a2;
  WdLogSingleEntry3(4LL, (__int64)Source, a2, a4);
  *a3 = 0;
  v10 = a2 == 0;
  if ( !(unsigned int)MakeSystemRelativePath(Source, &String2, v10) )
  {
    goto LABEL_84;
  }
  v12 = 1;
  while ( 1 )
  {
    v53 = *(_QWORD *)(SGDGetSessionState(v11) + 24);
    for ( i = *(_QWORD *)(v53 + 1888); i; i = *(_QWORD *)i )
    {
      v14 = *(const UNICODE_STRING **)(i + 16);
      if ( v14
        && (*(_DWORD *)(i + 24) == 5) == a2
        && (*(_DWORD *)(i + 32) & 4u) >> 2 == a5
        && RtlEqualUnicodeString(v14, &String2, 1u) )
      {
        WdLogSingleEntry0(5LL);
        ++*(_DWORD *)(i + 28);
        v5 = i;
        *a3 = 1;
        goto LABEL_83;
      }
    }
    if ( v46 )
    {
      goto LABEL_8;
    }
    if ( !v12 )
    {
      break;
    }
    v12 = 0;
    FreeSystemRelativePath((__int64)&String2);
    if ( !(unsigned int)MakeSystemDriversRelativePath(Str, &String2, a2 == 0) )
    {
      goto LABEL_8;
    }
    v7 = 1;
  }
  if ( !v7 )
  {
LABEL_8:
    v15 = Str;
    goto LABEL_9;
  }
  FreeSystemRelativePath((__int64)&String2);
  v15 = Str;
  if ( !(unsigned int)MakeSystemRelativePath(Str, &String2, v10) )
  {
    goto LABEL_83;
  }
LABEL_9:
  v16 = (char *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                  gpLeakTrackingAllocator,
                  260LL,
                  0x38uLL,
                  0x76646C47u);
  v17 = gpLeakTrackingAllocator;
  v18 = v16;
  v51 = v16;
  Tag = 1986292807;
  v52 = 260LL;
  v19 = *(_DWORD *)gpLeakTrackingAllocator;
  v50 = 904LL;
  if ( !v19 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x388uLL, 'vdlG');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v17 + 14);
    }
    goto LABEL_12;
  }
  if ( v19 != 1 )
  {
    if ( v19 == 2 )
    {
      Str = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              gpLeakTrackingAllocator,
              1986292807,
              (unsigned __int64 *)&Str) )
      {
        *(_QWORD *)&AnsiString.Length = &v52;
        AnsiString.Buffer = (PCHAR)&Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v17,
                           (__int64)&AnsiString,
                           &v50);
        goto LABEL_12;
      }
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x398uLL, 'vdlG');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v17 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v17,
                 (unsigned __int64 *)Pool2,
                 (__int64)Str,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_12;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v17,
                    Pool2,
                    (__int64)Str,
                    BackTrace) )
        {
          goto LABEL_12;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v17 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_43:
    Pool2 = 0LL;
    goto LABEL_12;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x76646C47u) )
  {
    goto LABEL_43;
  }
  v28 = ExAllocatePool2((POOL_FLAGS)(v52 & 0xFFFFFFFFFFFFFFFDuLL), 0x398uLL, Tag);
  Pool2 = (__int64)v28;
  if ( !v28
    || (_InterlockedIncrement64((volatile signed __int64 *)v17 + 14),
        *v28 = 1986292807LL,
        Pool2 = (__int64)(v28 + 2),
        v28 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v17 + 1),
      0x76646C47uLL);
  }
LABEL_12:
  v21 = 1;
  if ( v18 )
  {
    if ( !Pool2 )
    {
LABEL_80:
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v18);
      goto LABEL_81;
    }
    v22 = v53;
    *(_QWORD *)(Pool2 + 896) = Pool2 + 64;
    *(_DWORD *)(Pool2 + 60) = 0;
    while ( 1 )
    {
      v23 = SystemLoadGdiDriverInformation;
      *(UNICODE_STRING *)v18 = String2;
      *(_DWORD *)(v22 + 1228) = 0;
      if ( !v46 )
      {
        v23 = SystemLoadGdiDriverInSystemSpace;
      }
      v24 = ZwSetSystemInformation(v23, v18, 0x38uLL);
      if ( v24 >= 0 )
      {
        goto LABEL_18;
      }
      if ( v24 != STATUS_IMAGE_ALREADY_LOADED )
      {
        *(_DWORD *)(v22 + 1228) = 3;
      }
      if ( v46 )
      {
        goto LABEL_78;
      }
      if ( v24 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        break;
      }
      if ( v21 )
      {
        v21 = 0;
        FreeSystemRelativePath((__int64)&String2);
        if ( (unsigned int)MakeSystemDriversRelativePath(v15, &String2, *(_QWORD *)Size == 0LL) )
        {
          continue;
        }
      }
      goto LABEL_80;
    }
    if ( v24 != STATUS_IMAGE_ALREADY_LOADED )
    {
      goto LABEL_78;
    }
    memset(SystemInformation, 0, sizeof(SystemInformation));
    ReturnLength = 0;
    v43 = 0;
    AnsiString = 0LL;
    DestinationString = 0LL;
    v29 = wcsrchr(v15, 0x5Cu);
    v30 = v29 ? v29 + 1 : v15;
    RtlInitUnicodeString(&DestinationString, v30);
    v24 = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
    if ( v24 < 0 )
    {
LABEL_78:
      if ( v24 == STATUS_PROCEDURE_NOT_FOUND )
      {
        DrvLogDisplayDriverEvent(3LL);
      }
      goto LABEL_80;
    }
    v24 = ZwQuerySystemInformation(SystemModuleInformation, SystemInformation, 0x130u, &ReturnLength);
    if ( (int)(v24 + 0x80000000) >= 0 && v24 != STATUS_INFO_LENGTH_MISMATCH
      || (v31 = 296 * SystemInformation[0] + 8, 296 * SystemInformation[0] == -8) )
    {
LABEL_76:
      RtlFreeAnsiString(&AnsiString);
      v18 = v51;
      if ( v43 )
      {
        *(_DWORD *)(Pool2 + 32) |= 2u;
        v22 = v53;
LABEL_18:
        *(_DWORD *)(Pool2 + 56) = -1;
        v25 = (*(_DWORD *)(Pool2 + 32) ^ (4 * a5)) & 4;
        *(_QWORD *)(Pool2 + 16) = v18;
        *(_DWORD *)(Pool2 + 32) ^= v25;
        *(_DWORD *)(Pool2 + 28) = 1;
        *(_DWORD *)(Pool2 + 24) = 5;
        v26 = *(_QWORD *)(v22 + 1888);
        if ( v26 )
        {
          *(_QWORD *)(v26 + 8) = Pool2;
        }
        *(_QWORD *)Pool2 = *(_QWORD *)(v22 + 1888);
        *(_QWORD *)(Pool2 + 8) = 0LL;
        *(_QWORD *)(v22 + 1888) = Pool2;
        WdLogSingleEntry1(5LL, Pool2);
        return (struct _LDEV *)Pool2;
      }
      goto LABEL_78;
    }
    v32 = NSInstrumentation::CLeakTrackingAllocator::Allocate(gpLeakTrackingAllocator, 260LL, v31, 0x706D7447u);
    v33 = v32;
    v34 = (char *)v32;
    if ( v32 )
    {
      v24 = ZwQuerySystemInformation(SystemModuleInformation, v32, v31, &ReturnLength);
      if ( v24 < 0 || (v35 = 0, !*v33) )
      {
LABEL_75:
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v34);
        goto LABEL_76;
      }
      while ( strnicmp(
                (const char *)&v33[74 * v35 + 12] + HIWORD(v33[74 * v35 + 11]),
                AnsiString.Buffer,
                AnsiString.Length) )
      {
        if ( (unsigned int)++v35 >= *v33 )
        {
          goto LABEL_74;
        }
      }
      v43 = 0;
      Size[0] = 0;
      for ( j = RtlImageDirectoryEntryToData(gpvWin32kImageBase, 1u, 1u, Size); j; j += 5 )
      {
        v37 = j[3];
        if ( !v37 || !*j )
        {
          break;
        }
        if ( !strnicmp((const char *)gpvWin32kImageBase + v37, AnsiString.Buffer, AnsiString.Length) )
        {
          v43 = 1;
          LODWORD(Str) = 0;
          v38 = *(char **)&v34[296 * v35 + 24];
          v39 = RtlImageDirectoryEntryToData(v38, 1u, 0, (PULONG)&Str);
          v40 = v51;
          *((_QWORD *)v51 + 5) = v39;
          AddressOfEntryPoint = RtlImageNtHeader(v38)->OptionalHeader.AddressOfEntryPoint;
          *((_QWORD *)v40 + 2) = v38;
          *((_QWORD *)v40 + 4) = &v38[AddressOfEntryPoint];
          *((_QWORD *)v40 + 3) = 0LL;
          break;
        }
      }
    }
LABEL_74:
    if ( !v34 )
    {
      goto LABEL_76;
    }
    goto LABEL_75;
  }
LABEL_81:
  if ( Pool2 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  }
LABEL_83:
  FreeSystemRelativePath((__int64)&String2);
LABEL_84:
  WdLogSingleEntry1(5LL, v5);
  return (struct _LDEV *)v5;
}
