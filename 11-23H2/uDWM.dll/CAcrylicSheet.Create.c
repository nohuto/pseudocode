/*
 * XREFs of ?Create@CAcrylicSheet@@SAJPEAVCWindowData@@_NPEAPEAV1@@Z
 * Callers:
 *     ??0UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@_N@Z
 *     ?EnsureAcrylicSheet@CWindowList@@AEAAJXZ
 * Callees:
 *     ??0CAcrylicSheet@@AEAA@AEBUtagRECT@@H_N@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetMarginAdjustedWindowRect@CAcrylicSheet@@CA?AUtagRECT@@PEAVCWindowData@@@Z
 *     ?GetSnapThumbnailLocation@CTopLevelWindow3D@@QEAA?AUtagRECT@@XZ
 *     ?Initialize@CAcrylicSheet@@EEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAcrylicSheet::Create(CTopLevelWindow3D **a1, __int64 a2, struct CAcrylicSheet **a3, int *a4)
{
  struct tagRECT *SnapThumbnailLocation; // rax
  CBaseObject *v6; // rax
  const char *v7; // r9
  CBaseObject *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  struct tagRECT v12; // [rsp+20h] [rbp-38h] BYREF
  struct tagRECT v13; // [rsp+30h] [rbp-28h] BYREF
  struct tagRECT v14; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CBaseObject *v16; // [rsp+60h] [rbp+8h] BYREF

  v16 = 0LL;
  if ( (*((_BYTE *)a1 + 678) & 1) != 0 )
  {
    SnapThumbnailLocation = CTopLevelWindow3D::GetSnapThumbnailLocation(a1[56], &v13);
  }
  else
  {
    SnapThumbnailLocation = CAcrylicSheet::GetMarginAdjustedWindowRect(&v14, (struct CWindowData *)a1, (__int64)a3, a4);
  }
  v12 = *SnapThumbnailLocation;
  v6 = (CBaseObject *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                        WPF::g_pProcessHeap,
                        576LL);
  v16 = v6;
  if ( v6 )
  {
    v8 = CAcrylicSheet::CAcrylicSheet(v6, &v12);
  }
  else
  {
    v8 = 0LL;
  }
  v16 = v8;
  if ( !v8 )
  {
    wil::details::in1diag3::_FailFast_NullAlloc(
      retaddr,
      36LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
      v7);
  }
  v9 = CAcrylicSheet::Initialize((struct tagPOINT *)v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *a3 = v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
      (const char *)(unsigned int)v9);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v16);
    return v10;
  }
}
