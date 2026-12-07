/*
 * XREFs of ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z
 * Callers:
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z
 * Callees:
 *     ??0CAssocHandler@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z
 *     _guard_xfg_dispatch_icall_nop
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
      if ( CAssocHandler::Init((__int64)v10, a1, a2, a3) )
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
