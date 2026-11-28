/*
 * XREFs of ?Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802B2D10
 * Callers:
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802B2A80 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x18029B0C8 (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 *     ?Release@CSimpleUICommand@@UEAAKXZ @ 0x18029BD70 (-Release@CSimpleUICommand@@UEAAKXZ.c)
 *     ?QueryInterface@CSearchStoreCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B6A60 (-QueryInterface@CSearchStoreCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_SearchStoreCommand(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **ppv)
{
  CSimpleUICommand *v6; // rax
  CSimpleUICommand *v7; // rbx
  unsigned int Interface; // edi

  *ppv = 0LL;
  v6 = (CSimpleUICommand *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CSimpleUICommand::CSimpleUICommand(v6, 0LL, a2, 0);
    *(_QWORD *)v7 = &CSearchStoreCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 2) = &CSearchStoreCommand::`vftable'{for `IUICommand2'};
    *((_QWORD *)v7 + 8) = &CSearchStoreCommand::`vftable';
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Interface = CSearchStoreCommand::QueryInterface(v7, &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, ppv);
    CSimpleUICommand::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
