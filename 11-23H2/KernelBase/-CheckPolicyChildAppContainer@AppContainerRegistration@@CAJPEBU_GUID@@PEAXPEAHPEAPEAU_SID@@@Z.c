/*
 * XREFs of ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x18000AE4C
 * Callers:
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x18000DBA8 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 *     _lambda_e855ed27ec0d185802d332c482001451_::operator() @ 0x1800B17DC (_lambda_e855ed27ec0d185802d332c482001451_--operator().c)
 * Callees:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800058DC (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180015B84 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180015BBC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     GetPackageFamilyNameFromToken @ 0x18001D890 (GetPackageFamilyNameFromToken.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18007ACFC (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___ @ 0x18015E178 (wil--details--ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___--_ThreadFailur.c)
 */

__int64 __fastcall AppContainerRegistration::CheckPolicyChildAppContainer(
        const struct _GUID *a1,
        void *a2,
        int *a3,
        struct _SID **a4)
{
  unsigned int PackageFamilyNameFromToken; // eax
  void **v9; // r8
  int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // [rsp+20h] [rbp-E0h]
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v18[24]; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+70h] [rbp-90h]
  WCHAR packageFamilyName[72]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]
  const struct _GUID *v22; // [rsp+150h] [rbp+50h] BYREF

  v22 = a1;
  v17[0] = off_1801AE1F0;
  v17[1] = &v22;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v18,
    (struct wil::details::IFailureCallback *)v17,
    0LL,
    1);
  AppModelPolicy_GetPolicy_Internal(a2, 33LL, &packageFamilyNameLength, v16, &v15);
  if ( packageFamilyNameLength == 2162689 )
  {
    *a3 = 1;
    packageFamilyNameLength = 65;
    PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(a2, &packageFamilyNameLength, packageFamilyName);
    if ( PackageFamilyNameFromToken )
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x21C,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)PackageFamilyNameFromToken,
              v13);
    }
    else
    {
      v11 = ARI::Internal::PackageSidFromFamilyName(packageFamilyName, (unsigned __int16 *)a4, v9);
      if ( !v11 )
        goto LABEL_3;
      v10 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x21F,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)v11,
              (unsigned int)"Package %ws",
              (const char *)packageFamilyName);
    }
    v12 = v10;
    wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___(v17);
    return v12;
  }
  *a3 = 0;
LABEL_3:
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  return 0LL;
}
