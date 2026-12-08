/*
 * XREFs of PciCtrlQueryDeviceResources
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     PciNextBusInSegment
 *     PcipCtrlQueryDeviceResources
 */

__int64 __fastcall PciCtrlQueryDeviceResources(_IRP *a1)
{
  unsigned int *MasterIrp; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v4; // ebx
  _QWORD *i; // rdi
  __int64 j; // rbp
  ULONGLONG v7; // rcx
  int v8; // edx

  MasterIrp = (unsigned int *)a1->AssociatedIrp.MasterIrp;
  if ( MasterIrp
    && (CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation,
        CurrentStackLocation->Parameters.Create.Options >= 0xC)
    && CurrentStackLocation->Parameters.Read.Length >= 0x68 )
  {
    v4 = -1073741275;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
    for ( i = PciSegmentList; i; i = (_QWORD *)*i )
    {
      for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
      {
        KeWaitForSingleObject((PVOID)(j + 168), Executive, 0, 0, 0LL);
        v7 = *(_QWORD *)(j + 152);
        if ( v7 )
        {
          while ( 1 )
          {
            if ( *(_DWORD *)(v7 + 28) == *MasterIrp )
            {
              v8 = *(_DWORD *)(v7 + 32);
              if ( (v8 & 0x1F) == MasterIrp[1] && (unsigned __int8)v8 >> 5 == MasterIrp[2] )
              {
                break;
              }
            }
            v7 = *(_QWORD *)(v7 + 152);
            if ( !v7 )
            {
              goto LABEL_13;
            }
          }
          PcipCtrlQueryDeviceResources(v7, MasterIrp);
          v4 = 0;
        }
LABEL_13:
        KeSetEvent((PRKEVENT)(j + 168), 0, 0);
        if ( v4 >= 0 )
        {
          break;
        }
      }
    }
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
    a1->IoStatus.Information = 104LL;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}
