/*
 * XREFs of VerifyParametersAndGetEffectivePackageMoniker @ 0x180008F64
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800080C4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     GetSidSubAuthority @ 0x1800093D0 (GetSidSubAuthority.c)
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x180009A6C (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18001D978 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18001E6D8 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18002B44C (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18006E028 (-GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18007ACFC (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall VerifyParametersAndGetEffectivePackageMoniker(
        HANDLE TokenHandle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        Common::StringBuffer *a5,
        bool *a6,
        bool *a7,
        bool *a8,
        _BYTE *a9,
        bool *a10,
        bool *a11)
{
  unsigned int v11; // esi
  bool v16; // al
  bool v17; // zf
  NTSTATUS v18; // ebx
  _QWORD *v19; // rbx
  NTSTATUS v20; // edi
  int v21; // edx
  PSID v22; // rbx
  PUCHAR v23; // rax
  int v24; // eax
  int v25; // ecx
  signed int v26; // eax
  ARI::ProcessToken::SysAppId *v27; // r15
  unsigned __int16 *v28; // rdx
  __int64 v29; // rdi
  int PackageRelativeApplicationId; // eax
  unsigned int v31; // ebx
  signed int v32; // eax
  int v33; // eax
  __int64 v35; // rdx
  int Length; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *Lengtha; // [rsp+20h] [rbp-E0h]
  int Lengthb; // [rsp+20h] [rbp-E0h]
  ULONG ReturnLength; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Buffer; // [rsp+38h] [rbp-C8h] BYREF
  ARI::ProcessToken::SysAppId *v41[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v42; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v43; // [rsp+54h] [rbp-ACh] BYREF
  char v44[8]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v45; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v46; // [rsp+68h] [rbp-98h]
  bool *v47; // [rsp+70h] [rbp-90h]
  bool *v48; // [rsp+78h] [rbp-88h]
  bool *v49; // [rsp+80h] [rbp-80h]
  Common::StringBuffer *v50; // [rsp+88h] [rbp-78h]
  PSID TokenInformation[14]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v52[36]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 Src[128]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v11 = 0;
  v50 = a5;
  *a6 = 0;
  *a7 = 0;
  v46 = a9;
  *a8 = 0;
  v48 = a10;
  v47 = a6;
  *a10 = 0;
  *a11 = 0;
  v49 = a11;
  v43 = 66;
  *(_OWORD *)v41 = 0LL;
  LODWORD(Buffer) = 0;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 50LL, &Buffer, &v45, v44);
  v16 = (_DWORD)Buffer == 3276801;
  LODWORD(Buffer) = 0;
  *v47 = v16;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 51LL, &Buffer, v44, &v45);
  v17 = (_DWORD)Buffer == 3342337;
  LODWORD(Buffer) = 0;
  *a7 = v17;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 5LL, &Buffer, v44, &v45);
  ReturnLength = 0;
  *a8 = (_DWORD)Buffer == 327680;
  v18 = NtQuerySecurityAttributesToken(TokenHandle, (PUNICODE_STRING)&Attributes, 1u, 0LL, 0, &ReturnLength);
  if ( v18 == -1073741789 )
  {
    Buffer = 0LL;
    Common::GlobalHeap::Alloc(ReturnLength, &Buffer);
    v19 = Buffer;
    if ( !Buffer )
    {
      v31 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A2,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)0x8007000ELL,
        Length);
      Common::GlobalHeap::Free(0LL);
      goto LABEL_21;
    }
    Common::GlobalHeap::Free(0LL);
    v20 = NtQuerySecurityAttributesToken(
            TokenHandle,
            (PUNICODE_STRING)&Attributes,
            1u,
            v19,
            ReturnLength,
            &ReturnLength);
    if ( v20 < 0 )
    {
      Common::GlobalHeap::Free(v19);
      ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v41);
      return v20 | 0x10000000u;
    }
    v21 = **(_DWORD **)(v19[1] + 32LL);
    *v48 = (v21 & 9) == 9;
    *v49 = (*(_QWORD *)&v21 & 0x40001LL) == 262145;
    Common::GlobalHeap::Free(v19);
  }
  else if ( v18 != -1073741275 )
  {
    goto LABEL_34;
  }
  ReturnLength = 108;
  v18 = NtQueryInformationToken(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x6Cu, &ReturnLength);
  if ( v18 < 0 )
    goto LABEL_34;
  v22 = TokenInformation[0];
  RtlSetLastWin32Error(0);
  v23 = RtlSubAuthorityCountSid(v22);
  if ( *GetSidSubAuthority(TokenInformation[0], (unsigned __int8)(*v23 - 1)) > 0x1000 )
  {
    v24 = 0;
    v42 = 0;
    goto LABEL_8;
  }
  v18 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v42, 4u, &ReturnLength);
  if ( v18 < 0 )
  {
LABEL_34:
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v41);
    return v18 | 0x10000000u;
  }
  v24 = v42;
  if ( !v42 )
  {
    v25 = 1;
    goto LABEL_9;
  }
LABEL_8:
  v25 = 0;
  if ( v24 )
  {
    *v46 = 1;
    goto LABEL_10;
  }
LABEL_9:
  *v46 = 0;
  if ( v25 )
  {
    if ( *v47 )
    {
      if ( !*(_DWORD *)a2 && !a3 )
      {
        Common::GlobalHeap::Free(*(PVOID *)(a4 + 8));
        *(_QWORD *)(a4 + 8) = 0LL;
        *(_DWORD *)a4 = 0;
        *(_DWORD *)(a4 + 16) = 0;
        ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v41);
        return 0LL;
      }
      goto LABEL_40;
    }
    goto LABEL_12;
  }
LABEL_10:
  if ( v24 )
  {
    if ( a3 )
      goto LABEL_40;
    goto LABEL_12;
  }
  LODWORD(Buffer) = 0;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 33LL, &Buffer, v44, &v45);
  if ( *(_DWORD *)a2 || !a3 || (_DWORD)Buffer == 2162689 )
  {
LABEL_12:
    v26 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)v41, TokenHandle);
    if ( v26 )
    {
      if ( v26 > 0 )
        v26 = (unsigned __int16)v26 | 0x80070000;
      v11 = v26;
      goto LABEL_46;
    }
    v27 = v41[1];
    v28 = (unsigned __int16 *)*((_QWORD *)v41[1] + 4);
    v29 = *v28 >> 1;
    if ( (unsigned int)(v29 + 1) > 0x80 )
    {
      v31 = -2147024774;
      goto LABEL_21;
    }
    memcpy_0(Src, *((const void **)v28 + 1), 2 * v29);
    Src[v29] = 0;
    PackageRelativeApplicationId = ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
                                     v27,
                                     (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)0x42,
                                     (unsigned int)&v43,
                                     v52,
                                     Lengtha);
    v31 = PackageRelativeApplicationId;
    if ( PackageRelativeApplicationId )
    {
      if ( PackageRelativeApplicationId > 0 )
        v31 = (unsigned __int16)PackageRelativeApplicationId | 0x80070000;
      goto LABEL_21;
    }
    v32 = ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v41);
    if ( v32 )
    {
      if ( v32 > 0 )
        v32 = (unsigned __int16)v32 | 0x80070000;
      v31 = v32;
      goto LABEL_21;
    }
    if ( !*(_DWORD *)a2 || Common::String::Equals(*(const unsigned __int16 **)(a2 + 8), *(_DWORD *)a2, Src, v29) )
    {
      v33 = Common::StringBuffer::SetValue((Common::StringBuffer *)a4, Src, v29);
      v31 = v33;
      if ( v33 < 0 )
      {
        v35 = 539LL;
      }
      else
      {
        v33 = Common::StringBuffer::SetValue(v50, (const unsigned __int16 *)v52, v43 - 1);
        v31 = v33;
        if ( v33 >= 0 )
        {
          v31 = 0;
LABEL_21:
          ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v41);
          return v31;
        }
        v35 = 540LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v35,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)v33,
        Lengthb);
      goto LABEL_21;
    }
LABEL_40:
    v31 = -2147024809;
    goto LABEL_21;
  }
  Common::GlobalHeap::Free(*(PVOID *)(a4 + 8));
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_DWORD *)a4 = 0;
  *(_DWORD *)(a4 + 16) = 0;
LABEL_46:
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v41);
  return v11;
}
