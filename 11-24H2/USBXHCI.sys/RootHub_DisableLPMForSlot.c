/*
 * XREFs of RootHub_DisableLPMForSlot
 * Callers:
 *     UsbDevice_UcxEvtDisable
 * Callees:
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_D
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall RootHub_DisableLPMForSlot(_QWORD *a1, int a2, int a3)
{
  unsigned int v3; // r15d
  __int64 v5; // rdx
  __int64 v7; // rsi
  __int64 v8; // rax
  unsigned int *v9; // rbp
  __int64 v10; // r12
  int Ulong; // ebx
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // ebx
  unsigned int v15; // ebx
  __int64 v17; // [rsp+28h] [rbp-30h]
  char v18[4]; // [rsp+28h] [rbp-30h]

  v3 = a2 - 1;
  v5 = 16LL * (unsigned int)(a2 - 1);
  v7 = *(_QWORD *)(a1[1] + 88LL);
  v8 = a1[5];
  v9 = (unsigned int *)(v5 + v8 + 4);
  v10 = v5 + v8;
  RootHub_AcquireReadModifyWriteLock((__int64)a1, v3);
  if ( *(_BYTE *)(a1[6] + 120LL * v3 + 20) )
  {
    Ulong = XilRegister_ReadUlong(v7, v9);
    if ( BYTE1(Ulong) == a3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v18 = Ulong;
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1[1] + 72LL),
          4u,
          0xBu,
          0x109u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_DWORD *)v18);
      }
      v12 = Ulong & 0xFFFE0007;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v17) = v12;
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1[1] + 72LL),
          4u,
          0xBu,
          0x10Au,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          v17);
      }
      XilRegister_WriteUlong(v7, v9, v12);
      v13 = XilRegister_ReadUlong(v7, (unsigned int *)(v10 + 12));
      v14 = v13;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v17) = v13;
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1[1] + 72LL),
          4u,
          0xBu,
          0x10Bu,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          v17);
      }
      v15 = v14 & 0xFFFFC000;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v17) = v15;
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1[1] + 72LL),
          4u,
          0xBu,
          0x10Cu,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          v17);
      }
      XilRegister_WriteUlong(v7, (_DWORD *)(v10 + 12), v15);
      XilRegister_ReadUlong(v7, v9);
      *(_BYTE *)(a1[6] + 120LL * v3 + 20) = 0;
    }
  }
  return RootHub_ReleaseReadModifyWriteLock((__int64)a1, v3);
}
