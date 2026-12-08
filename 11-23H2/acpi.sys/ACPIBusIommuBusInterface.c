/*
 * XREFs of ACPIBusIommuBusInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 *     ACPIFilterIrpQueryIommuInterface
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIAmliBuildObjectPathname
 *     ACPIInternalGetDeviceExtension
 *     memmove
 */

__int64 __fastcall ACPIBusIommuBusInterface(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 DeviceExtension; // rdx
  __int64 *v4; // r9
  int v5; // ebx
  int Version; // r15d
  unsigned __int16 v7; // bp
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // rax
  unsigned __int16 *QuadPart; // r12
  _BYTE *v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rax
  _DWORD *Pool2; // rax
  _DWORD *v14; // rsi
  void (__fastcall *v15)(_DWORD *); // rax
  void *Src; // [rsp+58h] [rbp+10h] BYREF

  Src = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v4 = *(__int64 **)(DeviceExtension + 760);
  if ( !v4 )
  {
    return (unsigned int)-1073741823;
  }
  Version = CurrentStackLocation->Parameters.QueryInterface.Version;
  if ( (unsigned __int16)(Version - 1) > 1u )
  {
    return (unsigned int)-1073741811;
  }
  if ( Version == 1 )
  {
    v7 = 72;
    goto LABEL_8;
  }
  if ( Version != 2 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = 80;
LABEL_8:
  if ( CurrentStackLocation->Parameters.QueryInterface.Size < v7 )
  {
    return (unsigned int)-1073741811;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !Parameters || Parameters != *(_NAMED_PIPE_CREATE_PARAMETERS **)(DeviceExtension + 784) )
  {
    return (unsigned int)-1073741811;
  }
  QuadPart = (unsigned __int16 *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  v5 = ACPIAmliBuildObjectPathname(v4, &Src, 3);
  if ( v5 >= 0 )
  {
    v10 = Src;
    v11 = -1LL;
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( *((_BYTE *)Src + v12) );
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v12 + 113), 'FpcA');
    v14 = Pool2;
    if ( Pool2 )
    {
      Pool2[22] = 2;
      *((_QWORD *)Pool2 + 12) = Pool2 + 28;
      do
      {
        ++v11;
      }
      while ( v10[v11] );
      memmove(Pool2 + 28, v10, v11 + 1);
      ExFreePoolWithTag(v10, 'SpcA');
      memmove(QuadPart, &AcpiIommuBusInterface, v7);
      v15 = (void (__fastcall *)(_DWORD *))*((_QWORD *)QuadPart + 2);
      *QuadPart = v7;
      QuadPart[1] = Version;
      *((_QWORD *)QuadPart + 1) = v14;
      v15(v14);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v5;
}
