/*
 * XREFs of FlSendNetBufferListChainComplete @ 0x1C007AE50
 * Callers:
 *     <none>
 * Callees:
 *     FltFreeDlAddressForNblChainHelper @ 0x1C00E1AE8 (FltFreeDlAddressForNblChainHelper.c)
 */

void __fastcall FlSendNetBufferListChainComplete(__int64 a1, _QWORD *a2, __int64 a3)
{
  bool v5; // bp
  _QWORD *i; // rbx
  ULONG v7; // eax

  v5 = (a3 & 1) != 0;
  if ( *(_DWORD *)(a1 + 232) == 15 )
    FltFreeDlAddressForNblChainHelper(a2);
  for ( i = a2; i; i = (_QWORD *)*i )
    WfpNblInfoSetFlags(i, 1LL, a3);
  v7 = NetioDereferenceNetBufferListChain(a2, v5);
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v7);
}
