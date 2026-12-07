/*
 * XREFs of ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ
 * Callers:
 *     ??1CCscPropHelper@@QEAA@XZ
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z
 *     SHIsFileAvailableOffline
 * Callees:
 *     ??1?$CComTaskThread@VCCscComTaskContext@@@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::Release(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(a1);
  if ( !v2 && a1 )
  {
    CComTaskThread<CCscComTaskContext>::~CComTaskThread<CCscComTaskContext>();
    operator delete((void *)a1);
  }
  return v2;
}
