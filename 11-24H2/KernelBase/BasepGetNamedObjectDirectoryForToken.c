/*
 * XREFs of BasepGetNamedObjectDirectoryForToken @ 0x1800689D0
 * Callers:
 *     OpenMutexW @ 0x18001B510 (OpenMutexW.c)
 *     BaseFormatObjectAttributes @ 0x180066B50 (BaseFormatObjectAttributes.c)
 *     BaseGetNamedObjectDirectory @ 0x180068810 (BaseGetNamedObjectDirectory.c)
 *     OpenEventW @ 0x180069D20 (OpenEventW.c)
 *     BasepCreateBnoIsolationObjectDirectories @ 0x18018BA90 (BasepCreateBnoIsolationObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180059F4C (RtlStringCchPrintfW.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepGetNamedObjectDirectoryForToken(HANDLE TokenHandle, int a2, int a3, __int64 a4, _QWORD *a5)
{
  int v5; // esi
  PSID *Heap; // r12
  signed int InformationToken; // ebx
  ULONG v10; // eax
  ULONG CurrentServiceSessionId; // eax
  int v12; // ecx
  __int64 v13; // rdx
  WCHAR *v14; // rcx
  WCHAR v15; // ax
  WCHAR *v16; // rax
  _UNICODE_STRING *v18; // rax
  HANDLE v19; // rax
  ULONG v20; // ebx
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  HANDLE v23; // rax
  NTSTATUS v24; // eax
  PULONG ReturnLength; // [rsp+28h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+28h] [rbp-E0h]
  PULONG ReturnLengthb; // [rsp+28h] [rbp-E0h]
  ULONG v28; // [rsp+30h] [rbp-D8h]
  ULONG v29; // [rsp+38h] [rbp-D0h]
  ULONG v30; // [rsp+40h] [rbp-C8h]
  ULONG TokenInformationLength[2]; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE v32; // [rsp+50h] [rbp-B8h] BYREF
  _UNICODE_STRING v33; // [rsp+58h] [rbp-B0h] BYREF
  __int64 TokenInformation; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES Handle_8; // [rsp+80h] [rbp-88h] BYREF
  int v38; // [rsp+B0h] [rbp-58h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+B4h] [rbp-54h] BYREF
  int v40; // [rsp+B8h] [rbp-50h]
  PSID AppContainerSidParent; // [rsp+C0h] [rbp-48h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+C8h] [rbp-40h] BYREF
  _UNICODE_STRING v43; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD *v44; // [rsp+E8h] [rbp-20h]
  _UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-18h] BYREF
  PSID Sid[12]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR SourceString[256]; // [rsp+168h] [rbp+60h] BYREF
  PCWSTR v48; // [rsp+368h] [rbp+260h] BYREF
  char v49; // [rsp+370h] [rbp+268h]
  WCHAR v50[264]; // [rsp+488h] [rbp+380h] BYREF

  v44 = a5;
  v40 = a3;
  v5 = a3;
  v38 = 0;
  TokenInformationLength[0] = 0;
  AppContainerSidType = NotAppContainerSidType;
  memset(&Handle_8, 0, 44);
  v33 = 0LL;
  UnicodeString = 0LL;
  memset_0(v50, 0, 0x208uLL);
  DestinationString = 0LL;
  v43 = 0LL;
  memset_0(SourceString, 0, sizeof(SourceString));
  LODWORD(TokenInformation) = 0;
  TokenInformationLength[1] = 0;
  Handle = 0LL;
  v32 = 0LL;
  FileHandle = 0LL;
  Heap = 0LL;
  AppContainerSidParent = 0LL;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, TokenInformationLength);
  if ( InformationToken < 0 )
    goto LABEL_16;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v38, 4u, TokenInformationLength);
  if ( InformationToken < 0 )
    goto LABEL_16;
  InformationToken = NtQueryInformationToken(
                       TokenHandle,
                       TokenPrivateNameSpace,
                       &TokenInformationLength[1],
                       4u,
                       TokenInformationLength);
  if ( InformationToken < 0 )
    goto LABEL_16;
  v10 = TokenInformationLength[1];
  if ( TokenInformationLength[1] )
  {
    InformationToken = NtQueryInformationToken(TokenHandle, TokenUser, Sid, 0x54u, TokenInformationLength);
    if ( InformationToken < 0 )
      goto LABEL_16;
    InformationToken = RtlConvertSidToUnicodeString(&v43, Sid[0], 1u);
    if ( InformationToken < 0 )
      goto LABEL_16;
    v10 = TokenInformationLength[1];
  }
  if ( v38 )
  {
    v20 = RtlLengthRequiredSid(0xCu) + 8;
    Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
    if ( Heap )
    {
      v21 = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, Heap, v20, TokenInformationLength);
      InformationToken = v21;
      if ( v21 >= 0 )
      {
LABEL_46:
        LODWORD(ReturnLengtha) = TokenInformation;
        InformationToken = RtlStringCchPrintfW(
                             SourceString,
                             256LL,
                             L"%ws\\%ld\\AppContainerNamedObjects",
                             L"\\Sessions",
                             ReturnLengtha);
        if ( InformationToken < 0 )
          goto LABEL_16;
        if ( a2 )
        {
          RtlInitUnicodeString(&v33, SourceString);
        }
        else
        {
          v33 = *(_UNICODE_STRING *)(BaseStaticServerData + 2520);
          if ( _mm_srli_si128((__m128i)v33, 8).m128i_u64[0] )
            v33.Buffer = (PWCH)((char *)v33.Buffer
                              + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                              + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                              - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                          + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                          - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                          + 2536)
                              - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
          else
            v33.Buffer = 0LL;
        }
        Handle_8.RootDirectory = 0LL;
        Handle_8.Length = 48;
        Handle_8.ObjectName = &v33;
        Handle_8.Attributes = 64;
        *(_OWORD *)&Handle_8.SecurityDescriptor = 0LL;
        InformationToken = NtOpenDirectoryObject(&Handle, 2u, &Handle_8);
        if ( InformationToken < 0 )
          goto LABEL_16;
        if ( TokenInformationLength[1] )
        {
          Handle_8.RootDirectory = Handle;
          Handle_8.Length = 48;
          Handle_8.ObjectName = &v43;
          Handle_8.Attributes = 64;
          *(_OWORD *)&Handle_8.SecurityDescriptor = 0LL;
          InformationToken = NtOpenDirectoryObject(&v32, 2u, &Handle_8);
          if ( InformationToken < 0 )
            goto LABEL_16;
          NtClose(Handle);
          v23 = v32;
          v32 = 0LL;
          Handle = v23;
        }
        InformationToken = RtlGetAppContainerSidType(*Heap, &AppContainerSidType);
        if ( InformationToken < 0 )
          goto LABEL_16;
        if ( AppContainerSidType == ParentAppContainerSidType )
        {
          InformationToken = RtlConvertSidToUnicodeString(&UnicodeString, *Heap, 1u);
          if ( InformationToken < 0 )
            goto LABEL_16;
          Handle_8.RootDirectory = Handle;
          Handle_8.Length = 48;
          Handle_8.ObjectName = &UnicodeString;
          Handle_8.Attributes = 64;
          *(_OWORD *)&Handle_8.SecurityDescriptor = 0LL;
          v22 = NtOpenDirectoryObject(&FileHandle, 0xFu, &Handle_8);
        }
        else
        {
          InformationToken = RtlGetAppContainerParent(*Heap, &AppContainerSidParent);
          if ( InformationToken < 0 )
            goto LABEL_16;
          v24 = RtlConvertSidToUnicodeString(&UnicodeString, AppContainerSidParent, 1u);
          InformationToken = v24;
          if ( v24 < 0 )
            goto LABEL_16;
          v30 = *RtlSubAuthoritySid(*Heap, 0xBu);
          v29 = *RtlSubAuthoritySid(*Heap, 0xAu);
          v28 = *RtlSubAuthoritySid(*Heap, 9u);
          LODWORD(ReturnLengthb) = *RtlSubAuthoritySid(*Heap, 8u);
          InformationToken = RtlStringCchPrintfW(
                               v50,
                               260LL,
                               L"%s\\%u-%u-%u-%u",
                               UnicodeString.Buffer,
                               ReturnLengthb,
                               v28,
                               v29,
                               v30);
          if ( InformationToken < 0 )
            goto LABEL_16;
          RtlInitUnicodeString(&DestinationString, v50);
          Handle_8.RootDirectory = Handle;
          Handle_8.Length = 48;
          Handle_8.ObjectName = &DestinationString;
          Handle_8.Attributes = 64;
          *(_OWORD *)&Handle_8.SecurityDescriptor = 0LL;
          v22 = NtOpenDirectoryObject(&FileHandle, 0xFu, &Handle_8);
          v5 = v40;
        }
        InformationToken = v22;
        goto LABEL_57;
      }
      if ( v21 != -1073741789 )
        goto LABEL_16;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, TokenInformationLength[0]);
      if ( Heap )
      {
        InformationToken = NtQueryInformationToken(
                             TokenHandle,
                             TokenAppContainerSid,
                             Heap,
                             TokenInformationLength[0],
                             TokenInformationLength);
        if ( InformationToken < 0 )
          goto LABEL_16;
        goto LABEL_46;
      }
    }
    InformationToken = -1073741670;
    goto LABEL_16;
  }
  if ( v10 )
  {
    v12 = TokenInformation;
  }
  else
  {
    CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
    v12 = TokenInformation;
    if ( (_DWORD)TokenInformation == CurrentServiceSessionId )
    {
      v13 = 256LL;
      v14 = SourceString;
      do
      {
        if ( v13 == -2147483390 )
          break;
        v15 = *(WCHAR *)((char *)v14 + (char *)L"\\BaseNamedObjects" - (char *)SourceString);
        if ( !v15 )
          break;
        *v14++ = v15;
        --v13;
      }
      while ( v13 );
      v16 = v14 - 1;
      if ( v13 )
        v16 = v14;
      InformationToken = v13 == 0 ? 0x80000005 : 0;
      *v16 = 0;
      goto LABEL_15;
    }
  }
  LODWORD(ReturnLength) = v12;
  InformationToken = RtlStringCchPrintfW(
                       SourceString,
                       256LL,
                       L"%ws\\%ld\\BaseNamedObjects",
                       L"\\Sessions",
                       ReturnLength);
LABEL_15:
  if ( InformationToken < 0 )
    goto LABEL_16;
  if ( TokenInformationLength[1] )
  {
    if ( a2 )
    {
      RtlInitUnicodeString(&v33, SourceString);
    }
    else
    {
      v33 = *(_UNICODE_STRING *)(BaseStaticServerData + 2544);
      if ( _mm_srli_si128((__m128i)v33, 8).m128i_u64[0] )
        v33.Buffer = (PWCH)((char *)v33.Buffer
                          + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                          + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                          - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                      + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                      - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                      + 2536)
                          - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
      else
        v33.Buffer = 0LL;
    }
    Handle_8.RootDirectory = 0LL;
    Handle_8.Length = 48;
    Handle_8.ObjectName = &v33;
    Handle_8.Attributes = 64;
    *(_OWORD *)&Handle_8.SecurityDescriptor = 0LL;
    InformationToken = NtOpenDirectoryObject(&Handle, 2u, &Handle_8);
    if ( InformationToken < 0 )
      goto LABEL_16;
    Handle_8.RootDirectory = Handle;
    v18 = &v43;
  }
  else
  {
    if ( a2 )
    {
      RtlInitUnicodeString(&v33, SourceString);
    }
    else
    {
      v33 = *(_UNICODE_STRING *)(BaseStaticServerData + 32);
      if ( _mm_srli_si128((__m128i)v33, 8).m128i_u64[0] )
        v33.Buffer = (PWCH)((char *)v33.Buffer
                          + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                          + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                          - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                      + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                      - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                      + 2536)
                          - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
      else
        v33.Buffer = 0LL;
    }
    Handle_8.RootDirectory = 0LL;
    v18 = &v33;
  }
  Handle_8.ObjectName = v18;
  Handle_8.Attributes = 64;
  Handle_8.Length = 48;
  *(_OWORD *)&Handle_8.SecurityDescriptor = 0LL;
  InformationToken = NtOpenDirectoryObject(&FileHandle, 0xFu, &Handle_8);
  if ( InformationToken >= 0 )
    goto LABEL_35;
  InformationToken = NtOpenDirectoryObject(&v32, 2u, &Handle_8);
  if ( InformationToken < 0 )
    goto LABEL_16;
  Handle_8.RootDirectory = v32;
  Handle_8.Length = 48;
  Handle_8.ObjectName = (PUNICODE_STRING)&unk_1801AE028;
  Handle_8.Attributes = 64;
  *(_OWORD *)&Handle_8.SecurityDescriptor = 0LL;
  InformationToken = NtOpenDirectoryObject(&FileHandle, 0xFu, &Handle_8);
  NtClose(v32);
  v32 = 0LL;
LABEL_57:
  if ( InformationToken < 0 )
    goto LABEL_16;
LABEL_35:
  if ( !v5 )
  {
LABEL_38:
    v19 = FileHandle;
LABEL_39:
    FileHandle = 0LL;
    *v44 = v19;
    goto LABEL_16;
  }
  InformationToken = NtQueryInformationToken(TokenHandle, TokenBnoIsolation, &v48, 0x120u, TokenInformationLength);
  if ( InformationToken >= 0 )
  {
    if ( !v49 )
      goto LABEL_38;
    RtlInitUnicodeString(&v33, v48);
    Handle_8.RootDirectory = FileHandle;
    Handle_8.Length = 48;
    Handle_8.ObjectName = &v33;
    Handle_8.Attributes = 64;
    *(_OWORD *)&Handle_8.SecurityDescriptor = 0LL;
    InformationToken = NtOpenDirectoryObject(&v32, 0xFu, &Handle_8);
    if ( InformationToken >= 0 )
    {
      NtClose(FileHandle);
      v19 = v32;
      v32 = 0LL;
      goto LABEL_39;
    }
  }
LABEL_16:
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  if ( FileHandle )
    NtClose(FileHandle);
  if ( Handle )
    NtClose(Handle);
  if ( AppContainerSidParent )
    RtlFreeSid(AppContainerSidParent);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v43.Buffer )
    RtlFreeUnicodeString(&v43);
  return (unsigned int)InformationToken;
}
