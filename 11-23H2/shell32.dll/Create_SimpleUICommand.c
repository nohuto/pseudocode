/*
 * XREFs of ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateOpenWithUICommand_Old@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z
 * Callees:
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z
 *     ??2@YAPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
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
  {
    v9 = CSimpleUICommand::CSimpleUICommand(v8, a1, a2, 0);
  }
  else
  {
    v9 = 0LL;
  }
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
