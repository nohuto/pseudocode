/*
 * XREFs of RaidAdapterSetBootLunIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     RaBuildSetBootLunBufferForMiniport
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidCompleteRequestEx
 */

__int64 __fastcall RaidAdapterSetBootLunIoctl(__int64 a1, _IRP *a2)
{
  PVOID v2; // rdi
  unsigned int v5; // ebx
  unsigned int v6; // eax
  ULONG v8; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0LL;
  v8 = 0;
  a2->IoStatus.Information = 0LL;
  P = 0LL;
  if ( *(_QWORD *)(a1 + 568) && *(_QWORD *)(a1 + 576) )
  {
    if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options < 0x18 )
    {
      v5 = -1073741820;
      return RaidCompleteRequestEx(a2, 0, v5);
    }
    v6 = RaBuildSetBootLunBufferForMiniport(a1, (__int64)a2, &P, &v8);
    v2 = P;
    v5 = v6;
    if ( !v6 )
    {
      if ( P )
      {
        v5 = RaidAdapterSendSrbIoControlSynchronously(a1, a2, (unsigned int *)P, v8, 0LL, 0, 128);
        goto LABEL_11;
      }
      v5 = -1073741801;
    }
    a2->IoStatus.Information = 0LL;
  }
  else
  {
    v5 = -1073741823;
  }
LABEL_11:
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'rSaR');
  }
  return RaidCompleteRequestEx(a2, 0, v5);
}
