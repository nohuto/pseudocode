/*
 * XREFs of ?_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z @ 0x1803261AC
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180320020 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180069A90 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::_GetResults(
        CPickerController *this,
        struct IObjectArray *a2,
        struct PICKER_RESULTS *a3)
{
  int v5; // edi
  void *v6; // rbx
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  void *v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = this;
  v5 = ((__int64 (__fastcall *)(struct IObjectArray *, void **))a2->lpVtbl->GetCount)(a2, &v8);
  v6 = 0LL;
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    if ( is_mul_ok((unsigned int)v8, 8uLL) )
    {
      v5 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v8, 1, 8LL * (unsigned int)v8, &v9);
      if ( v5 < 0
        || (v5 = ((__int64 (__fastcall *)(struct IObjectArray *, GUID *, struct PICKER_RESULTS *))a2->lpVtbl->QueryInterface)(
                   a2,
                   &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                   a3),
            v5 < 0) )
      {
        v6 = v9;
      }
      else
      {
        *((_DWORD *)a3 + 2) = (_DWORD)v8;
        *((_QWORD *)a3 + 2) = v9;
      }
    }
    else
    {
      v5 = -2147024362;
    }
    CoTaskMemFree(v6);
  }
  return (unsigned int)v5;
}
