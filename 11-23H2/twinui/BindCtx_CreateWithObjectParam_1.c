/*
 * XREFs of BindCtx_CreateWithObjectParam_1 @ 0x18031F364
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x180326568 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_1 @ 0x18031F2D4 (BindCtx_AddObjectParam_1.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_1(IBindCtx *a1, CDummyUnknown *a2, __int64 *a3)
{
  int BindCtx; // ebx
  LPBC v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = (__int64)a1;
  *a3 = 0LL;
  BindCtx = CreateBindCtx(0, (LPBC *)&v8);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_1(v8, (__int64)L"StreamedFileDataRequestSync", a2);
    if ( BindCtx >= 0 )
    {
      v6 = (LPBC)v8;
      *a3 = v8;
      ((void (__fastcall *)(LPBC))v6->AddRef)(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)BindCtx;
}
