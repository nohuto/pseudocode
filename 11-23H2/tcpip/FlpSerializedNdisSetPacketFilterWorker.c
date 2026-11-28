/*
 * XREFs of FlpSerializedNdisSetPacketFilterWorker @ 0x1C01BD920
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x1C00A9F20 (FlpNdisRequestUnderReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FlpSerializedNdisSetPacketFilterWorker(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v4; // r12d
  int v6; // ebp
  int v7; // r14d
  int v8; // r14d
  int v9; // ebx
  __int64 (__fastcall *v10)(_QWORD *); // rax
  _QWORD v12[2]; // [rsp+40h] [rbp-48h] BYREF
  int v13; // [rsp+50h] [rbp-38h]
  int v14; // [rsp+54h] [rbp-34h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h] BYREF
  int v16; // [rsp+98h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a1 + 1032);
  v4 = *(_DWORD *)(a1 + 236);
  v6 = 0;
  v14 = 0;
  v7 = (*(_DWORD *)(a2 + 32) ^ v2) & 0x10024;
  NewIrql = 0;
  v8 = v2 ^ v7;
  v16 = v8 | v4;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
  v9 = *(_DWORD *)(a1 + 156);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  KeLowerIrql(NewIrql);
  if ( (v9 & 8) != 0
    || (v4 | v2) == v16
    || (v6 = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)&v16, 4, 0LL), v6 >= 0) )
  {
    *(_DWORD *)(a1 + 1032) = v8;
  }
  v10 = *(__int64 (__fastcall **)(_QWORD *))(a2 + 48);
  v12[0] = *(_QWORD *)(a1 + 216);
  v12[1] = *(_QWORD *)(a2 + 40);
  v13 = v6;
  return v10(v12);
}
