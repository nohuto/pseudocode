/*
 * XREFs of ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x1801302B0
 * Callers:
 *     _lambda_e855ed27ec0d185802d332c482001451_::operator() @ 0x1800AFA3C (_lambda_e855ed27ec0d185802d332c482001451_--operator().c)
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x1800AFE44 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x180018138 (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800181E4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180018698 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800CD750 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::VerifyChildParentAppContainerRelationship(
        struct _GUID *a1,
        void *const a2,
        void *const a3,
        int *a4)
{
  int IsChildAppContainerSid; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  NTSTATUS AppContainerParent; // eax
  int v13; // [rsp+20h] [rbp-50h] BYREF
  PSID AppContainerSidParent; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v16[24]; // [rsp+40h] [rbp-30h] BYREF
  int v17; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  struct _GUID *v19; // [rsp+90h] [rbp+20h] BYREF

  v19 = a1;
  v15[0] = &off_18024A528;
  v15[1] = &v19;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v16,
    (struct wil::details::IFailureCallback *)v15,
    0LL,
    1);
  IsChildAppContainerSid = AppContainerRegistration::IsChildAppContainerSid(v19, a2, &v13);
  v8 = IsChildAppContainerSid;
  if ( IsChildAppContainerSid < 0 )
  {
    v9 = (unsigned int)IsChildAppContainerSid;
    v10 = 144LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v9);
    goto LABEL_11;
  }
  if ( !v13 )
  {
    v8 = -2147024809;
    v10 = 145LL;
    v9 = 2147942487LL;
    goto LABEL_5;
  }
  AppContainerSidParent = 0LL;
  AppContainerParent = RtlGetAppContainerParent(a2, &AppContainerSidParent);
  if ( AppContainerParent >= 0 )
  {
    v8 = 0;
    *a4 = RtlEqualSid(AppContainerSidParent, a3);
  }
  else
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x95,
           (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           (const char *)(unsigned int)AppContainerParent);
  }
  if ( AppContainerSidParent )
    RtlFreeSid(AppContainerSidParent);
LABEL_11:
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  return v8;
}
