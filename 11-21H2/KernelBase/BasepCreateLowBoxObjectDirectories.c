/*
 * XREFs of BasepCreateLowBoxObjectDirectories @ 0x18002E78C
 * Callers:
 *     BasepCreateLowBox @ 0x18002DFA8 (BasepCreateLowBox.c)
 * Callees:
 *     BasepOpenBaseObjectDirectory @ 0x18002E630 (BasepOpenBaseObjectDirectory.c)
 *     BasepSetKernelIntegrityLabel @ 0x18002EF44 (BasepSetKernelIntegrityLabel.c)
 *     BasepBuildPackageSecurityDescriptor @ 0x18002F104 (BasepBuildPackageSecurityDescriptor.c)
 *     BasepCreateLowBoxSymbolicLinks @ 0x18002F768 (BasepCreateLowBoxSymbolicLinks.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x18002F8B4 (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x18002F9F0 (BasepOpenLowBoxRootDirectory.c)
 *     RtlStringCchPrintfW @ 0x180039A88 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

NTSTATUS __fastcall BasepCreateLowBoxObjectDirectories(
        PSID Sid,
        HANDLE TokenHandle,
        HANDLE *a3,
        HANDLE *a4,
        __int64 a5,
        __int64 a6,
        void *a7,
        HANDLE *a8,
        _QWORD *a9)
{
  PVOID v9; // rsi
  NTSTATUS result; // eax
  PSID *Heap; // r14
  NTSTATUS v16; // ebx
  PVOID v17; // rdi
  ACL *v18; // rsi
  int v19; // ebx
  ULONG v20; // edx
  int *v21; // rdx
  int v22; // ecx
  int v23; // r8d
  ULONG v24; // esi
  ULONG v25; // edi
  ULONG v26; // ebx
  PULONG v27; // rax
  HANDLE v28; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG ShareAccess; // [rsp+30h] [rbp-D0h]
  ULONG LengthNeeded; // [rsp+60h] [rbp-A0h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+64h] [rbp-9Ch] BYREF
  int v33; // [rsp+68h] [rbp-98h] BYREF
  int TokenInformation; // [rsp+6Ch] [rbp-94h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE DirectoryHandle; // [rsp+78h] [rbp-88h] BYREF
  PVOID Ace; // [rsp+80h] [rbp-80h] BYREF
  HANDLE v38; // [rsp+88h] [rbp-78h] BYREF
  HANDLE SourceHandle; // [rsp+90h] [rbp-70h] BYREF
  HANDLE ShadowDirectoryHandle; // [rsp+98h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING v42; // [rsp+D0h] [rbp-30h] BYREF
  PSID AppContainerSidParent; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING v44; // [rsp+E8h] [rbp-18h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+F8h] [rbp-8h] BYREF
  PHANDLE FileHandle; // [rsp+108h] [rbp+8h]
  _QWORD *v47; // [rsp+110h] [rbp+10h]
  HANDLE *v48; // [rsp+118h] [rbp+18h]
  HANDLE *v49; // [rsp+120h] [rbp+20h]
  _OWORD v50[2]; // [rsp+128h] [rbp+28h] BYREF
  PACL Acl; // [rsp+148h] [rbp+48h]
  _OWORD v52[2]; // [rsp+150h] [rbp+50h] BYREF
  PVOID P; // [rsp+170h] [rbp+70h]
  _UNICODE_STRING DestinationString; // [rsp+178h] [rbp+78h] BYREF
  _UNICODE_STRING v55; // [rsp+188h] [rbp+88h] BYREF
  _UNICODE_STRING v56; // [rsp+198h] [rbp+98h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1A8h] [rbp+A8h] BYREF
  _DWORD v58[3]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v59; // [rsp+1C4h] [rbp+C4h]
  WCHAR v60[256]; // [rsp+1D0h] [rbp+D0h] BYREF
  WCHAR SourceString[256]; // [rsp+3D0h] [rbp+2D0h] BYREF
  WCHAR v62[256]; // [rsp+5D0h] [rbp+4D0h] BYREF
  WCHAR v63[256]; // [rsp+7D0h] [rbp+6D0h] BYREF

  v9 = a7;
  AppContainerSidType = NotAppContainerSidType;
  Handle = 0LL;
  FileHandle = a8;
  v47 = a9;
  v48 = a3;
  Acl = 0LL;
  v49 = a4;
  Ace = a7;
  memset(v50, 0, sizeof(v50));
  memset_0(v60, 0, sizeof(v60));
  v58[1] = 1048578;
  *a3 = 0LL;
  v38 = 0LL;
  P = 0LL;
  DirectoryHandle = 0LL;
  v58[0] = 4;
  ShadowDirectoryHandle = 0LL;
  SourceHandle = 0LL;
  v33 = 0;
  v58[2] = 8;
  v59 = 1048580LL;
  *(_OWORD *)&ObjectAttributes.Length = 0LL;
  *a4 = 0LL;
  memset(&ObjectAttributes.ObjectName, 0, 32);
  memset(v52, 0, sizeof(v52));
  v42 = 0LL;
  v44 = 0LL;
  UnicodeString = 0LL;
  result = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &LengthNeeded);
  if ( result < 0 )
    return result;
  result = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &v33, 4u, &LengthNeeded);
  if ( result < 0 )
    return result;
  Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x54uLL);
  if ( !Heap )
  {
    v16 = -1073741801;
LABEL_34:
    if ( Acl )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Acl);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( Handle )
      NtClose(Handle);
    if ( v38 )
      NtClose(v38);
    if ( ShadowDirectoryHandle )
      NtClose(ShadowDirectoryHandle);
    if ( v42.Buffer != v62 )
      RtlFreeUnicodeString(&v42);
    RtlFreeUnicodeString(&v44);
    RtlFreeUnicodeString(&UnicodeString);
    if ( v16 < 0 )
    {
      if ( DirectoryHandle )
        NtClose(DirectoryHandle);
      if ( SourceHandle )
        NtClose(SourceHandle);
    }
    return v16;
  }
  v16 = NtQueryInformationToken(TokenHandle, TokenUser, Heap, 0x54u, &LengthNeeded);
  if ( v16 < 0 )
    goto LABEL_34;
  v16 = RtlConvertSidToUnicodeString(&UnicodeString, *Heap, 1u);
  if ( v16 < 0 )
    goto LABEL_34;
  result = RtlGetAppContainerSidType(Sid, &AppContainerSidType);
  if ( result < 0 )
    return result;
  if ( AppContainerSidType == ParentAppContainerSidType )
  {
    result = RtlConvertSidToUnicodeString(&v42, Sid, 1u);
    if ( result < 0 )
      return result;
    goto LABEL_9;
  }
  result = RtlGetAppContainerParent(Sid, &AppContainerSidParent);
  if ( result >= 0 )
  {
    v16 = RtlConvertSidToUnicodeString(&v44, AppContainerSidParent, 1u);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, AppContainerSidParent);
    if ( v16 >= 0 )
    {
      v24 = *RtlSubAuthoritySid(Sid, 0xBu);
      v25 = *RtlSubAuthoritySid(Sid, 0xAu);
      v26 = *RtlSubAuthoritySid(Sid, 9u);
      v27 = RtlSubAuthoritySid(Sid, 8u);
      ShareAccess = v24;
      LODWORD(ReturnLength) = v26;
      v16 = RtlStringCchPrintfW(v62, 256LL, L"%u-%u-%u-%u", *v27, ReturnLength, v25);
      if ( v16 >= 0 )
      {
        RtlInitUnicodeString(&v42, v62);
        v9 = Ace;
LABEL_9:
        v16 = BasepOpenBaseObjectDirectory(
                AppContainerSidType,
                TokenInformation,
                (__int64)&v44,
                v33,
                (__int64)&UnicodeString,
                &Handle);
        if ( v16 >= 0 )
        {
          v16 = NtQuerySecurityObject(Handle, 4u, 0LL, 0, &LengthNeeded);
          if ( (int)(v16 + 0x80000000) < 0 || v16 == -1073741789 )
          {
            v17 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, LengthNeeded);
            if ( v17 )
            {
              v16 = NtQuerySecurityObject(Handle, 4u, v17, LengthNeeded, &LengthNeeded);
              if ( v16 >= 0 )
              {
                v16 = BasepBuildPackageSecurityDescriptor(v17, Sid, *Heap, v50);
                if ( v16 >= 0 )
                {
                  v16 = BasepOpenLowBoxRootDirectory(
                          AppContainerSidType,
                          TokenInformation,
                          (int)&v44,
                          v33,
                          (__int64)&UnicodeString,
                          v60,
                          ShareAccess,
                          &v38);
                  if ( v16 >= 0 )
                  {
                    ObjectAttributes.SecurityQualityOfService = 0LL;
                    ObjectAttributes.RootDirectory = v38;
                    ObjectAttributes.ObjectName = &v42;
                    ObjectAttributes.SecurityDescriptor = v50;
                    ObjectAttributes.Length = 48;
                    ObjectAttributes.Attributes = 130;
                    v16 = NtCreateDirectoryObjectEx(&DirectoryHandle, 0xFu, &ObjectAttributes, Handle, 1u);
                    if ( v16 >= 0 )
                    {
                      v16 = BasepSetKernelIntegrityLabel(DirectoryHandle);
                      if ( v16 >= 0 )
                      {
                        v16 = BasepOpenShadowRpcControlDirectory(
                                AppContainerSidType,
                                TokenInformation,
                                v33,
                                (int)&UnicodeString,
                                (__int64)v38,
                                &ShadowDirectoryHandle);
                        if ( v16 >= 0 )
                        {
                          v16 = BasepBuildPackageSecurityDescriptor(v17, Sid, *Heap, v52);
                          if ( v16 >= 0 )
                          {
                            RtlInitUnicodeString(&DestinationString, L"RPC Control");
                            ObjectAttributes.RootDirectory = DirectoryHandle;
                            ObjectAttributes.Length = 48;
                            ObjectAttributes.ObjectName = &DestinationString;
                            ObjectAttributes.SecurityDescriptor = v52;
                            ObjectAttributes.Attributes = 130;
                            ObjectAttributes.SecurityQualityOfService = 0LL;
                            v16 = NtCreateDirectoryObjectEx(
                                    &SourceHandle,
                                    0xFu,
                                    &ObjectAttributes,
                                    ShadowDirectoryHandle,
                                    1u);
                            if ( v16 >= 0 )
                            {
                              v16 = BasepSetKernelIntegrityLabel(SourceHandle);
                              if ( v16 >= 0 )
                              {
                                v16 = RtlStringCchPrintfW(SourceString, 256LL, L"%ws\\%ws", v60, v42.Buffer);
                                if ( v16 >= 0 )
                                {
                                  RtlInitUnicodeString(&v55, SourceString);
                                  v16 = BasepCreateLowBoxSymbolicLinks(DirectoryHandle, &v55, v50, a5, a6, v9);
                                  if ( v16 >= 0 )
                                  {
                                    v16 = RtlStringCchPrintfW(v63, 256LL, L"\\Device\\NamedPipe%ws", SourceString);
                                    if ( v16 >= 0 )
                                    {
                                      RtlInitUnicodeString(&v56, v63);
                                      v18 = Acl;
                                      ObjectAttributes.ObjectName = &v56;
                                      v19 = 0;
                                      ObjectAttributes.Length = 48;
                                      ObjectAttributes.SecurityDescriptor = v50;
                                      v20 = 0;
                                      ObjectAttributes.RootDirectory = 0LL;
                                      ObjectAttributes.Attributes = 66;
                                      ObjectAttributes.SecurityQualityOfService = 0LL;
                                      while ( RtlGetAce(v18, v20, &Ace) >= 0 )
                                      {
                                        v21 = v58;
                                        v22 = 4;
                                        v23 = *((_DWORD *)Ace + 1);
                                        *((_WORD *)Ace + 2) = 0;
                                        do
                                        {
                                          if ( v22 == (unsigned __int16)(v22 & v23) )
                                            *((_DWORD *)Ace + 1) |= v21[1];
                                          v21 += 2;
                                          v22 = *v21;
                                        }
                                        while ( *v21 );
                                        v20 = ++v19;
                                      }
                                      v16 = NtCreateFile(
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
                                      if ( v16 >= 0 )
                                      {
                                        if ( AppContainerSidType == ChildAppContainerSidType )
                                        {
                                          v28 = Handle;
                                          Handle = 0LL;
                                          *v47 = v28;
                                        }
                                        *v48 = DirectoryHandle;
                                        *v49 = SourceHandle;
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
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
            }
            else
            {
              v16 = -1073741801;
            }
          }
        }
        goto LABEL_34;
      }
      RtlFreeUnicodeString(&v44);
    }
    return v16;
  }
  return result;
}
