/*
 * XREFs of BindCtx_CreateWithObjectParam_1
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_AddObjectParam_1
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_1(IBindCtx *a1, CDummyUnknown *a2, __int64 *a3)
{
  int v5; // ebx
  LPBC v6; // rcx
  LPBC v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  *a3 = 0LL;
  v5 = CreateBindCtx(0, &v8);
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_1(v8, (__int64)L"StreamedFileDataRequestSync", a2);
    if ( v5 >= 0 )
    {
      v6 = v8;
      *a3 = (__int64)v8;
      ((void (__fastcall *)(LPBC))v6->lpVtbl->AddRef)(v6);
    }
    ((void (__fastcall *)(LPBC))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v5;
}
