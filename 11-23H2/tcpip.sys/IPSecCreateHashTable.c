/*
 * XREFs of IPSecCreateHashTable
 * Callers:
 *     IPSecInitializeNsConnectionModule
 *     IPSecInitializeSaStoreModule
 * Callees:
 *     IPSecDestroyHashTable
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecCreateHashTable(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rbx
  _QWORD *v9; // r9
  void *v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v11[0] = 0LL;
  v8 = WfpPoolAllocNonPaged(0x18uLL, 'thtI', v11);
  if ( v8 )
  {
    IPSecDestroyHashTable(v11);
    WfpReportErrorIPSec(v8, "IPSecCreateHashTable", 147LL);
  }
  else
  {
    v9 = v11[0];
    *(_DWORD *)v11[0] = a1;
    v9[1] = a2;
    v9[2] = a3;
    *a4 = v9;
  }
  return v8;
}
