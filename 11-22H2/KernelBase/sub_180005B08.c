/*
 * XREFs of sub_180005B08 @ 0x180005B08
 * Callers:
 *     CreateAppContainerToken @ 0x1800058A0 (CreateAppContainerToken.c)
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     PackageSidFromFamilyName_0 @ 0x1800058DC (PackageSidFromFamilyName_0.c)
 *     sub_180006108 @ 0x180006108 (sub_180006108.c)
 *     GetSidSubAuthority @ 0x1800093D0 (GetSidSubAuthority.c)
 *     GetPackageFamilyNameFromToken @ 0x18001D890 (GetPackageFamilyNameFromToken.c)
 *     sub_180085AC4 @ 0x180085AC4 (sub_180085AC4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18017D378 @ 0x18017D378 (sub_18017D378.c)
 */

NTSTATUS __fastcall sub_180005B08(HANDLE TokenHandle, __int64 a2, HANDLE *a3)
{
  HANDLE *v3; // r15
  HANDLE v5; // rdi
  char v6; // r14
  __int64 v7; // rsi
  int v8; // eax
  int PackageFamilyNameFromToken; // ebx
  ULONG HandleCount; // esi
  PSID v11; // rcx
  void *v12; // rdi
  NTSTATUS result; // eax
  _QWORD *Heap; // rax
  PSID v15; // rbx
  ULONG SubAuthority7; // r12d
  ULONG v17; // r15d
  ULONG v18; // r14d
  ULONG v19; // esi
  ULONG v20; // edi
  ULONG *SidSubAuthority; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG CapabilityCount; // [rsp+28h] [rbp-D8h]
  struct _SID_AND_ATTRIBUTES *Capabilities; // [rsp+30h] [rbp-D0h]
  _QWORD *P; // [rsp+68h] [rbp-98h]
  ULONG v26; // [rsp+70h] [rbp-90h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+74h] [rbp-8Ch] BYREF
  int TokenInformation; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]
  PSID pSid; // [rsp+88h] [rbp-78h] BYREF
  int v31; // [rsp+90h] [rbp-70h] BYREF
  HANDLE v32; // [rsp+98h] [rbp-68h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+A0h] [rbp-60h] BYREF
  int v34; // [rsp+A4h] [rbp-5Ch]
  HANDLE TokenHandlea; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-50h]
  HANDLE v37; // [rsp+B8h] [rbp-48h]
  HANDLE v38; // [rsp+C0h] [rbp-40h] BYREF
  HANDLE v39; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v40; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE v41; // [rsp+D8h] [rbp-28h] BYREF
  HANDLE v42; // [rsp+E0h] [rbp-20h] BYREF
  PSID Sid; // [rsp+E8h] [rbp-18h] BYREF
  HANDLE v44; // [rsp+F0h] [rbp-10h]
  HANDLE *v45; // [rsp+F8h] [rbp-8h]
  char v46[8]; // [rsp+100h] [rbp+0h] BYREF
  char v47; // [rsp+108h] [rbp+8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+110h] [rbp+10h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+140h] [rbp+40h] BYREF
  HANDLE Handles[7]; // [rsp+148h] [rbp+48h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+180h] [rbp+80h] BYREF
  PSID ParentAppContainerSid[10]; // [rsp+210h] [rbp+110h] BYREF

  v45 = a3;
  v3 = a3;
  v44 = TokenHandle;
  v32 = 0LL;
  v5 = TokenHandle;
  v38 = 0LL;
  TokenInformation = 0;
  v39 = 0LL;
  Handle = 0LL;
  v26 = 0;
  v37 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  TokenHandlea = 0LL;
  memset(ParentAppContainerSid, 0, 0x4CuLL);
  v6 = 0;
  v7 = *(_QWORD *)(a2 + 8);
  v8 = *(_DWORD *)(a2 + 16);
  v29 = v7;
  v34 = v8;
  pSid = 0LL;
  packageFamilyNameLength = 65;
  v31 = 1179650;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  Sid = 0LL;
  P = 0LL;
  if ( !*(_QWORD *)a2 )
    return -1073741811;
  if ( !dword_180383778 )
  {
    RtlQueryRegistryValuesEx(
      2u,
      L"Session Manager\\NamespaceSeparation",
      (PRTL_QUERY_REGISTRY_TABLE)&QueryTable,
      0LL,
      0LL);
    if ( dword_180384D40 )
    {
      dword_180384D44 = 1;
      dword_180384D40 = 1;
    }
    dword_180383778 = 1;
  }
  if ( !v5 )
  {
    if ( NtCurrentTeb()->IsImpersonating )
      result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xF01FFu, 0, &v32);
    else
      result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xF01FFu, &v32);
    if ( result < 0 )
      return result;
    v5 = v32;
    v44 = v32;
  }
  if ( *(_DWORD *)(a2 + 16) && !*(_QWORD *)(a2 + 8) )
  {
    PackageFamilyNameFromToken = -1073741811;
    goto LABEL_75;
  }
  PackageFamilyNameFromToken = NtQueryInformationToken(v5, TokenIsAppContainer, &TokenInformation, 4u, &v26);
  if ( PackageFamilyNameFromToken < 0 )
  {
LABEL_75:
    v12 = 0LL;
    goto LABEL_21;
  }
  sub_180085AC4((_DWORD)v5, 33, (unsigned int)&v31, (unsigned int)&v47, (__int64)v46);
  HandleCount = 6;
  if ( TokenInformation )
  {
    v26 = 76;
    result = NtQueryInformationToken(v5, TokenAppContainerSid, ParentAppContainerSid, 0x4Cu, &v26);
    PackageFamilyNameFromToken = result;
    if ( result < 0 )
      return result;
    if ( RtlIsParentOfChildAppContainer(ParentAppContainerSid[0], *(PSID *)a2) )
    {
      v6 = 1;
    }
    else
    {
      PackageFamilyNameFromToken = sub_18017D378(v5);
      if ( PackageFamilyNameFromToken < 0 )
      {
        v12 = 0LL;
        goto LABEL_20;
      }
    }
    goto LABEL_59;
  }
  if ( v31 != 2162689 )
  {
LABEL_9:
    PackageFamilyNameFromToken = sub_180006108(
                                   *(PSID *)a2,
                                   v5,
                                   (__int64)&v38,
                                   (__int64)&v39,
                                   (__int64)&v40,
                                   (__int64)&v41,
                                   (__int64)&v42);
    if ( PackageFamilyNameFromToken < 0 )
      goto LABEL_15;
    v11 = *(PSID *)a2;
    Handles[0] = Handle;
    Handles[1] = v37;
    Handles[2] = v38;
    Handles[3] = v39;
    Handles[4] = v40;
    Handles[5] = v41;
    PackageFamilyNameFromToken = RtlGetAppContainerSidType(v11, &AppContainerSidType);
    if ( PackageFamilyNameFromToken < 0 )
      goto LABEL_15;
    if ( AppContainerSidType == ChildAppContainerSidType )
    {
      HandleCount = 7;
      Handles[6] = v42;
    }
    ObjectAttributes.Length = 48;
    Capabilities = *(struct _SID_AND_ATTRIBUTES **)(a2 + 8);
    CapabilityCount = *(_DWORD *)(a2 + 16);
    ReturnLength = *(PULONG *)a2;
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    PackageFamilyNameFromToken = NtCreateLowBoxToken(
                                   &TokenHandlea,
                                   v5,
                                   0xF01FFu,
                                   &ObjectAttributes,
                                   ReturnLength,
                                   CapabilityCount,
                                   Capabilities,
                                   HandleCount,
                                   Handles);
    if ( PackageFamilyNameFromToken < 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName) > 0 )
    PackageFamilyNameFromToken = (unsigned __int16)GetPackageFamilyNameFromToken(
                                                     v5,
                                                     &packageFamilyNameLength,
                                                     packageFamilyName) | 0xC0070000;
  else
    PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName);
  if ( PackageFamilyNameFromToken < 0
    || ((int)PackageSidFromFamilyName_0(packageFamilyName, &pSid) > 0
      ? (PackageFamilyNameFromToken = (unsigned __int16)PackageSidFromFamilyName_0(packageFamilyName, &pSid) | 0xC0070000)
      : (PackageFamilyNameFromToken = PackageSidFromFamilyName_0(packageFamilyName, &pSid)),
        PackageFamilyNameFromToken < 0) )
  {
    v7 = v29;
    goto LABEL_75;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * (unsigned int)(*(_DWORD *)(a2 + 16) + 1));
  P = Heap;
  v12 = Heap;
  if ( !Heap )
  {
    PackageFamilyNameFromToken = -1073741801;
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a2 + 16) )
    memcpy(Heap, *(const void **)(a2 + 8), 16LL * *(unsigned int *)(a2 + 16));
  v15 = pSid;
  SubAuthority7 = *GetSidSubAuthority(pSid, 7u);
  v17 = *GetSidSubAuthority(v15, 6u);
  v18 = *GetSidSubAuthority(v15, 5u);
  v19 = *GetSidSubAuthority(v15, 4u);
  v20 = *GetSidSubAuthority(v15, 3u);
  LODWORD(v15) = *GetSidSubAuthority(v15, 2u);
  SidSubAuthority = GetSidSubAuthority(pSid, 1u);
  PackageFamilyNameFromToken = RtlAllocateAndInitializeSid(
                                 &IdentifierAuthority,
                                 8u,
                                 3u,
                                 *SidSubAuthority,
                                 (ULONG)v15,
                                 v20,
                                 v19,
                                 v18,
                                 v17,
                                 SubAuthority7,
                                 &Sid);
  if ( PackageFamilyNameFromToken < 0 )
    goto LABEL_19;
  HandleCount = 6;
  v6 = 0;
  v5 = v44;
  v3 = v45;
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
  if ( v37 )
    NtClose(v37);
LABEL_19:
  v12 = P;
LABEL_20:
  v7 = v29;
LABEL_21:
  if ( v38 )
    NtClose(v38);
  if ( v39 )
    NtClose(v39);
  if ( v40 )
    NtClose(v40);
  if ( v41 )
    NtClose(v41);
  if ( v42 )
    NtClose(v42);
  if ( v32 )
    NtClose(v32);
  if ( pSid )
    RtlFreeSid(pSid);
  if ( Sid )
    RtlFreeSid(Sid);
  if ( v12 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  *(_DWORD *)(a2 + 16) = v34;
  result = PackageFamilyNameFromToken;
  *(_QWORD *)(a2 + 8) = v7;
  return result;
}
