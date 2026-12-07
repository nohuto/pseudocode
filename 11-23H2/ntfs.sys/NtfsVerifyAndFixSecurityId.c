/*
 * XREFs of NtfsVerifyAndFixSecurityId
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe
 *     NtfsAcquireSharedFcb
 *     NtfsReleaseFcbEx
 *     NtfsRepairStandardInformationSecurityId
 */

void __fastcall NtfsVerifyAndFixSecurityId(
        _LIST_ENTRY *a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 *Flink; // rdi
  int v11; // r14d
  int v12; // [rsp+28h] [rbp-50h]
  PVOID v13[7]; // [rsp+40h] [rbp-38h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+20h] BYREF

  Flink = (__int64 *)a1[6].Flink;
  v13[1] = Flink;
  v11 = *(_DWORD *)(*(unsigned __int16 *)(a4 + 20) + a4 + 52);
  Bcb = 0LL;
  v13[0] = 0LL;
  if ( v11 )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(Flink[13] + 176), Flink[13], 0);
    if ( !MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, (__int64)Flink, v11, v13, &Bcb) )
    {
      NtfsRepairStandardInformationSecurityId(a1, a2, a3, a4, a5, v12, a6);
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(Flink[13] + 176), 0);
  }
}
