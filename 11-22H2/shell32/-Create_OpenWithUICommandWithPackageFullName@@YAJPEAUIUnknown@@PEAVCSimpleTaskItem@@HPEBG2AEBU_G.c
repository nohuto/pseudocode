/*
 * XREFs of ?Create_OpenWithUICommandWithPackageFullName@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2AEBU_GUID@@PEAPEAX@Z @ 0x18010F7E4
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z @ 0x1801106A0 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COpenWithUICommandWithPackageFullName@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2@Z @ 0x18010F55C (--0COpenWithUICommandWithPackageFullName@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2@Z.c)
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180110520 (-QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CSimpleUICommand@@UEAAKXZ @ 0x1802EBDE0 (-Release@CSimpleUICommand@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_OpenWithUICommandWithPackageFullName(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        const struct _GUID *a6,
        void **ppv)
{
  COpenWithUICommandWithPackageFullName *v10; // rax
  __int64 v11; // r9
  COpenWithUICommandWithPackageFullName *v12; // rbx
  unsigned int Interface; // edi

  *ppv = 0LL;
  v10 = (COpenWithUICommandWithPackageFullName *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v12 = COpenWithUICommandWithPackageFullName::COpenWithUICommandWithPackageFullName(v10, a1, a2, v11, a4, (char *)a5);
  else
    v12 = 0LL;
  if ( v12 )
  {
    Interface = COpenWithUICommandWithPackageFullName::QueryInterface(
                  v12,
                  &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                  ppv);
    CSimpleUICommand::Release(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
