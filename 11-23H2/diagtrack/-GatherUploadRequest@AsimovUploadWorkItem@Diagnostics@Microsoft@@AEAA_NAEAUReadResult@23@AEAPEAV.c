/*
 * XREFs of ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x18001D644
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18001C3D8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x18010CB8C (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1801245E0 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GatherUploadRequest(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::ReadResult *a2,
        struct Microsoft::Diagnostics::Tenant **a3,
        struct Microsoft::Diagnostics::NetworkCost *a4)
{
  char *v6; // rcx
  struct Microsoft::Diagnostics::ReadResult *v7; // rsi
  __int64 v8; // rax
  char v9; // bl
  struct Microsoft::Diagnostics::Tenant **v11; // [rsp+28h] [rbp-20h]
  _QWORD v12[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = (char *)this + 8;
  v7 = a2;
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v6 = (char *)*((_QWORD *)this + 1);
  v8 = *((_QWORD *)this + 3);
  LOBYTE(a2) = *(_BYTE *)this;
  v12[0] = v6;
  v12[1] = v8;
  v11 = a3;
  LOBYTE(a3) = *((_BYTE *)this + 1);
  v9 = 0;
  if ( !(unsigned __int8)Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency(
                           (_DWORD)this,
                           (_DWORD)a2,
                           (_DWORD)a3,
                           (unsigned int)v12,
                           (__int64)v7,
                           (__int64)v11) )
    return 0;
  if ( *((_BYTE *)this + 129)
    || Microsoft::Diagnostics::AsimovUploadWorkItem::IsBufferAllowedOverCosted(
         this,
         *((_QWORD *)v7 + 15),
         *((_QWORD *)v7 + 12) - *((_QWORD *)v7 + 11))
    || *((_BYTE *)this + 1)
    || (unsigned __int16)(qword_18045626A - 3) <= 1u )
  {
    v9 = 1;
  }
  *(_BYTE *)a4 = v9;
  return 1;
}
