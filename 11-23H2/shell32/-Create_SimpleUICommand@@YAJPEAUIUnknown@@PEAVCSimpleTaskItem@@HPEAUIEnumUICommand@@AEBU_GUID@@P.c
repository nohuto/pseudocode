/*
 * XREFs of ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EB1C0
 * Callers:
 *     ?_CreateOpenWithUICommand_Old@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x180112348 (-_CreateOpenWithUICommand_Old@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x180309C14 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18030A308 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x1802EAAB8 (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_SimpleUICommand(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        __int64 a3,
        struct IEnumUICommand *a4,
        const struct _GUID *a5,
        void **a6)
{
  CSimpleUICommand *v8; // rax
  CSimpleUICommand *v9; // rbx
  unsigned int v10; // edi

  v8 = (CSimpleUICommand *)operator new(0x38uLL);
  if ( v8 )
    v9 = CSimpleUICommand::CSimpleUICommand(v8, a1, a2, 0);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = (**(__int64 (__fastcall ***)(CSimpleUICommand *, GUID *, void **))v9)(
            v9,
            &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
            a6);
    (*(void (__fastcall **)(CSimpleUICommand *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
