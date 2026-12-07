/*
 * XREFs of RaidAdapterHwFirmwareGetInfoIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     memset_0
 *     RaBuildHwFirmwareGetInfoBufferForMiniport
 *     RaidAdapterHwFirmwareGetInfoFromMiniport
 *     RaidCompleteRequestEx
 *     RaTranslateMiniportFirmwareInfoToHwFirmwareInfo
 */

__int64 __fastcall RaidAdapterHwFirmwareGetInfoIoctl(__int64 a1, _IRP *a2)
{
  _IRP *MasterIrp; // r14
  PVOID v3; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  signed int InfoFromMiniport; // ebx
  signed int v8; // eax
  unsigned int Length; // ecx
  unsigned __int64 v10; // rax
  ULONG v12; // [rsp+40h] [rbp+8h] BYREF
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v3 = 0LL;
  v12 = 0;
  P = 0LL;
  if ( !*(_QWORD *)(a1 + 568) || !*(_QWORD *)(a1 + 576) )
  {
    InfoFromMiniport = -1073741823;
    goto LABEL_14;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    InfoFromMiniport = -1073741820;
LABEL_14:
    v10 = 0LL;
    goto LABEL_15;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 0x38 )
  {
    InfoFromMiniport = -1073741789;
    goto LABEL_14;
  }
  RaBuildHwFirmwareGetInfoBufferForMiniport(*(_QWORD **)(a1 + 8), (__int64)a2, &P, &v12);
  v3 = P;
  if ( !P )
  {
    InfoFromMiniport = -1073741801;
    goto LABEL_14;
  }
  InfoFromMiniport = RaidAdapterHwFirmwareGetInfoFromMiniport(a1, a2, (unsigned int *)P, v12);
  if ( InfoFromMiniport < 0 )
  {
    goto LABEL_14;
  }
  memset_0(MasterIrp, 0, CurrentStackLocation->Parameters.Read.Length);
  v8 = RaTranslateMiniportFirmwareInfoToHwFirmwareInfo((__int64)a2, (__int64)v3);
  Length = CurrentStackLocation->Parameters.Read.Length;
  InfoFromMiniport = v8;
  if ( Length >= *(_DWORD *)(&MasterIrp->Size + 1) )
  {
    Length = *(_DWORD *)(&MasterIrp->Size + 1);
  }
  v10 = Length;
LABEL_15:
  a2->IoStatus.Information = v10;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'rSaR');
  }
  return RaidCompleteRequestEx(a2, 0, InfoFromMiniport);
}
