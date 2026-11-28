/*
 * XREFs of ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x18029C628
 * Callers:
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x1802A0CE0 (-_StartThread@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ.c)
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z @ 0x1802A0F80 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z.c)
 *     SHIsFileAvailableOffline @ 0x1802A5FF0 (SHIsFileAvailableOffline.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1803145EC (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x180314760 (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 *     ??1CCscPropHelper@@QEAA@XZ @ 0x18066108C (--1CCscPropHelper@@QEAA@XZ.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x180662000 (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CComTaskThread@VCCscComTaskContext@@@@AEAA@XZ @ 0x180298120 (--1-$CComTaskThread@VCCscComTaskContext@@@@AEAA@XZ.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::Release(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(a1);
  if ( !v2 && a1 )
  {
    CComTaskThread<CCscComTaskContext>::~CComTaskThread<CCscComTaskContext>((__int64)a1);
    operator delete((void *)a1);
  }
  return v2;
}
