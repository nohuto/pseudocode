/*
 * XREFs of ?Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x180311530
 * Callers:
 *     ?Do@CCommonParentUndoUnit@@WBA@EAAJPEAUIOleUndoManager@@@Z @ 0x18013C100 (-Do@CCommonParentUndoUnit@@WBA@EAAJPEAUIOleUndoManager@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z @ 0x18031161C (-DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z.c)
 *     CCommonParentUndoUnit_CreateInstance @ 0x180312790 (CCommonParentUndoUnit_CreateInstance.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonParentUndoUnit::Do(CCommonParentUndoUnit *this, struct IOleUndoManager *a2)
{
  int v4; // edi
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  if ( !a2
    || (v4 = CCommonParentUndoUnit_CreateInstance(0LL, &GUID_a1faf330_ef97_11ce_9bc9_00aa00608e01, &v7), v4 >= 0)
    && (v4 = ((__int64 (__fastcall *)(struct IOleUndoManager *, __int64))a2->lpVtbl->Open)(a2, v7), v4 >= 0) )
  {
    v6 = 0;
    v4 = CCommonParentUndoUnit::DoAll(this, a2, &v6);
    if ( a2 )
      ((void (__fastcall *)(struct IOleUndoManager *, __int64, _QWORD))a2->lpVtbl->Close)(a2, v7, (unsigned int)v6);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  return (unsigned int)v4;
}
