/*
 * XREFs of FlSendNetBufferListChainComplete
 * Callers:
 *     <none>
 * Callees:
 *     FltFreeDlAddressForNblChainHelper
 */

void __fastcall FlSendNetBufferListChainComplete(__int64 a1, _QWORD *a2, char a3)
{
  bool v5; // bp
  _QWORD *i; // rbx
  ULONG v7; // eax

  v5 = (a3 & 1) != 0;
  if ( *(_DWORD *)(a1 + 232) == 15 )
  {
    FltFreeDlAddressForNblChainHelper(a2);
  }
  for ( i = a2; i; i = (_QWORD *)*i )
  {
    WfpNblInfoSetFlags((__int64)i, 1LL);
  }
  v7 = NetioDereferenceNetBufferListChain((__int64)a2, v5);
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v7);
}
