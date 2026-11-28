/*
 * XREFs of ?CreateInstance@?$CComTaskThread@VCCscComTaskContext@@@@SAJPEAVCCscComTaskContext@@PEAPEAV1@@Z @ 0x1802562C4
 * Callers:
 *     SHIsFileAvailableOffline @ 0x180263600 (SHIsFileAvailableOffline.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802BC0CC (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x1802BC224 (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x1805B4290 (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CComTaskThread@VCCscComTaskContext@@@@AEAA@PEAVCCscComTaskContext@@@Z @ 0x1802555D4 (--0-$CComTaskThread@VCCscComTaskContext@@@@AEAA@PEAVCCscComTaskContext@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CComTaskThread<CCscComTaskContext>::CreateInstance(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
    v5 = CComTaskThread<CCscComTaskContext>::CComTaskThread<CCscComTaskContext>((__int64)v4, a1);
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
