/*
 * XREFs of VerifyParametersAndGetEffectivePackageMoniker @ 0x18007CCA0
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A820 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180024324 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x18002480C (--1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180050630 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800759B0 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C62C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetSidSubAuthority @ 0x1800E1580 (GetSidSubAuthority.c)
 *     GetSidSubAuthorityCount @ 0x1800EB940 (GetSidSubAuthorityCount.c)
 *     memcmp_0 @ 0x180199DBB (memcmp_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

int __fastcall VerifyParametersAndGetEffectivePackageMoniker(
        HANDLE TokenHandle,
        unsigned int *a2,
        __int64 a3,
        __int64 a4,
        Common::StringBuffer *a5,
        bool *a6,
        bool *a7,
        bool *a8,
        _BYTE *a9,
        bool *a10,
        _BYTE *a11)
{
  int v11; // esi
  bool v16; // al
  bool v17; // zf
  NTSTATUS v18; // eax
  _QWORD *v20; // rbx
  NTSTATUS v21; // eax
  int v22; // edx
  PUCHAR SidSubAuthorityCount; // rax
  int v24; // eax
  int v25; // ecx
  signed int v26; // eax
  unsigned __int16 *v27; // r13
  __int64 v28; // rdi
  __int64 v29; // r15
  PVOID v30; // rbx
  int v31; // ebx
  int v32; // edi
  __int64 v33; // rdx
  NTSTATUS v34; // ebx
  int Length; // [rsp+20h] [rbp-E0h]
  int Lengtha; // [rsp+20h] [rbp-E0h]
  ULONG ReturnLength; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Buffer; // [rsp+38h] [rbp-C8h] BYREF
  int v39; // [rsp+40h] [rbp-C0h] BYREF
  _PS_PKG_CLAIM v40; // [rsp+48h] [rbp-B8h] BYREF
  _PS_PKG_CLAIM v41; // [rsp+50h] [rbp-B0h] BYREF
  bool *v42; // [rsp+58h] [rbp-A8h] BYREF
  int v43[2]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE *v45; // [rsp+78h] [rbp-88h]
  bool *v46; // [rsp+80h] [rbp-80h]
  Common::StringBuffer *v47; // [rsp+88h] [rbp-78h]
  PSID TokenInformation[14]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 Src[72]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 Buf2[128]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v11 = 0;
  v47 = a5;
  *a6 = 0;
  *a7 = 0;
  v45 = a9;
  *a8 = 0;
  v42 = a10;
  v46 = a6;
  *a10 = 0;
  *a11 = 0;
  *(_QWORD *)v43 = a11;
  v39 = 0;
  *(_OWORD *)P = 0LL;
  LODWORD(Buffer) = 0;
  v40 = 0LL;
  v41 = 0LL;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 50, &Buffer, &v41, (unsigned __int64 *)&v40);
  v16 = (_DWORD)Buffer == 3276801;
  LODWORD(Buffer) = 0;
  v41 = 0LL;
  v40 = 0LL;
  *v46 = v16;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 51, &Buffer, &v40, (unsigned __int64 *)&v41);
  v17 = (_DWORD)Buffer == 3342337;
  LODWORD(Buffer) = 0;
  v41 = 0LL;
  *a7 = v17;
  v40 = 0LL;
  AppModelPolicy_GetPolicy_Internal(TokenHandle, 5, &Buffer, &v40, (unsigned __int64 *)&v41);
  ReturnLength = 0;
  *a8 = (_DWORD)Buffer == 327680;
  v18 = NtQuerySecurityAttributesToken(TokenHandle, (PUNICODE_STRING)&Attributes, 1u, 0LL, 0, &ReturnLength);
  if ( v18 == -1073741789 )
  {
    Buffer = 0LL;
    Common::GlobalHeap::Alloc(ReturnLength, &Buffer);
    v20 = Buffer;
    if ( !Buffer )
    {
      v31 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A9,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)0x8007000ELL,
        Length);
      Common::GlobalHeap::Free(0LL);
      return v31;
    }
    Common::GlobalHeap::Free(0LL);
    v21 = NtQuerySecurityAttributesToken(
            TokenHandle,
            (PUNICODE_STRING)&Attributes,
            1u,
            v20,
            ReturnLength,
            &ReturnLength);
    if ( v21 < 0 )
    {
      v32 = v21 | 0x10000000;
      Common::GlobalHeap::Free(v20);
      return v32;
    }
    v22 = **(_DWORD **)(v20[1] + 32LL);
    *v42 = (v22 & 9) == 9;
    **(_BYTE **)v43 = (*(_QWORD *)&v22 & 0x40001LL) == 262145;
    Common::GlobalHeap::Free(v20);
  }
  else if ( v18 != -1073741275 )
  {
    return v18 | 0x10000000;
  }
  ReturnLength = 108;
  v18 = NtQueryInformationToken(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x6Cu, &ReturnLength);
  if ( v18 < 0 )
    return v18 | 0x10000000;
  SidSubAuthorityCount = GetSidSubAuthorityCount(TokenInformation[0]);
  if ( *GetSidSubAuthority(TokenInformation[0], (unsigned __int8)(*SidSubAuthorityCount - 1)) <= 0x1000 )
  {
    v34 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v39, 4u, &ReturnLength);
    if ( v34 < 0 )
    {
      ARI::ProcessToken::AutoSysAppId::~AutoSysAppId((ARI::ProcessToken::AutoSysAppId *)P);
      return v34 | 0x10000000;
    }
    v24 = v39;
    if ( !v39 )
    {
      v25 = 1;
      goto LABEL_11;
    }
  }
  else
  {
    v24 = v39;
  }
  v25 = 0;
  if ( v24 )
  {
    *v45 = 1;
LABEL_12:
    if ( v24 )
    {
      if ( a3 )
        return -2147024809;
    }
    else
    {
      LODWORD(Buffer) = 0;
      *(_QWORD *)v43 = 0LL;
      v42 = 0LL;
      AppModelPolicy_GetPolicy_Internal(TokenHandle, 33, &Buffer, (_PS_PKG_CLAIM *)&v42, (unsigned __int64 *)v43);
      if ( !*a2 && a3 && (_DWORD)Buffer != 2162689 )
      {
        Common::GlobalHeap::Free(*(void **)(a4 + 8));
        *(_QWORD *)(a4 + 8) = 0LL;
        *(_DWORD *)a4 = 0;
        *(_DWORD *)(a4 + 16) = 0;
        return 0;
      }
    }
    goto LABEL_14;
  }
LABEL_11:
  *v45 = 0;
  if ( !v25 )
    goto LABEL_12;
  if ( *v46 )
  {
    if ( *a2 || a3 )
    {
      v11 = -2147024809;
    }
    else
    {
      Common::GlobalHeap::Free(*(void **)(a4 + 8));
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_DWORD *)a4 = 0;
      *(_DWORD *)(a4 + 16) = 0;
    }
    goto LABEL_58;
  }
LABEL_14:
  v26 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)P, TokenHandle);
  if ( !v26 )
  {
    v27 = (unsigned __int16 *)*((_QWORD *)P[1] + 4);
    v28 = *v27 >> 1;
    if ( (unsigned int)(v28 + 1) <= 0x80 )
    {
      memcpy_0(Buf2, *((const void **)v27 + 1), 2 * v28);
      v29 = v27[8] >> 1;
      Buf2[v28] = 0;
      if ( (unsigned int)(v29 + 1) <= 0x42 )
      {
        memcpy_0(Src, *((const void **)v27 + 3), 2 * v29);
        Src[v29] = 0;
        v30 = P[0];
        if ( P[0] )
        {
          AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
          v30 = 0LL;
        }
        if ( *a2 && (*a2 != (_DWORD)v28 || memcmp_0(*((const void **)a2 + 1), Buf2, 2LL * *a2)) )
        {
          if ( v30 )
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v30);
          return -2147024809;
        }
        v32 = Common::StringBuffer::SetValue((Common::StringBuffer *)a4, Buf2, v28);
        if ( v32 < 0 )
        {
          v33 = 546LL;
        }
        else
        {
          v32 = Common::StringBuffer::SetValue(v47, Src, v29);
          if ( v32 >= 0 )
          {
            if ( v30 )
              AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v30);
            return 0;
          }
          v33 = 547LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v33,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
          (const char *)(unsigned int)v32,
          Lengtha);
        if ( v30 )
          AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v30);
        return v32;
      }
    }
    v31 = -2147024774;
    if ( P[0] )
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
    return v31;
  }
  if ( v26 > 0 )
    v26 = (unsigned __int16)v26 | 0x80070000;
  v11 = v26;
LABEL_58:
  ARI::ProcessToken::AutoSysAppId::~AutoSysAppId((ARI::ProcessToken::AutoSysAppId *)P);
  return v11;
}
