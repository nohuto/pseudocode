/*
 * XREFs of ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1802ED4F8
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1802EABC0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1802EBA5C (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1802EE084 (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x1802EE148 (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1802EE298 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAssocHandler@@QEAA@XZ @ 0x1802E73A4 (--0CAssocHandler@@QEAA@XZ.c)
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1802E9540 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 */

__int64 __fastcall _CreateAssocHandler(int a1, const unsigned __int16 *a2, WCHAR *a3, CAssocHandler **a4)
{
  unsigned int v8; // edi
  CAssocHandler *v9; // rax
  CAssocHandler *v10; // rax
  CAssocHandler *v11; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CAssocHandler *)operator new(0x1A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CAssocHandler::CAssocHandler(v9);
    v11 = v10;
    if ( v10 )
    {
      if ( (unsigned int)CAssocHandler::Init((__int64)v10, a1, a2, a3) )
      {
        *a4 = v11;
        return 0;
      }
      else
      {
        (*(void (__fastcall **)(CAssocHandler *))(*(_QWORD *)v11 + 16LL))(v11);
        return (unsigned int)-2147467259;
      }
    }
  }
  return v8;
}
