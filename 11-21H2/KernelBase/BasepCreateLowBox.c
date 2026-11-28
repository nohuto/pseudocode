/*
 * XREFs of BasepCreateLowBox @ 0x18002DFA8
 * Callers:
 *     CreateAppContainerToken @ 0x180007550 (CreateAppContainerToken.c)
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 * Callees:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180004810 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     BasepCreateTokenFromLowboxToken @ 0x180005828 (BasepCreateTokenFromLowboxToken.c)
 *     GetPackageFamilyNameFromToken @ 0x18001B3F0 (GetPackageFamilyNameFromToken.c)
 *     GetSidSubAuthority @ 0x18002D0B0 (GetSidSubAuthority.c)
 *     BasepCreateLowBoxObjectDirectories @ 0x18002E78C (BasepCreateLowBoxObjectDirectories.c)
 *     AppModelPolicy_GetPolicy_Internal @ 0x180081BFC (AppModelPolicy_GetPolicy_Internal.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

NTSTATUS __fastcall BasepCreateLowBox(HANDLE TokenHandle, __int64 a2, HANDLE *a3)
{
  HANDLE *v3; // r15
  HANDLE v5; // rdi
  char v6; // r14
  __int64 v7; // rsi
  int v8; // eax
  int LowBoxObjectDirectories; // ebx
  ULONG HandleCount; // esi
  PSID v11; // rcx
  void *v12; // rdi
  NTSTATUS result; // eax
  void **v14; // r8
  void **v15; // r8
  _QWORD *Heap; // rax
  PSID v17; // rbx
  ULONG SubAuthority7; // r12d
  ULONG v19; // r15d
  ULONG v20; // r14d
  ULONG v21; // esi
  ULONG v22; // edi
  ULONG *SidSubAuthority; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG CapabilityCount; // [rsp+28h] [rbp-D8h]
  struct _SID_AND_ATTRIBUTES *Capabilities; // [rsp+30h] [rbp-D0h]
  _QWORD *P; // [rsp+68h] [rbp-98h]
  ULONG v28; // [rsp+70h] [rbp-90h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+74h] [rbp-8Ch] BYREF
  int TokenInformation; // [rsp+78h] [rbp-88h] BYREF
  __int64 v31; // [rsp+80h] [rbp-80h]
  PSID pSid; // [rsp+88h] [rbp-78h] BYREF
  int v33; // [rsp+90h] [rbp-70h] BYREF
  HANDLE v34; // [rsp+98h] [rbp-68h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+A0h] [rbp-60h] BYREF
  int v36; // [rsp+A4h] [rbp-5Ch]
  HANDLE TokenHandlea; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-50h]
  HANDLE v39; // [rsp+B8h] [rbp-48h]
  HANDLE v40; // [rsp+C0h] [rbp-40h] BYREF
  HANDLE v41; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v42; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE v43; // [rsp+D8h] [rbp-28h] BYREF
  HANDLE v44; // [rsp+E0h] [rbp-20h] BYREF
  PSID Sid; // [rsp+E8h] [rbp-18h] BYREF
  HANDLE v46; // [rsp+F0h] [rbp-10h]
  HANDLE *v47; // [rsp+F8h] [rbp-8h]
  char v48[8]; // [rsp+100h] [rbp+0h] BYREF
  char v49; // [rsp+108h] [rbp+8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+110h] [rbp+10h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+140h] [rbp+40h] BYREF
  HANDLE Handles[7]; // [rsp+148h] [rbp+48h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+180h] [rbp+80h] BYREF
  PSID ParentAppContainerSid[10]; // [rsp+210h] [rbp+110h] BYREF

  v47 = a3;
  v3 = a3;
  v46 = TokenHandle;
  v34 = 0LL;
  v5 = TokenHandle;
  v40 = 0LL;
  TokenInformation = 0;
  v41 = 0LL;
  Handle = 0LL;
  v28 = 0;
  v39 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  TokenHandlea = 0LL;
  memset_0(ParentAppContainerSid, 0, 0x4CuLL);
  v6 = 0;
  v7 = *(_QWORD *)(a2 + 8);
  v8 = *(_DWORD *)(a2 + 16);
  v31 = v7;
  v36 = v8;
  pSid = 0LL;
  packageFamilyNameLength = 65;
  v33 = 1179650;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  Sid = 0LL;
  P = 0LL;
  if ( !*(_QWORD *)a2 )
    return -1073741811;
  if ( !ValuesQueried )
  {
    RtlQueryRegistryValuesEx(
      2u,
      L"Session Manager\\NamespaceSeparation",
      (PRTL_QUERY_REGISTRY_TABLE)&BnoRegistryConfigurationTable,
      0LL,
      0LL);
    if ( InteractiveUserNameSpaceSeparation )
    {
      AppcontainerUserNameSpaceSeparation = 1;
      InteractiveUserNameSpaceSeparation = 1;
    }
    ValuesQueried = 1;
  }
  if ( !v5 )
  {
    if ( NtCurrentTeb()->IsImpersonating )
      result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xF01FFu, 0, &v34);
    else
      result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xF01FFu, &v34);
    if ( result < 0 )
      return result;
    v5 = v34;
    v46 = v34;
  }
  if ( *(_DWORD *)(a2 + 16) && !*(_QWORD *)(a2 + 8) )
  {
    LowBoxObjectDirectories = -1073741811;
    goto LABEL_74;
  }
  LowBoxObjectDirectories = NtQueryInformationToken(v5, TokenIsAppContainer, &TokenInformation, 4u, &v28);
  if ( LowBoxObjectDirectories < 0 )
  {
LABEL_74:
    v12 = 0LL;
    goto LABEL_21;
  }
  AppModelPolicy_GetPolicy_Internal((_DWORD)v5, 33, (unsigned int)&v33, (unsigned int)&v49, (__int64)v48);
  HandleCount = 6;
  if ( TokenInformation )
  {
    v28 = 76;
    result = NtQueryInformationToken(v5, TokenAppContainerSid, ParentAppContainerSid, 0x4Cu, &v28);
    LowBoxObjectDirectories = result;
    if ( result < 0 )
      return result;
    if ( RtlIsParentOfChildAppContainer(ParentAppContainerSid[0], *(PSID *)a2) )
    {
      v6 = 1;
    }
    else
    {
      LowBoxObjectDirectories = BasepCreateTokenFromLowboxToken(v5, a2, &TokenHandlea);
      if ( LowBoxObjectDirectories < 0 )
      {
        v12 = 0LL;
        goto LABEL_20;
      }
    }
    goto LABEL_59;
  }
  if ( v33 != 2162689 )
  {
LABEL_9:
    LowBoxObjectDirectories = BasepCreateLowBoxObjectDirectories(
                                *(PSID *)a2,
                                v5,
                                (__int64)&v40,
                                (__int64)&v41,
                                (__int64)&v42,
                                (__int64)&v43,
                                (__int64)&v44);
    if ( LowBoxObjectDirectories < 0 )
      goto LABEL_15;
    v11 = *(PSID *)a2;
    Handles[0] = Handle;
    Handles[1] = v39;
    Handles[2] = v40;
    Handles[3] = v41;
    Handles[4] = v42;
    Handles[5] = v43;
    LowBoxObjectDirectories = RtlGetAppContainerSidType(v11, &AppContainerSidType);
    if ( LowBoxObjectDirectories < 0 )
      goto LABEL_15;
    if ( AppContainerSidType == ChildAppContainerSidType )
    {
      HandleCount = 7;
      Handles[6] = v44;
    }
    ObjectAttributes.Length = 48;
    Capabilities = *(struct _SID_AND_ATTRIBUTES **)(a2 + 8);
    CapabilityCount = *(_DWORD *)(a2 + 16);
    ReturnLength = *(PULONG *)a2;
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LowBoxObjectDirectories = NtCreateLowBoxToken(
                                &TokenHandlea,
                                v5,
                                0xF01FFu,
                                &ObjectAttributes,
                                ReturnLength,
                                CapabilityCount,
                                Capabilities,
                                HandleCount,
                                Handles);
    if ( LowBoxObjectDirectories < 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName) > 0 )
    LowBoxObjectDirectories = (unsigned __int16)GetPackageFamilyNameFromToken(
                                                  v5,
                                                  &packageFamilyNameLength,
                                                  packageFamilyName) | 0xC0070000;
  else
    LowBoxObjectDirectories = GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName);
  if ( LowBoxObjectDirectories < 0
    || (ARI::Internal::PackageSidFromFamilyName(packageFamilyName, (unsigned __int16 *)&pSid, v14) > 0
      ? (LowBoxObjectDirectories = (unsigned __int16)ARI::Internal::PackageSidFromFamilyName(
                                                       packageFamilyName,
                                                       (unsigned __int16 *)&pSid,
                                                       v15) | 0xC0070000)
      : (LowBoxObjectDirectories = ARI::Internal::PackageSidFromFamilyName(
                                     packageFamilyName,
                                     (unsigned __int16 *)&pSid,
                                     v15)),
        LowBoxObjectDirectories < 0) )
  {
    v7 = v31;
    goto LABEL_74;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * (unsigned int)(*(_DWORD *)(a2 + 16) + 1));
  P = Heap;
  v12 = Heap;
  if ( !Heap )
  {
    LowBoxObjectDirectories = -1073741801;
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a2 + 16) )
    memcpy_0(Heap, *(const void **)(a2 + 8), 16LL * *(unsigned int *)(a2 + 16));
  v17 = pSid;
  SubAuthority7 = *GetSidSubAuthority(pSid, 7u);
  v19 = *GetSidSubAuthority(v17, 6u);
  v20 = *GetSidSubAuthority(v17, 5u);
  v21 = *GetSidSubAuthority(v17, 4u);
  v22 = *GetSidSubAuthority(v17, 3u);
  LODWORD(v17) = *GetSidSubAuthority(v17, 2u);
  SidSubAuthority = GetSidSubAuthority(pSid, 1u);
  LowBoxObjectDirectories = RtlAllocateAndInitializeSid(
                              &IdentifierAuthority,
                              8u,
                              3u,
                              *SidSubAuthority,
                              (ULONG)v17,
                              v22,
                              v21,
                              v20,
                              v19,
                              SubAuthority7,
                              &Sid);
  if ( LowBoxObjectDirectories < 0 )
    goto LABEL_19;
  HandleCount = 6;
  v6 = 0;
  v5 = v46;
  v3 = v47;
  P[2 * *(unsigned int *)(a2 + 16)] = Sid;
  LODWORD(P[2 * (unsigned int)(*(_DWORD *)(a2 + 16))++ + 1]) = 4;
  *(_QWORD *)(a2 + 8) = P;
LABEL_59:
  if ( !TokenInformation || v6 )
    goto LABEL_9;
LABEL_14:
  *v3 = TokenHandlea;
LABEL_15:
  if ( Handle )
    NtClose(Handle);
  if ( v39 )
    NtClose(v39);
LABEL_19:
  v12 = P;
LABEL_20:
  v7 = v31;
LABEL_21:
  if ( v40 )
    NtClose(v40);
  if ( v41 )
    NtClose(v41);
  if ( v42 )
    NtClose(v42);
  if ( v43 )
    NtClose(v43);
  if ( v44 )
    NtClose(v44);
  if ( v34 )
    NtClose(v34);
  if ( pSid )
    RtlFreeSid(pSid);
  if ( Sid )
    RtlFreeSid(Sid);
  if ( v12 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  *(_DWORD *)(a2 + 16) = v36;
  result = LowBoxObjectDirectories;
  *(_QWORD *)(a2 + 8) = v7;
  return result;
}
