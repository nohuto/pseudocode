/*
 * XREFs of ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x180018138
 * Callers:
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180018FF0 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x1801302B0 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800181E4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180018698 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800CD750 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::IsChildAppContainerSid(const struct _GUID *a1, void *const a2, int *a3)
{
  int v5; // edi
  NTSTATUS v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-58h]
  char *v10; // [rsp+28h] [rbp-50h]
  _QWORD v11[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[24]; // [rsp+40h] [rbp-38h] BYREF
  int v13; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  const struct _GUID *v15; // [rsp+80h] [rbp+8h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+98h] [rbp+20h] BYREF

  v15 = a1;
  v11[0] = &off_180181258;
  v5 = 1;
  v11[1] = &v15;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v12,
    (struct wil::details::IFailureCallback *)v11,
    0LL,
    1);
  v6 = RtlGetAppContainerSidType(a2, &AppContainerSidType);
  if ( v6 < 0 )
  {
    v7 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x75,
           (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           (const char *)(unsigned int)v6,
           v9);
  }
  else
  {
    if ( AppContainerSidType == ChildAppContainerSidType )
    {
LABEL_5:
      *a3 = v5;
      v7 = 0;
      goto LABEL_6;
    }
    if ( AppContainerSidType == ParentAppContainerSidType )
    {
      v5 = 0;
      goto LABEL_5;
    }
    LODWORD(v10) = AppContainerSidType;
    v7 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x81,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      (unsigned __int64)"SidType %u",
      v10);
  }
LABEL_6:
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  return v7;
}
