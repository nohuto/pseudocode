/*
 * XREFs of ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180322F18
 * Callers:
 *     ?ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z @ 0x18031F550 (-ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z.c)
 *     ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x1803200AC (-GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180320B18 (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x18031F614 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 */

void __fastcall SHComputeDPI(HWND a1, int *a2, int *a3)
{
  int (*v6)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v7; // rax
  int v8; // eax
  int v9; // ecx
  int v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  if ( a1
    && InitOnceExecuteOnce(&s_InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0LL, 0LL)
    && (v6 = s_pfnAreDpiAwarenessContextsEqual,
        v7 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDpiAwarenessContext)(a1),
        !((unsigned int (__fastcall *)(__int64, __int64))v6)(v7, -3LL)) )
  {
    v8 = ((__int64 (__fastcall *)(HWND))s_pfnGetDpiForWindow)(a1);
    v9 = v8;
  }
  else
  {
    ComputeSystemDPI(&v11, &v10);
    v9 = v10;
    v8 = v11;
  }
  if ( a2 )
    *a2 = v8;
  if ( a3 )
    *a3 = v9;
}
