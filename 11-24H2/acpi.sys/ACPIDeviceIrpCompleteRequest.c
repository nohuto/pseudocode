/*
 * XREFs of ACPIDeviceIrpCompleteRequest
 * Callers:
 *     ACPIBusIrpSetSystemPowerComplete
 * Callees:
 *     ACPIInternalDecrementIrpReferenceCount
 *     WPP_RECORDER_SF_qLqss
 */

LONG __fastcall ACPIDeviceIrpCompleteRequest(_QWORD *a1, _IRP *a2, int a3)
{
  const char *v4; // rbp
  char v5; // si
  char v8; // dl
  const char *v9; // r8
  const char *v10; // rcx
  __int64 v12; // rax
  const char *v13; // rax
  __int64 v14; // rcx

  v4 = byte_1400753D8;
  v5 = 0;
  v8 = 0;
  v9 = byte_1400753D8;
  v10 = byte_1400753D8;
  if ( a1 )
  {
    v12 = a1[1];
    v8 = (char)a1;
    if ( (v12 & 0x200000000000LL) != 0 )
    {
      v9 = (const char *)a1[76];
      if ( (v12 & 0x400000000000LL) != 0 )
      {
        v10 = (const char *)a1[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x1Au,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      (char)a2,
      a3,
      v8,
      v9,
      v10);
  }
  if ( a3 < 0 )
  {
    v13 = byte_1400753D8;
    if ( a1 )
    {
      v14 = a1[1];
      v5 = (char)a1;
      if ( (v14 & 0x200000000000LL) != 0 )
      {
        v4 = (const char *)a1[76];
        if ( (v14 & 0x400000000000LL) != 0 )
        {
          v13 = (const char *)a1[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xAu,
        0x1Bu,
        (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
        (char)a2,
        a3,
        v5,
        v4,
        v13);
    }
  }
  else
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  a2->IoStatus.Status = a3;
  IofCompleteRequest(a2, 0);
  return ACPIInternalDecrementIrpReferenceCount((__int64)a1);
}
