/*
 * XREFs of ?GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x180281090
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x1800DD74C (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x1800E1970 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x1800E26A8 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::TimeTriggerInst::GetTelemetryEventMessage(__int64 a1, _BYTE *a2)
{
  char v2; // r13
  char *StorageBufferType; // rax
  unsigned __int8 v5; // r12
  char v6; // si
  __int128 v7; // xmm7
  __int128 v8; // xmm6
  __int64 v9; // r14
  __int64 v10; // rax
  char v11; // di
  __int64 v12; // rbp
  char v13; // bl
  char *Latency; // rax
  _BYTE *v15; // r8
  char v16; // cl
  _BYTE *result; // rax
  int v18; // [rsp+20h] [rbp-78h]
  int v19; // [rsp+24h] [rbp-74h]
  char v20; // [rsp+A0h] [rbp+8h] BYREF
  _BYTE *v21; // [rsp+A8h] [rbp+10h]
  char v22; // [rsp+B0h] [rbp+18h] BYREF
  char v23; // [rsp+B8h] [rbp+20h] BYREF

  v21 = a2;
  v2 = BYTE2(qword_18045929A);
  v19 = *(_DWORD *)(a1 + 684);
  v18 = *(_DWORD *)(a1 + 680);
  StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a1, &v20);
  v5 = *(_BYTE *)(a1 + 696);
  v6 = *StorageBufferType;
  v7 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  v8 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 104LL))(a1);
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  v11 = *(_BYTE *)(a1 + 288);
  v12 = v10;
  v13 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, &v22);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, &v23);
  v15 = v21;
  v16 = *Latency;
  *v21 &= 0xE0u;
  *v15 |= v5 & 3 | (v5 >> 3) & 0xC | (16 * (v2 & 1));
  *((_DWORD *)v15 + 2) = 0;
  *((_DWORD *)v15 + 16) = v18;
  *((_OWORD *)v15 + 2) = v8;
  *((_DWORD *)v15 + 17) = v19;
  result = v15;
  *((_OWORD *)v15 + 3) = v7;
  v15[1] = v16;
  v15[2] = v13;
  v15[3] = v11;
  v15[4] = 1;
  v15[5] = v6;
  *((_QWORD *)v15 + 2) = v12;
  *((_QWORD *)v15 + 3) = v9;
  return result;
}
