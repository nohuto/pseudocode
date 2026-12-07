/*
 * XREFs of ?CreateInstance@?$CComTaskThread@VCCscComTaskContext@@@@SAJPEAVCCscComTaskContext@@PEAPEAV1@@Z
 * Callers:
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z
 *     SHIsFileAvailableOffline
 * Callees:
 *     ??0?$CComTaskThread@VCCscComTaskContext@@@@AEAA@PEAVCCscComTaskContext@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CComTaskThread<CCscComTaskContext>::CreateInstance(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = CComTaskThread<CCscComTaskContext>::CComTaskThread<CCscComTaskContext>((__int64)v4, a1);
  }
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
