/*
 * XREFs of ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180003FE4
 * Callers:
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x18012070C (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     _lambda_0294065d48ea527d3448105821a0fd7f_::operator() @ 0x1801221BC (_lambda_0294065d48ea527d3448105821a0fd7f_--operator().c)
 * Callees:
 *     GetPackageFamilyNameFromToken @ 0x180004140 (GetPackageFamilyNameFromToken.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180029414 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800759B0 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180086E84 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E18 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AE508 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall AppContainerRegistration::CheckPolicyChildAppContainer(
        const struct _GUID *a1,
        void *a2,
        int *a3,
        struct _SID **a4)
{
  BOOL v7; // eax
  unsigned int v8; // ebx
  unsigned int PackageFamilyNameFromToken; // eax
  void **v11; // r8
  unsigned int v12; // eax
  unsigned int v13; // eax
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v15[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall **v17)(); // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v18[3]; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  char v21; // [rsp+80h] [rbp-80h]
  const struct _GUID **v22; // [rsp+88h] [rbp-78h]
  WCHAR packageFamilyName[72]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]
  const struct _GUID *v25; // [rsp+160h] [rbp+60h] BYREF

  v25 = a1;
  v18[0] = 0LL;
  v18[2] = 0LL;
  v19 = 0;
  v20 = 0LL;
  v17 = &off_1801AD000;
  v21 = 0;
  v18[1] = &v17;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  packageFamilyNameLength = 0;
  *(_QWORD *)v15 = 0LL;
  v16 = 0LL;
  v22 = &v25;
  AppModelPolicy_GetPolicy_Internal(a2, 33LL, &packageFamilyNameLength, &v16);
  v7 = packageFamilyNameLength == 2162689;
  *a3 = v7;
  if ( !v7 )
    goto LABEL_2;
  packageFamilyNameLength = 65;
  PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(a2, &packageFamilyNameLength, packageFamilyName);
  if ( PackageFamilyNameFromToken )
  {
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x243,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)PackageFamilyNameFromToken,
            (unsigned int)v15);
LABEL_6:
    v8 = v12;
    goto LABEL_3;
  }
  v13 = ARI::Internal::PackageSidFromFamilyName(packageFamilyName, (const unsigned __int16 *)a4, v11);
  if ( v13 )
  {
    v12 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x246,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)v13,
            (unsigned int)"Package %ws",
            (const char *)packageFamilyName);
    goto LABEL_6;
  }
LABEL_2:
  v8 = 0;
LABEL_3:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v18);
  return v8;
}
