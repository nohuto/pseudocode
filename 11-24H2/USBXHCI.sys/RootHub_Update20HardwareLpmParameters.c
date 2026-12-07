/*
 * XREFs of RootHub_Update20HardwareLpmParameters
 * Callers:
 *     UsbDevice_UpdateUsbDevice
 * Callees:
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_D
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall RootHub_Update20HardwareLpmParameters(_QWORD *a1, int a2, unsigned int a3, unsigned __int8 a4)
{
  unsigned int v4; // r12d
  __int64 v7; // r14
  __int64 v8; // r15
  int Ulong; // edi
  unsigned int v10; // edi
  int v11; // edi
  unsigned int v12; // ebx
  __int64 v13; // rdi
  __int64 v15; // [rsp+28h] [rbp-30h]

  v4 = a2 - 1;
  v7 = *(_QWORD *)(a1[1] + 88LL);
  v8 = a1[5] + 16LL * (unsigned int)(a2 - 1);
  RootHub_AcquireReadModifyWriteLock((__int64)a1, a2 - 1);
  Ulong = XilRegister_ReadUlong(v7, (unsigned int *)(v8 + 12));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1[1] + 72LL),
      4u,
      0xBu,
      0x105u,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      Ulong);
  }
  v10 = Ulong & 0xFFFFC000;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = v10 | (8 * (a3 & 0x780)) | ((a3 & 4 | (a3 >> 7) & 0xFF0) >> 2);
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1[1] + 72LL),
      4u,
      0xBu,
      0x106u,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      v15);
  }
  XilRegister_WriteUlong(v7, (_DWORD *)(v8 + 12), v10 | (8 * (a3 & 0x780)) | ((a3 & 4 | (a3 >> 7) & 0xFF0) >> 2));
  v11 = XilRegister_ReadUlong(v7, (unsigned int *)(v8 + 4));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = v11;
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1[1] + 72LL),
      4u,
      0xBu,
      0x107u,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      v15);
  }
  v12 = v11 & 0xFFFE0007 | (2 * (a3 & 0x78 | (2 * (a3 & 2 | ((a4 | ((a3 & 1) << 8)) << 6)))));
  v13 = 120LL * v4;
  *(_BYTE *)(v13 + a1[6] + 23) = a3 & 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = v12;
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1[1] + 72LL),
      4u,
      0xBu,
      0x108u,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      v15);
  }
  XilRegister_WriteUlong(v7, (_DWORD *)(v8 + 4), v12);
  *(_BYTE *)(v13 + a1[6] + 20) = 1;
  return RootHub_ReleaseReadModifyWriteLock((__int64)a1, v4);
}
