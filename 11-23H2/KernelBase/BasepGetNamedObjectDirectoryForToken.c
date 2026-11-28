/*
 * XREFs of BasepGetNamedObjectDirectoryForToken @ 0x1800072F4
 * Callers:
 *     BaseGetNamedObjectDirectory @ 0x180044E90 (BaseGetNamedObjectDirectory.c)
 *     BasepCreateBnoIsolationObjectDirectories @ 0x180170D10 (BasepCreateBnoIsolationObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18003FDAC (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall BasepGetNamedObjectDirectoryForToken(HANDLE TokenHandle, int a2, int a3, __int64 a4, _QWORD *a5)
{
  int v5; // esi
  PSID *Heap; // r12
  NTSTATUS InformationToken; // ebx
  ULONG v10; // eax
  ULONG CurrentServiceSessionId; // eax
  int v12; // ecx
  __int64 v13; // rdx
  WCHAR *v14; // rcx
  WCHAR v15; // ax
  WCHAR *v16; // rax
  __m128i v17; // xmm0
  _UNICODE_STRING *v18; // rax
  HANDLE v19; // rax
  ULONG v21; // ebx
  NTSTATUS v22; // eax
  __m128i v23; // xmm0
  NTSTATUS v24; // eax
  __m128i v25; // xmm0
  HANDLE v26; // rax
  PULONG ReturnLength; // [rsp+28h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+28h] [rbp-E0h]
  PULONG ReturnLengthb; // [rsp+28h] [rbp-E0h]
  ULONG v30; // [rsp+30h] [rbp-D8h]
  ULONG v31; // [rsp+38h] [rbp-D0h]
  ULONG v32; // [rsp+40h] [rbp-C8h]
  ULONG TokenInformationLength[4]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v34; // [rsp+58h] [rbp-B0h]
  HANDLE v35; // [rsp+60h] [rbp-A8h] BYREF
  __int64 TokenInformation; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-88h] BYREF
  int v40; // [rsp+B0h] [rbp-58h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+B4h] [rbp-54h] BYREF
  int v42; // [rsp+B8h] [rbp-50h]
  PSID AppContainerSidParent; // [rsp+C0h] [rbp-48h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+C8h] [rbp-40h] BYREF
  _UNICODE_STRING v45; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD *v46; // [rsp+E8h] [rbp-20h]
  _UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-18h] BYREF
  PSID Sid[12]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR SourceString[256]; // [rsp+168h] [rbp+60h] BYREF
  PCWSTR v50; // [rsp+368h] [rbp+260h] BYREF
  char v51; // [rsp+370h] [rbp+268h]
  WCHAR v52[264]; // [rsp+488h] [rbp+380h] BYREF

  v5 = a3;
  v42 = a3;
  v46 = a5;
  AppContainerSidType = NotAppContainerSidType;
  UnicodeString = 0LL;
  memset_0(v52, 0, 0x208uLL);
  DestinationString = 0LL;
  v45 = 0LL;
  memset_0(SourceString, 0, sizeof(SourceString));
  LODWORD(TokenInformation) = 0;
  TokenInformationLength[1] = 0;
  Handle = 0LL;
  v35 = 0LL;
  FileHandle = 0LL;
  Heap = 0LL;
  AppContainerSidParent = 0LL;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, TokenInformationLength);
  if ( InformationToken < 0 )
    goto LABEL_27;
  v40 = 0;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v40, 4u, TokenInformationLength);
  if ( InformationToken < 0 )
    goto LABEL_27;
  InformationToken = NtQueryInformationToken(
                       TokenHandle,
                       TokenPrivateNameSpace,
                       &TokenInformationLength[1],
                       4u,
                       TokenInformationLength);
  if ( InformationToken < 0 )
    goto LABEL_27;
  v10 = TokenInformationLength[1];
  if ( TokenInformationLength[1] )
  {
    InformationToken = NtQueryInformationToken(TokenHandle, TokenUser, Sid, 0x54u, TokenInformationLength);
    if ( InformationToken < 0 )
      goto LABEL_27;
    InformationToken = RtlConvertSidToUnicodeString(&v45, Sid[0], 1u);
    if ( InformationToken < 0 )
      goto LABEL_27;
    v10 = TokenInformationLength[1];
  }
  if ( v40 )
  {
    v21 = RtlLengthRequiredSid(0xCu) + 8;
    Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
    if ( Heap )
    {
      v22 = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, Heap, v21, TokenInformationLength);
      InformationToken = v22;
      if ( v22 >= 0 )
      {
LABEL_43:
        LODWORD(ReturnLengtha) = TokenInformation;
        InformationToken = RtlStringCchPrintfW(
                             SourceString,
                             256LL,
                             L"%ws\\%ld\\AppContainerNamedObjects",
                             L"\\Sessions",
                             ReturnLengtha);
        if ( InformationToken < 0 )
          goto LABEL_27;
        if ( a2 )
        {
          RtlInitUnicodeString((PUNICODE_STRING)&TokenInformationLength[2], SourceString);
        }
        else
        {
          v23 = *(__m128i *)(BaseStaticServerData + 2520);
          *(_QWORD *)&TokenInformationLength[2] = *(_QWORD *)(BaseStaticServerData + 2520);
          v34 = _mm_srli_si128(v23, 8).m128i_u64[0];
          if ( v34 )
            v34 += (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                 + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                 - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                             + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                             - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                             + 2536)
                 - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
          else
            v34 = 0LL;
        }
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&TokenInformationLength[2];
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        InformationToken = NtOpenDirectoryObject(&Handle, 2u, &ObjectAttributes);
        if ( InformationToken < 0 )
          goto LABEL_27;
        if ( TokenInformationLength[1] )
        {
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &v45;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          InformationToken = NtOpenDirectoryObject(&v35, 2u, &ObjectAttributes);
          if ( InformationToken < 0 )
            goto LABEL_27;
          NtClose(Handle);
          v26 = v35;
          v35 = 0LL;
          Handle = v26;
        }
        InformationToken = RtlGetAppContainerSidType(*Heap, &AppContainerSidType);
        if ( InformationToken < 0 )
          goto LABEL_27;
        if ( AppContainerSidType == ParentAppContainerSidType )
        {
          InformationToken = RtlConvertSidToUnicodeString(&UnicodeString, *Heap, 1u);
          if ( InformationToken < 0 )
            goto LABEL_27;
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &UnicodeString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v24 = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
        }
        else
        {
          InformationToken = RtlGetAppContainerParent(*Heap, &AppContainerSidParent);
          if ( InformationToken < 0 )
            goto LABEL_27;
          InformationToken = RtlConvertSidToUnicodeString(&UnicodeString, AppContainerSidParent, 1u);
          if ( InformationToken < 0 )
            goto LABEL_27;
          v32 = *RtlSubAuthoritySid(*Heap, 0xBu);
          v31 = *RtlSubAuthoritySid(*Heap, 0xAu);
          v30 = *RtlSubAuthoritySid(*Heap, 9u);
          LODWORD(ReturnLengthb) = *RtlSubAuthoritySid(*Heap, 8u);
          InformationToken = RtlStringCchPrintfW(
                               v52,
                               260LL,
                               L"%s\\%u-%u-%u-%u",
                               UnicodeString.Buffer,
                               ReturnLengthb,
                               v30,
                               v31,
                               v32);
          if ( InformationToken < 0 )
            goto LABEL_27;
          RtlInitUnicodeString(&DestinationString, v52);
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v24 = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
          v5 = v42;
        }
        InformationToken = v24;
        goto LABEL_54;
      }
      if ( v22 != -1073741789 )
        goto LABEL_27;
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
          goto LABEL_27;
        goto LABEL_43;
      }
    }
    InformationToken = -1073741670;
    goto LABEL_27;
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
    goto LABEL_27;
  if ( TokenInformationLength[1] )
  {
    if ( a2 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&TokenInformationLength[2], SourceString);
    }
    else
    {
      v25 = *(__m128i *)(BaseStaticServerData + 2544);
      *(_QWORD *)&TokenInformationLength[2] = *(_QWORD *)(BaseStaticServerData + 2544);
      v34 = _mm_srli_si128(v25, 8).m128i_u64[0];
      if ( v34 )
        v34 += (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
             + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
             - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                         + 2536)
             - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
      else
        v34 = 0LL;
    }
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&TokenInformationLength[2];
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    InformationToken = NtOpenDirectoryObject(&Handle, 2u, &ObjectAttributes);
    if ( InformationToken < 0 )
      goto LABEL_27;
    ObjectAttributes.RootDirectory = Handle;
    v18 = &v45;
  }
  else
  {
    if ( a2 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&TokenInformationLength[2], SourceString);
    }
    else
    {
      v17 = *(__m128i *)(BaseStaticServerData + 32);
      *(_QWORD *)&TokenInformationLength[2] = *(_QWORD *)(BaseStaticServerData + 32);
      v34 = _mm_srli_si128(v17, 8).m128i_u64[0];
      if ( v34 )
        v34 += (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
             + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
             - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                         + 2536)
             - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
      else
        v34 = 0LL;
    }
    ObjectAttributes.RootDirectory = 0LL;
    v18 = (_UNICODE_STRING *)&TokenInformationLength[2];
  }
  ObjectAttributes.ObjectName = v18;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  InformationToken = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
  if ( InformationToken >= 0 )
    goto LABEL_22;
  InformationToken = NtOpenDirectoryObject(&v35, 2u, &ObjectAttributes);
  if ( InformationToken < 0 )
    goto LABEL_27;
  ObjectAttributes.RootDirectory = v35;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_18027DB70;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  InformationToken = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
  NtClose(v35);
  v35 = 0LL;
LABEL_54:
  if ( InformationToken < 0 )
    goto LABEL_27;
LABEL_22:
  if ( !v5 )
  {
LABEL_25:
    v19 = FileHandle;
LABEL_26:
    FileHandle = 0LL;
    *v46 = v19;
    goto LABEL_27;
  }
  InformationToken = NtQueryInformationToken(TokenHandle, TokenBnoIsolation, &v50, 0x120u, TokenInformationLength);
  if ( InformationToken >= 0 )
  {
    if ( !v51 )
      goto LABEL_25;
    RtlInitUnicodeString((PUNICODE_STRING)&TokenInformationLength[2], v50);
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&TokenInformationLength[2];
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    InformationToken = NtOpenDirectoryObject(&v35, 0xFu, &ObjectAttributes);
    if ( InformationToken >= 0 )
    {
      NtClose(FileHandle);
      v19 = v35;
      v35 = 0LL;
      goto LABEL_26;
    }
  }
LABEL_27:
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
  if ( v45.Buffer )
    RtlFreeUnicodeString(&v45);
  return (unsigned int)InformationToken;
}
