/*
 * XREFs of BasepCreateAppContainerObjectDirectories @ 0x18018EDB8
 * Callers:
 *     BasepCreateLowBox @ 0x1800F8C68 (BasepCreateLowBox.c)
 *     BasepCreateAppContainer @ 0x18018E690 (BasepCreateAppContainer.c)
 * Callees:
 *     BasepOpenBaseObjectDirectory @ 0x180058160 (BasepOpenBaseObjectDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x18005833C (BasepOpenLowBoxRootDirectory.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x180058538 (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenShadowGlobalDirectory @ 0x1800587FC (BasepOpenShadowGlobalDirectory.c)
 *     RtlStringCchPrintfW @ 0x180059F4C (RtlStringCchPrintfW.c)
 *     BasepBuildPackageSecurityDescriptor @ 0x1800E5FE4 (BasepBuildPackageSecurityDescriptor.c)
 *     BasepSetKernelIntegrityLabel @ 0x1800F9644 (BasepSetKernelIntegrityLabel.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     BasepCreateAppContainerSymbolicLinks @ 0x18018F828 (BasepCreateAppContainerSymbolicLinks.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepCreateAppContainerObjectDirectories(
        PSID Sid,
        HANDLE TokenHandle,
        HANDLE *a3,
        HANDLE *a4,
        HANDLE *a5,
        __int64 a6,
        __int64 a7,
        HANDLE *a8,
        _QWORD *a9)
{
  NTSTATUS result; // eax
  PSID *Heap; // r14
  int v15; // ebx
  ULONG v16; // esi
  ULONG v17; // edi
  ULONG v18; // ebx
  PULONG v19; // rax
  PVOID v20; // rdi
  int v21; // ebx
  ULONG v22; // edx
  ACL *v23; // rsi
  int *v24; // rdx
  int v25; // ecx
  int v26; // r8d
  HANDLE v27; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG ShareAccess; // [rsp+30h] [rbp-D0h]
  ULONG LengthNeeded; // [rsp+60h] [rbp-A0h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+64h] [rbp-9Ch] BYREF
  int v32; // [rsp+68h] [rbp-98h] BYREF
  int TokenInformation; // [rsp+6Ch] [rbp-94h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE DirectoryHandle; // [rsp+78h] [rbp-88h] BYREF
  HANDLE v36; // [rsp+80h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  PVOID Ace; // [rsp+B8h] [rbp-48h] BYREF
  HANDLE SourceHandle; // [rsp+C0h] [rbp-40h] BYREF
  PSID AppContainerSidParent; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v41; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE ShadowDirectoryHandle; // [rsp+D8h] [rbp-28h] BYREF
  HANDLE v43; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-18h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+F8h] [rbp-8h] BYREF
  _UNICODE_STRING v46; // [rsp+108h] [rbp+8h] BYREF
  HANDLE *v47; // [rsp+118h] [rbp+18h]
  PHANDLE FileHandle; // [rsp+120h] [rbp+20h]
  _QWORD *v49; // [rsp+128h] [rbp+28h]
  HANDLE *v50; // [rsp+130h] [rbp+30h]
  _OWORD v51[2]; // [rsp+138h] [rbp+38h] BYREF
  PACL Acl; // [rsp+158h] [rbp+58h]
  HANDLE *v53; // [rsp+160h] [rbp+60h]
  _UNICODE_STRING v54; // [rsp+168h] [rbp+68h] BYREF
  _UNICODE_STRING v55; // [rsp+178h] [rbp+78h] BYREF
  _UNICODE_STRING v56; // [rsp+188h] [rbp+88h] BYREF
  _UNICODE_STRING v57; // [rsp+198h] [rbp+98h] BYREF
  _OWORD v58[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  PVOID P; // [rsp+1C8h] [rbp+C8h]
  _OWORD v60[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  PVOID v61; // [rsp+1F0h] [rbp+F0h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1F8h] [rbp+F8h] BYREF
  _DWORD v63[3]; // [rsp+208h] [rbp+108h] BYREF
  __int64 v64; // [rsp+214h] [rbp+114h]
  WCHAR v65[256]; // [rsp+220h] [rbp+120h] BYREF
  WCHAR v66[256]; // [rsp+420h] [rbp+320h] BYREF
  WCHAR SourceString[256]; // [rsp+620h] [rbp+520h] BYREF
  WCHAR v68[256]; // [rsp+820h] [rbp+720h] BYREF

  v47 = a5;
  FileHandle = a8;
  v49 = a9;
  v50 = a3;
  Acl = 0LL;
  v53 = a4;
  LengthNeeded = 0;
  TokenInformation = 0;
  AppContainerSidType = NotAppContainerSidType;
  AppContainerSidParent = 0LL;
  Handle = 0LL;
  memset(v51, 0, sizeof(v51));
  memset_0(v65, 0, sizeof(v65));
  *a3 = 0LL;
  v36 = 0LL;
  P = 0LL;
  v61 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DirectoryHandle = 0LL;
  v63[0] = 4;
  ShadowDirectoryHandle = 0LL;
  SourceHandle = 0LL;
  v43 = 0LL;
  v41 = 0LL;
  v63[1] = 1048578;
  memset(v58, 0, sizeof(v58));
  v63[2] = 8;
  v64 = 1048580LL;
  v56 = 0LL;
  v32 = 0;
  v54 = 0LL;
  *a4 = 0LL;
  memset(v60, 0, sizeof(v60));
  v57 = 0LL;
  v55 = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  v46 = 0LL;
  UnicodeString = 0LL;
  result = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &LengthNeeded);
  if ( result >= 0 )
  {
    result = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &v32, 4u, &LengthNeeded);
    if ( result >= 0 )
    {
      Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x54uLL);
      if ( !Heap )
        goto LABEL_4;
      v15 = NtQueryInformationToken(TokenHandle, TokenUser, Heap, 0x54u, &LengthNeeded);
      if ( v15 < 0 )
        goto LABEL_48;
      v15 = RtlConvertSidToUnicodeString(&UnicodeString, *Heap, 1u);
      if ( v15 < 0 )
        goto LABEL_48;
      result = RtlGetAppContainerSidType(Sid, &AppContainerSidType);
      if ( result < 0 )
        return result;
      if ( AppContainerSidType == ParentAppContainerSidType )
      {
        result = RtlConvertSidToUnicodeString(&DestinationString, Sid, 1u);
        if ( result < 0 )
          return result;
      }
      else
      {
        result = RtlGetAppContainerParent(Sid, &AppContainerSidParent);
        if ( result < 0 )
          return result;
        v15 = RtlConvertSidToUnicodeString(&v46, AppContainerSidParent, 1u);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, AppContainerSidParent);
        if ( v15 < 0 )
          return v15;
        v16 = *RtlSubAuthoritySid(Sid, 0xBu);
        v17 = *RtlSubAuthoritySid(Sid, 0xAu);
        v18 = *RtlSubAuthoritySid(Sid, 9u);
        v19 = RtlSubAuthoritySid(Sid, 8u);
        ShareAccess = v16;
        LODWORD(ReturnLength) = v18;
        v15 = RtlStringCchPrintfW(SourceString, 256LL, L"%u-%u-%u-%u", *v19, ReturnLength, v17);
        if ( v15 < 0 )
        {
          RtlFreeUnicodeString(&v46);
          return v15;
        }
        RtlInitUnicodeString(&DestinationString, SourceString);
      }
      v15 = BasepOpenBaseObjectDirectory(
              AppContainerSidType,
              TokenInformation,
              (__int64)&v46,
              v32,
              (__int64)&UnicodeString,
              &Handle);
      if ( v15 < 0 )
        goto LABEL_48;
      v15 = NtQuerySecurityObject(Handle, 4u, 0LL, 0, &LengthNeeded);
      if ( (int)(v15 + 0x80000000) >= 0 && v15 != -1073741789 )
        goto LABEL_48;
      v20 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, LengthNeeded);
      if ( v20 )
      {
        v15 = NtQuerySecurityObject(Handle, 4u, v20, LengthNeeded, &LengthNeeded);
        if ( v15 >= 0 )
        {
          v15 = BasepBuildPackageSecurityDescriptor(v20, Sid, *Heap, 0, v51);
          if ( v15 >= 0 )
          {
            v15 = BasepOpenLowBoxRootDirectory(
                    AppContainerSidType,
                    TokenInformation,
                    (__int64)&v46,
                    v32,
                    (__int64)&UnicodeString,
                    v65,
                    ShareAccess,
                    &v36);
            if ( v15 >= 0 )
            {
              ObjectAttributes.RootDirectory = v36;
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = &DestinationString;
              ObjectAttributes.SecurityDescriptor = v51;
              ObjectAttributes.Attributes = 130;
              ObjectAttributes.SecurityQualityOfService = 0LL;
              v15 = NtCreateDirectoryObjectEx(&DirectoryHandle, 0xFu, &ObjectAttributes, Handle, 1u);
              if ( v15 >= 0 )
              {
                v15 = BasepSetKernelIntegrityLabel(DirectoryHandle);
                if ( v15 >= 0 )
                {
                  v15 = BasepOpenShadowRpcControlDirectory(
                          AppContainerSidType,
                          TokenInformation,
                          v32,
                          (__int64)&UnicodeString,
                          v36,
                          &ShadowDirectoryHandle);
                  if ( v15 >= 0 )
                  {
                    v15 = BasepBuildPackageSecurityDescriptor(v20, Sid, *Heap, 7, v58);
                    if ( v15 >= 0 )
                    {
                      RtlInitUnicodeString(&v56, L"RPC Control");
                      ObjectAttributes.RootDirectory = DirectoryHandle;
                      ObjectAttributes.Length = 48;
                      ObjectAttributes.ObjectName = &v56;
                      ObjectAttributes.SecurityDescriptor = v58;
                      ObjectAttributes.Attributes = 130;
                      ObjectAttributes.SecurityQualityOfService = 0LL;
                      v15 = NtCreateDirectoryObjectEx(&SourceHandle, 0xFu, &ObjectAttributes, ShadowDirectoryHandle, 1u);
                      if ( v15 >= 0 )
                      {
                        v15 = BasepSetKernelIntegrityLabel(SourceHandle);
                        if ( v15 >= 0 )
                        {
                          v15 = BasepOpenShadowGlobalDirectory(
                                  AppContainerSidType,
                                  TokenInformation,
                                  v32,
                                  (__int64)&UnicodeString,
                                  v36,
                                  &v43);
                          if ( v15 >= 0 )
                          {
                            v15 = BasepBuildPackageSecurityDescriptor(v20, Sid, *Heap, 7, v60);
                            if ( v15 >= 0 )
                            {
                              RtlInitUnicodeString(&v57, L"Global");
                              ObjectAttributes.RootDirectory = DirectoryHandle;
                              ObjectAttributes.Length = 48;
                              ObjectAttributes.ObjectName = &v57;
                              ObjectAttributes.SecurityDescriptor = v60;
                              ObjectAttributes.Attributes = 130;
                              ObjectAttributes.SecurityQualityOfService = 0LL;
                              v15 = NtCreateDirectoryObjectEx(&v41, 0xFu, &ObjectAttributes, v43, 1u);
                              if ( v15 >= 0 )
                              {
                                v15 = BasepSetKernelIntegrityLabel(v41);
                                if ( v15 >= 0 )
                                {
                                  v15 = RtlStringCchPrintfW(v66, 256LL, L"%ws\\%ws", v65, DestinationString.Buffer);
                                  if ( v15 >= 0 )
                                  {
                                    RtlInitUnicodeString(&v54, v66);
                                    v15 = BasepCreateAppContainerSymbolicLinks(DirectoryHandle, &v54, v51, a6, a7);
                                    if ( v15 >= 0 )
                                    {
                                      v15 = RtlStringCchPrintfW(v68, 256LL, L"\\Device\\NamedPipe%ws", v66);
                                      if ( v15 >= 0 )
                                      {
                                        RtlInitUnicodeString(&v55, v68);
                                        ObjectAttributes.Length = 48;
                                        ObjectAttributes.ObjectName = &v55;
                                        ObjectAttributes.RootDirectory = 0LL;
                                        ObjectAttributes.SecurityQualityOfService = 0LL;
                                        v21 = 0;
                                        Ace = 0LL;
                                        v22 = 0;
                                        v23 = Acl;
                                        ObjectAttributes.SecurityDescriptor = v51;
                                        ObjectAttributes.Attributes = 66;
                                        while ( RtlGetAce(v23, v22, &Ace) >= 0 )
                                        {
                                          v24 = v63;
                                          v25 = 4;
                                          v26 = *((_DWORD *)Ace + 1);
                                          *((_WORD *)Ace + 2) = 0;
                                          do
                                          {
                                            if ( v25 == (unsigned __int16)(v25 & v26) )
                                              *((_DWORD *)Ace + 1) |= v24[1];
                                            v24 += 2;
                                            v25 = *v24;
                                          }
                                          while ( *v24 );
                                          v22 = ++v21;
                                        }
                                        v15 = NtCreateFile(
                                                FileHandle,
                                                0x1F0006u,
                                                &ObjectAttributes,
                                                &IoStatusBlock,
                                                0LL,
                                                0x80u,
                                                3u,
                                                3u,
                                                1u,
                                                0LL,
                                                0);
                                        if ( v15 >= 0 )
                                        {
                                          if ( AppContainerSidType == ChildAppContainerSidType )
                                          {
                                            v27 = Handle;
                                            Handle = 0LL;
                                            *v49 = v27;
                                          }
                                          *v50 = DirectoryHandle;
                                          *v53 = SourceHandle;
                                          *v47 = v41;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
        goto LABEL_48;
      }
LABEL_4:
      v15 = -1073741801;
LABEL_48:
      if ( Acl )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Acl);
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( v61 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v61);
      if ( Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      if ( Handle )
        NtClose(Handle);
      if ( v36 )
        NtClose(v36);
      if ( ShadowDirectoryHandle )
        NtClose(ShadowDirectoryHandle);
      if ( v43 )
        NtClose(v43);
      if ( DestinationString.Buffer != SourceString )
        RtlFreeUnicodeString(&DestinationString);
      RtlFreeUnicodeString(&v46);
      RtlFreeUnicodeString(&UnicodeString);
      if ( v15 < 0 )
      {
        if ( DirectoryHandle )
          NtClose(DirectoryHandle);
        if ( SourceHandle )
          NtClose(SourceHandle);
      }
      return v15;
    }
  }
  return result;
}
