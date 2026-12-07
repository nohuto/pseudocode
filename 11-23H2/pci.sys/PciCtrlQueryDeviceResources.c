/*
 * XREFs of PciCtrlQueryDeviceResources
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     PciNextBusInSegment
 *     PcipCtrlQueryDeviceResources
 */

__int64 __fastcall PciCtrlQueryDeviceResources(_QWORD *a1)
{
  unsigned int *v1; // rsi
  __int64 v3; // rax
  int v4; // ebx
  _QWORD *i; // rdi
  __int64 j; // rbp
  ULONGLONG v7; // rcx
  int v8; // edx

  v1 = (unsigned int *)a1[3];
  if ( v1 && (v3 = a1[23], *(_DWORD *)(v3 + 16) >= 0xCu) && *(_DWORD *)(v3 + 8) >= 0x68u )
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
            if ( *(_DWORD *)(v7 + 28) == *v1 )
            {
              v8 = *(_DWORD *)(v7 + 32);
              if ( (v8 & 0x1F) == v1[1] && (unsigned __int8)v8 >> 5 == v1[2] )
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
          PcipCtrlQueryDeviceResources(v7, v1);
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
    a1[7] = 104LL;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}
