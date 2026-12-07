/*
 * XREFs of ?_EnsureWindowModel@CShellSnapComponent@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKPEAK2PEAUtagRECT@@3@Z
 * Callees:
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CShellSnapComponent::_EnsureWindowModel(CShellSnapComponent *this, struct IApplicationView *a2)
{
  __int64 *v2; // rdi
  int Instance; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 232);
  if ( *((_QWORD *)this + 29) )
  {
    return 0LL;
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2);
  Instance = CSnappedWindowModel_CreateInstance(
               (__int64)a2,
               *((_QWORD *)this + 28),
               *((_QWORD *)this + 27),
               1,
               (__int64)&GUID_c3fa9c5f_1c18_451b_8c77_5eba502c4f06,
               v2);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1252LL,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)Instance);
  return v6;
}
