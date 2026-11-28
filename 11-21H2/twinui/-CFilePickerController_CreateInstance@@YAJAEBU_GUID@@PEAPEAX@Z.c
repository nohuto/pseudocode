/*
 * XREFs of ?CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18033A990
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180328DA0 (-EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CFilePickerController@@QEAA@XZ @ 0x1803395E0 (--0CFilePickerController@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController_CreateInstance(const struct _GUID *a1, void **a2)
{
  CFilePickerController *v3; // rax
  CFilePickerController *v4; // rax
  CFilePickerController *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v3 = (CFilePickerController *)operator new(0x460uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CFilePickerController::CFilePickerController(v3);
    v5 = v4;
    if ( v4 )
    {
      v6 = (**(__int64 (__fastcall ***)(CFilePickerController *, GUID *, void **))v4)(
             v4,
             &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
             a2);
      goto LABEL_6;
    }
  }
  else
  {
    v5 = 0LL;
  }
  v6 = -2147024882;
LABEL_6:
  if ( v5 )
    (*(void (__fastcall **)(CFilePickerController *))(*(_QWORD *)v5 + 16LL))(v5);
  return v6;
}
