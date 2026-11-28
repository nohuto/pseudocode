/*
 * XREFs of ?GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x180289620
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x1800DDC1C (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x1800E1DB0 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x1800E2AE8 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetTelemetryEventMessage(__int64 a1, __int64 a2)
{
  char *StorageBufferType; // rax
  unsigned __int8 v4; // r13
  char v5; // si
  char v6; // bp
  __int128 v7; // xmm7
  __int128 v8; // xmm6
  __int64 v9; // r15
  __int64 v10; // rax
  char v11; // di
  __int64 v12; // r14
  char v13; // bl
  char v14; // cl
  __int64 result; // rax
  _BYTE v16[4]; // [rsp+20h] [rbp-78h] BYREF
  int v17; // [rsp+24h] [rbp-74h]
  int v18; // [rsp+28h] [rbp-70h]
  int v19; // [rsp+2Ch] [rbp-6Ch]
  char v20; // [rsp+A0h] [rbp+8h]
  char v22; // [rsp+B0h] [rbp+18h] BYREF
  char v23; // [rsp+B8h] [rbp+20h] BYREF

  v19 = *(_DWORD *)(a1 + 684);
  v18 = *(_DWORD *)(a1 + 680);
  v20 = BYTE2(qword_18045626A);
  StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a1, &v22);
  v4 = *(_BYTE *)(a1 + 696);
  v5 = *(_BYTE *)(a1 + 1017);
  v6 = *StorageBufferType;
  v17 = *(_DWORD *)(a1 + 1056);
  v7 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  v8 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 104LL))(a1);
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  v11 = *(_BYTE *)(a1 + 288);
  v12 = v10;
  v13 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, &v23);
  v14 = *Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, v16);
  *(_BYTE *)a2 &= 0xE0u;
  *(_BYTE *)(a2 + 1) = v14;
  *(_BYTE *)(a2 + 2) = v13;
  *(_BYTE *)a2 |= v4 & 3 | (v4 >> 3) & 0xC | (16 * (v20 & 1));
  *(_DWORD *)(a2 + 8) = v17;
  *(_DWORD *)(a2 + 64) = v18;
  *(_DWORD *)(a2 + 68) = v19;
  result = a2;
  *(_OWORD *)(a2 + 32) = v8;
  *(_BYTE *)(a2 + 3) = v11;
  *(_OWORD *)(a2 + 48) = v7;
  *(_BYTE *)(a2 + 4) = v5;
  *(_BYTE *)(a2 + 5) = v6;
  *(_QWORD *)(a2 + 16) = v12;
  *(_QWORD *)(a2 + 24) = v9;
  return result;
}
