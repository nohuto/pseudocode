/*
 * XREFs of ?ComputeRightMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z
 * Callers:
 *     ?ComputeDropTargets@AppResizeData@@AEAAJXZ
 * Callees:
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppResizeData::ComputeRightMinWidthMagnetRect(AppResizeData *this, struct Geometry::CRect *a2)
{
  int v4; // ebx
  int v5; // r12d
  int v6; // r14d
  int v7; // r13d
  const struct LAYOUT_ENVIRONMENT_DETAILS *v8; // rdx
  enum DEVICE_SCALE_FACTOR v9; // r8d
  int v10; // r15d
  unsigned int v11; // r14d
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64, __int64, GUID *, int *); // rbx
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // r10d
  int v17; // r11d
  int v18; // r9d
  int v19; // ecx
  int v21[2]; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v22[2]; // [rsp+38h] [rbp-38h] BYREF
  int v23; // [rsp+40h] [rbp-30h]
  int v24; // [rsp+44h] [rbp-2Ch]
  int v25; // [rsp+48h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  (*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5), v22);
  v4 = v22[0];
  v5 = v22[1];
  v6 = v23;
  v7 = v24;
  v10 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)v22, v8, v9);
  v11 = v6 - v4 - v10;
  *(_QWORD *)v21 = 0LL;
  v12 = *((_QWORD *)this + 5);
  v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, int *))(*(_QWORD *)v12 + 104LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v21);
  v14 = v13(v12, 1LL, 5LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, v21);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v16 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD))(**(_QWORD **)v21 + 72LL))(*(_QWORD *)v21, v22, v11);
    v17 = v25;
    v18 = 320 * v25 / 100 + 2 * (v25 / 100);
    if ( v16 > v18 )
    {
      v18 = v16;
    }
    *((_DWORD *)a2 + 1) = v5;
    *((_DWORD *)a2 + 3) = v7;
    v19 = v23 - v10 / 2 - v18;
    *(_DWORD *)a2 = v19;
    *((_DWORD *)a2 + 2) = v19 + 175 * v17 / 100;
    v15 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      232LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
      (const char *)(unsigned int)v14);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v21);
  return v15;
}
