/*
 * XREFs of VerifyParametersAndGetEffectivePackageMoniker @ 0x180018BAC
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800087B8 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18001BD40 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18001C090 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18001DC9C (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     GetSidSubAuthority @ 0x18002D0B0 (GetSidSubAuthority.c)
 *     ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18006FA00 (-GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800797B8 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x18008501C (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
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
        bool *a10)
{
  unsigned int v10; // esi
  __int64 v13; // r15
  bool v15; // al
  bool v16; // zf
  NTSTATUS v17; // edi
  void *v18; // rbx
  _QWORD *v19; // r15
  NTSTATUS v20; // edi
  PSID v21; // rbx
  PUCHAR v22; // rax
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  ARI::ProcessToken::SysAppId *v26; // rdi
  unsigned __int16 *v27; // rdx
  __int64 v28; // r15
  int PackageRelativeApplicationId; // eax
  unsigned int v30; // edi
  bool v31; // cc
  int v32; // eax
  int v34; // edi
  __int64 v35; // rdx
  unsigned __int16 *Length; // [rsp+20h] [rbp-E0h]
  ULONG ReturnLength; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Buffer; // [rsp+38h] [rbp-C8h] BYREF
  int v39; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v40; // [rsp+44h] [rbp-BCh] BYREF
  char v41[8]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v42; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v43; // [rsp+58h] [rbp-A8h]
  bool *v44; // [rsp+60h] [rbp-A0h]
  ARI::ProcessToken::SysAppId *v45[2]; // [rsp+68h] [rbp-98h] BYREF
  bool *v46; // [rsp+78h] [rbp-88h]
  __int64 v47; // [rsp+80h] [rbp-80h]
  Common::StringBuffer *v48; // [rsp+88h] [rbp-78h]
  PSID TokenInformation[14]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v50[36]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 Src[128]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v10 = 0;
  v48 = a5;
  v13 = a3;
  *a6 = 0;
  v43 = a9;
  *a7 = 0;
  *a8 = 0;
  v46 = a10;
  *a10 = 0;
  v47 = a3;
  v44 = a6;
  v40 = 66;
  *(_OWORD *)v45 = 0LL;
  LODWORD(Buffer) = 0;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 50LL, &Buffer, &v42);
  v15 = (_DWORD)Buffer == 3276801;
  LODWORD(Buffer) = 0;
  *v44 = v15;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 51LL, &Buffer, v41);
  v16 = (_DWORD)Buffer == 3342337;
  LODWORD(Buffer) = 0;
  *a7 = v16;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 5LL, &Buffer, v41);
  ReturnLength = 0;
  *a8 = (_DWORD)Buffer == 327680;
  v17 = NtQuerySecurityAttributesToken(TokenHandle, (PUNICODE_STRING)&Attributes, 1u, 0LL, 0, &ReturnLength);
  if ( v17 == -1073741789 )
  {
    v18 = 0LL;
    Buffer = 0LL;
    Common::GlobalHeap::Alloc(ReturnLength, &Buffer);
    v19 = Buffer;
    if ( Buffer )
    {
      Common::GlobalHeap::Free(0LL);
      v18 = v19;
      v20 = NtQuerySecurityAttributesToken(
              TokenHandle,
              (PUNICODE_STRING)&Attributes,
              1u,
              v19,
              ReturnLength,
              &ReturnLength);
      if ( v20 >= 0 )
      {
        *v46 = (**(_BYTE **)(v19[1] + 32LL) & 9) == 9;
        Common::GlobalHeap::Free(v19);
        v13 = v47;
        goto LABEL_5;
      }
      v34 = v20 | 0x10000000;
    }
    else
    {
      v34 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x188,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)0x8007000ELL);
    }
    Common::GlobalHeap::Free(v18);
    goto LABEL_36;
  }
  if ( v17 != -1073741275 )
    goto LABEL_31;
LABEL_5:
  ReturnLength = 108;
  v17 = NtQueryInformationToken(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x6Cu, &ReturnLength);
  if ( v17 < 0 )
    goto LABEL_31;
  v21 = TokenInformation[0];
  RtlSetLastWin32Error(0);
  v22 = RtlSubAuthorityCountSid(v21);
  if ( *GetSidSubAuthority(TokenInformation[0], (unsigned __int8)(*v22 - 1)) > 0x1000 )
  {
    v23 = 0;
    v39 = 0;
    goto LABEL_8;
  }
  v17 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v39, 4u, &ReturnLength);
  if ( v17 < 0 )
  {
LABEL_31:
    v34 = v17 | 0x10000000;
    goto LABEL_36;
  }
  v23 = v39;
  if ( !v39 )
  {
    v24 = 1;
    goto LABEL_9;
  }
LABEL_8:
  v24 = 0;
  if ( !v23 )
  {
LABEL_9:
    *v43 = 0;
    if ( !v24 )
      goto LABEL_10;
    if ( !*v44 )
      goto LABEL_12;
    if ( !*(_DWORD *)a2 && !v13 )
      goto LABEL_39;
    v34 = -2147024809;
LABEL_36:
    v10 = v34;
    goto LABEL_50;
  }
  *v43 = 1;
LABEL_10:
  if ( v23 )
  {
    if ( !v13 )
      goto LABEL_12;
    v10 = -2147024809;
LABEL_50:
    v30 = v10;
    goto LABEL_51;
  }
  LODWORD(Buffer) = 0;
  Length = &v42;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 33LL, &Buffer, v41);
  if ( !*(_DWORD *)a2 && v13 && (_DWORD)Buffer != 2162689 )
  {
LABEL_39:
    Common::GlobalHeap::Free(*(PVOID *)(a4 + 8));
    *(_QWORD *)(a4 + 8) = 0LL;
    *(_DWORD *)a4 = 0;
    *(_DWORD *)(a4 + 16) = 0;
    goto LABEL_50;
  }
LABEL_12:
  v25 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)v45, TokenHandle);
  if ( v25 )
  {
    if ( v25 > 0 )
      v10 = (unsigned __int16)v25 | 0x80070000;
    else
      v10 = v25;
    goto LABEL_50;
  }
  v26 = v45[1];
  v27 = (unsigned __int16 *)*((_QWORD *)v45[1] + 4);
  v28 = *v27 >> 1;
  if ( (unsigned int)(v28 + 1) > 0x80 )
  {
    v10 = -2147024774;
    goto LABEL_50;
  }
  memcpy_0(Src, *((const void **)v27 + 1), 2 * v28);
  Src[v28] = 0;
  PackageRelativeApplicationId = ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
                                   v26,
                                   (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)0x42,
                                   (unsigned int)&v40,
                                   v50,
                                   Length);
  v30 = PackageRelativeApplicationId;
  v31 = PackageRelativeApplicationId <= 0;
  if ( PackageRelativeApplicationId
    || (PackageRelativeApplicationId = ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v45),
        v30 = PackageRelativeApplicationId,
        v31 = PackageRelativeApplicationId <= 0,
        PackageRelativeApplicationId) )
  {
    if ( !v31 )
      v30 = (unsigned __int16)PackageRelativeApplicationId | 0x80070000;
    goto LABEL_51;
  }
  if ( *(_DWORD *)a2 && !Common::String::Equals(*(const unsigned __int16 **)(a2 + 8), *(_DWORD *)a2, Src, v28) )
  {
    v30 = -2147024809;
LABEL_51:
    v10 = v30;
    goto LABEL_20;
  }
  v32 = Common::StringBuffer::SetValue((Common::StringBuffer *)a4, Src, v28);
  v30 = v32;
  if ( v32 < 0 )
  {
    v35 = 511LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v32);
    goto LABEL_51;
  }
  v32 = Common::StringBuffer::SetValue(v48, (const unsigned __int16 *)v50, v40 - 1);
  v30 = v32;
  if ( v32 < 0 )
  {
    v35 = 512LL;
    goto LABEL_48;
  }
LABEL_20:
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v45);
  return v10;
}
