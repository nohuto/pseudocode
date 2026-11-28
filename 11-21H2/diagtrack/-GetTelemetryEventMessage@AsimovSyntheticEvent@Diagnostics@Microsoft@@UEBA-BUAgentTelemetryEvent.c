/*
 * XREFs of ?GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x180268140
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180129A9C (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x18012CFC4 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18012E210 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

GUID *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetTelemetryEventMessage(_BYTE *a1, GUID *a2)
{
  unsigned int v2; // r13d
  char *StorageBufferType; // rax
  unsigned __int8 v5; // r12
  char v6; // si
  GUID v7; // xmm6
  __int64 v8; // r15
  __int64 v9; // rax
  char v10; // di
  __int64 v11; // rbp
  char v12; // bl
  char *Latency; // rax
  GUID *v14; // r8
  char v15; // cl
  char v16; // dl
  GUID *result; // rax
  int v18; // [rsp+20h] [rbp-78h]
  char v19; // [rsp+A0h] [rbp+8h] BYREF
  GUID *v20; // [rsp+A8h] [rbp+10h]
  char v21; // [rsp+B0h] [rbp+18h] BYREF
  char v22; // [rsp+B8h] [rbp+20h] BYREF

  v20 = a2;
  v2 = *((_DWORD *)a1 + 156);
  v18 = *((_DWORD *)a1 + 157);
  StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a1, &v19);
  v5 = a1[640];
  v6 = *StorageBufferType;
  v7 = (GUID)*((_OWORD *)a1 + 64);
  v8 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 40LL))(a1);
  v9 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 32LL))(a1);
  v10 = a1[272];
  v11 = v9;
  v12 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a1, &v21);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a1, &v22);
  v14 = v20;
  v15 = *Latency;
  LOBYTE(Latency) = v20->Data1 & 0xE0;
  BYTE1(v20->Data1) = v15;
  v16 = (unsigned __int8)Latency | v5 & 3 | (v5 >> 3) & 0xC;
  BYTE2(v14->Data1) = v12;
  *(_DWORD *)v14->Data4 = 0;
  *(_DWORD *)&v14[4].Data2 = v18;
  result = v14;
  v14[2] = v7;
  LOBYTE(v14->Data1) = v16;
  v14[3] = GUID_NULL;
  HIBYTE(v14->Data1) = v10;
  LOBYTE(v14->Data2) = 1;
  HIBYTE(v14->Data2) = v6;
  *(_QWORD *)&v14[1].Data1 = v11;
  *(_QWORD *)v14[1].Data4 = v8;
  v14[4].Data1 = v2;
  return result;
}
