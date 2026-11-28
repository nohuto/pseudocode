/*
 * XREFs of VmProxyGetDeviceState @ 0x1C007E0BC
 * Callers:
 *     VmProxyAddPath @ 0x1C007DAE0 (VmProxyAddPath.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C0002298 (PciNextBusInSegment.c)
 *     VmProxyGetDeviceLocationString @ 0x1C0057AC0 (VmProxyGetDeviceLocationString.c)
 */

__int64 __fastcall VmProxyGetDeviceState(unsigned __int16 *a1, _DWORD *a2)
{
  int DeviceLocationString; // ebx
  PVOID v3; // rsi
  char v5; // bp
  _QWORD *i; // r14
  __int64 j; // r15
  __int64 k; // rdi
  PVOID v9; // rcx
  unsigned __int16 *v10; // rax
  int v11; // r8d
  int v12; // edx
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  DeviceLocationString = 0;
  v3 = 0LL;
  *a2 = 0;
  P = 0LL;
  v5 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  for ( i = PciSegmentList; i; i = (_QWORD *)*i )
  {
    for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
    {
      KeWaitForSingleObject((PVOID)(j + 168), Executive, 0, 0, 0LL);
      for ( k = *(_QWORD *)(j + 152); k; k = *(_QWORD *)(k + 152) )
      {
        if ( !*(_BYTE *)(k + 48) )
        {
          DeviceLocationString = VmProxyGetDeviceLocationString(k, &P);
          if ( DeviceLocationString < 0 )
          {
            v3 = P;
            break;
          }
          v9 = P;
          v10 = a1;
          do
          {
            v11 = *(unsigned __int16 *)((char *)v10 + (_BYTE *)P - (_BYTE *)a1);
            v12 = *v10 - v11;
            if ( v12 )
              break;
            ++v10;
          }
          while ( v11 );
          if ( !v12 )
          {
            v5 = 1;
            *a2 = *(_DWORD *)(k + 4);
            DeviceLocationString = 0;
          }
          ExFreePoolWithTag(v9, 0x42696350u);
          v3 = 0LL;
          P = 0LL;
          if ( v5 )
            break;
        }
      }
      KeSetEvent((PRKEVENT)(j + 168), 0, 0);
      if ( v5 || DeviceLocationString < 0 )
        goto LABEL_21;
    }
  }
LABEL_21:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  if ( !v5 && DeviceLocationString >= 0 )
    DeviceLocationString = -1073741275;
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)DeviceLocationString;
}
