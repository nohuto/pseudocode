/*
 * XREFs of SaveLibraryToItem @ 0x1805827B4
 * Callers:
 *     SetLibraryPinStateOnItem @ 0x180582908 (SetLibraryPinStateOnItem.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x1805855A0 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x18058027C (-CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1805809A4 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 */

__int64 __fastcall SaveLibraryToItem(
        struct CLibrarySaveOperation *a1,
        struct IUnknown *a2,
        IUnknown *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // rdx
  int v8; // edi
  struct IUnknown *v9; // r8
  struct CLibrarySaveOperation *v10; // rbx
  struct CLibrarySaveOperation *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = a1;
  v8 = CLibrarySaveOperation::CreateForExistingLibrary(a3, &v12);
  if ( v8 >= 0 )
  {
    v9 = a2;
    v10 = v12;
    v8 = CLibrarySaveOperation::SaveLibrary((__int64)v12, v7, v9, 1u, 0LL, a6);
    (*(void (__fastcall **)(struct CLibrarySaveOperation *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
