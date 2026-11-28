/*
 * XREFs of ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x1800B0B80
 * Callers:
 *     _lambda_e855ed27ec0d185802d332c482001451_::operator() @ 0x1800AFA3C (_lambda_e855ed27ec0d185802d332c482001451_--operator().c)
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x1800AFE44 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 * Callees:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180004810 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800181E4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180018698 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     GetPackageFamilyNameFromToken @ 0x18001B3F0 (GetPackageFamilyNameFromToken.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800797B8 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall AppContainerRegistration::CheckPolicyChildAppContainer(
        const struct _GUID *a1,
        void *a2,
        int *a3,
        struct _SID **a4)
{
  unsigned int v7; // ebx
  unsigned int PackageFamilyNameFromToken; // eax
  void **v10; // r8
  unsigned int v11; // eax
  unsigned int v12; // eax
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  _PS_PKG_CLAIM v15; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v17[24]; // [rsp+58h] [rbp-A8h] BYREF
  int v18; // [rsp+70h] [rbp-90h]
  WCHAR packageFamilyName[72]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]
  const struct _GUID *v21; // [rsp+150h] [rbp+50h] BYREF

  v21 = a1;
  v16[0] = &off_180181570;
  v16[1] = &v21;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v17,
    (struct wil::details::IFailureCallback *)v16,
    0LL,
    1);
  AppModelPolicy_GetPolicy_Internal(a2, 33, &packageFamilyNameLength, &v15, &v14);
  if ( packageFamilyNameLength != 2162689 )
  {
    *a3 = 0;
LABEL_3:
    v7 = 0;
    goto LABEL_4;
  }
  *a3 = 1;
  packageFamilyNameLength = 65;
  PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(a2, &packageFamilyNameLength, packageFamilyName);
  if ( PackageFamilyNameFromToken )
  {
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x21C,
            (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)PackageFamilyNameFromToken);
  }
  else
  {
    v12 = ARI::Internal::PackageSidFromFamilyName(packageFamilyName, (unsigned __int16 *)a4, v10);
    if ( !v12 )
      goto LABEL_3;
    v11 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x21F,
            (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)v12,
            (unsigned __int64)"Package %ws",
            (const char *)packageFamilyName);
  }
  v7 = v11;
LABEL_4:
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  return v7;
}
