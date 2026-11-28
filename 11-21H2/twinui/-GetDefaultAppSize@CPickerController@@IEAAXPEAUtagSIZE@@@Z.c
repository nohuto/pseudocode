/*
 * XREFs of ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x1803290EC
 * Callers:
 *     ?GetDefaultAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z @ 0x18033C680 (-GetDefaultAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z @ 0x1803285C0 (-ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18032BD18 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall CPickerController::GetDefaultAppSize(CPickerController *this, struct tagSIZE *a2)
{
  LONG v3; // eax
  HWND v4; // rdx
  CPickerController *v5; // rcx
  int v6; // ebx
  int nNumerator; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF
  HWND v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  (*(void (__fastcall **)(CPickerController *, HWND *))(*(_QWORD *)this + 264LL))(this, &v9);
  SHComputeDPI(v9, &nNumerator, &v8);
  v3 = MulDiv(500, nNumerator, 96);
  v4 = v9;
  a2->cx = v3;
  v6 = CPickerController::ComputeMinAppHeight(v5, v4);
  SHComputeDPI(v9, &nNumerator, &v8);
  a2->cy = MulDiv(v6, nNumerator, 96);
}
