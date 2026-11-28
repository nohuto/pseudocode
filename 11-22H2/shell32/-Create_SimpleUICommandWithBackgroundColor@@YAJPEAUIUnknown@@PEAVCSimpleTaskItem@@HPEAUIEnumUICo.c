/*
 * XREFs of ?Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@KAEBU_GUID@@PEAPEAX@Z @ 0x18030A854
 * Callers:
 *     ?_CreateOpenWithUICommand_Old@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x180110938 (-_CreateOpenWithUICommand_Old@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x1802EB2A8 (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 *     ?Release@CSimpleUICommand@@UEAAKXZ @ 0x1802EBDE0 (-Release@CSimpleUICommand@@UEAAKXZ.c)
 *     ?QueryInterface@CSimpleUICommandWithBackgroundColor@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030F1B0 (-QueryInterface@CSimpleUICommandWithBackgroundColor@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_SimpleUICommandWithBackgroundColor(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        __int64 a3,
        struct IEnumUICommand *a4,
        unsigned int a5,
        const struct _GUID *a6,
        void **ppv)
{
  CSimpleUICommand *v9; // rax
  CSimpleUICommand *v10; // rbx
  unsigned int Interface; // edi

  *ppv = 0LL;
  v9 = (CSimpleUICommand *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    CSimpleUICommand::CSimpleUICommand(v9, a1, a2, 0);
    *(_QWORD *)v10 = &CSimpleUICommandWithBackgroundColor::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v10 + 2) = &CSimpleUICommandWithBackgroundColor::`vftable'{for `IUICommand2'};
    *((_QWORD *)v10 + 7) = &CSimpleUICommandWithBackgroundColor::`vftable';
    *((_DWORD *)v10 + 16) = a5;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    Interface = CSimpleUICommandWithBackgroundColor::QueryInterface(
                  v10,
                  &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                  ppv);
    CSimpleUICommand::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
