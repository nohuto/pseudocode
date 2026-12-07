/*
 * XREFs of IoConnectInterruptEx
 * Callers:
 *     DifIoConnectInterruptExWrapper
 *     HalpInterruptConnect
 * Callees:
 *     ExFreePoolWithTag
 *     IopConnectInterrupt
 *     IopConnectInterruptFullySpecified
 *     IopConnectLineBasedInterrupt
 *     IopConnectMessageBasedInterrupt
 *     IopGetInterruptConnectionData
 *     KeBugCheckEx
 *     memset
 */

NTSTATUS __stdcall IoConnectInterruptEx(PIO_CONNECT_INTERRUPT_PARAMETERS Parameters)
{
  ULONG Version; // ecx
  KIRQL SynchronizeIrql; // al
  KIRQL Irql; // dl
  char v5; // di
  USHORT Group; // si
  PVOID v7; // rdi
  unsigned int v8; // edx
  __int64 v9; // rcx
  KIRQL v10; // al
  __int128 v11; // xmm0
  __m128i v12; // xmm2
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  NTSTATUS v16; // esi
  NTSTATUS result; // eax
  PVOID ServiceContext; // r9
  __int64 (__fastcall *ServiceRoutine)(); // r8
  PDEVICE_OBJECT PhysicalDeviceObject; // rdx
  PKINTERRUPT *InterruptObject; // rcx
  PKSPIN_LOCK SpinLock; // [rsp+20h] [rbp-69h]
  ULONG Vector; // [rsp+28h] [rbp-61h]
  KIRQL v25; // [rsp+30h] [rbp-59h]
  KIRQL v26; // [rsp+38h] [rbp-51h]
  KINTERRUPT_MODE InterruptMode; // [rsp+40h] [rbp-49h]
  __int64 v28; // [rsp+48h] [rbp-41h]
  BOOLEAN ShareVector; // [rsp+48h] [rbp-41h]
  __int128 ProcessorEnableMask; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v31[14]; // [rsp+70h] [rbp-19h] BYREF
  PVOID P; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v33; // [rsp+100h] [rbp+77h] BYREF

  P = 0LL;
  v33 = 0LL;
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  Version = Parameters->Version;
  if ( Version == 1 )
  {
    goto LABEL_6;
  }
  if ( Version == 2 )
  {
    return IopConnectLineBasedInterrupt(
             Parameters->FullySpecified.PhysicalDeviceObject,
             Parameters->FullySpecified.InterruptObject,
             (__int64 (__fastcall *)())Parameters->FullySpecified.ServiceRoutine,
             (__int64)Parameters->FullySpecified.ServiceContext,
             (__int64)Parameters->FullySpecified.SpinLock,
             Parameters->FullySpecified.SynchronizeIrql);
  }
  if ( Version != 3 )
  {
    if ( Version == 4 )
    {
LABEL_6:
      if ( !Parameters->FullySpecified.PhysicalDeviceObject )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( !Parameters->FullySpecified.ServiceRoutine )
      {
        return STATUS_INVALID_PARAMETER;
      }
      SynchronizeIrql = Parameters->FullySpecified.SynchronizeIrql;
      Irql = Parameters->FullySpecified.Irql;
      if ( SynchronizeIrql < Irql )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( SynchronizeIrql || Irql )
      {
        v5 = 0;
      }
      else
      {
        v5 = 1;
        if ( Parameters->FullySpecified.SpinLock )
        {
          return STATUS_INVALID_PARAMETER;
        }
      }
      if ( Version == 4 )
      {
        Group = Parameters->FullySpecified.Group;
      }
      else
      {
        Group = 0;
      }
      if ( IopGetInterruptConnectionData(Parameters->FullySpecified.PhysicalDeviceObject, &P) >= 0 )
      {
        memset((char *)v31 + 4, 0, 0x5CuLL);
        v7 = P;
        v8 = 0;
        LODWORD(v31[0]) = 0;
        if ( *(_DWORD *)P )
        {
          while ( 1 )
          {
            v9 = 88LL * v8;
            if ( *(_DWORD *)((char *)P + v9 + 12) == Parameters->FullySpecified.Vector )
            {
              v10 = Parameters->FullySpecified.Irql;
              if ( (*((_BYTE *)P + v9 + 16) == v10 || !v10)
                && *(_DWORD *)((char *)P + v9 + 24) == Parameters->FullySpecified.InterruptMode
                && *(_WORD *)((char *)P + v9 + 40) == Group
                && *(_QWORD *)((char *)P + v9 + 32) == Parameters->FullySpecified.ProcessorEnableMask )
              {
                break;
              }
            }
            if ( ++v8 >= *(_DWORD *)P )
            {
              goto LABEL_44;
            }
          }
          v11 = *(_OWORD *)((char *)P + v9 + 24);
          LODWORD(v31[0]) = 1;
          v12 = *(__m128i *)((char *)P + v9 + 8);
          v13 = *(_OWORD *)((char *)P + v9 + 40);
          *(_OWORD *)&v31[3] = v11;
          v14 = *(_OWORD *)((char *)P + v9 + 56);
          *(_OWORD *)&v31[5] = v13;
          v15 = *(_OWORD *)((char *)P + v9 + 72);
          *(_OWORD *)&v31[7] = v14;
          v31[11] = *(_QWORD *)((char *)P + v9 + 88);
          *(__m128i *)&v31[1] = v12;
          *(_OWORD *)&v31[9] = v15;
          if ( !_mm_cvtsi128_si32(v12) && (v31[8] & 0x100000000LL) != 0 )
          {
            Parameters->FullySpecified.ShareVector = 1;
          }
          v16 = IopConnectInterrupt(
                  &v33,
                  (ULONG_PTR)Parameters->FullySpecified.PhysicalDeviceObject,
                  (__int64 (__fastcall *)())Parameters->FullySpecified.ServiceRoutine,
                  0LL,
                  (__int64)Parameters->FullySpecified.ServiceContext,
                  0,
                  (__int64)Parameters->FullySpecified.SpinLock,
                  Parameters->FullySpecified.SynchronizeIrql,
                  Parameters->FullySpecified.ShareVector,
                  v28,
                  (__int64)v31);
          if ( v16 >= 0 )
          {
            *Parameters->FullySpecified.InterruptObject = (PKINTERRUPT)(v33 + 112);
          }
          ExFreePoolWithTag(v7, 0);
          return v16;
        }
LABEL_44:
        ExFreePoolWithTag(P, 0);
        return STATUS_NOT_SUPPORTED;
      }
      if ( v5 )
      {
        return STATUS_NOT_SUPPORTED;
      }
      ServiceContext = Parameters->FullySpecified.ServiceContext;
      ServiceRoutine = (__int64 (__fastcall *)())Parameters->FullySpecified.ServiceRoutine;
      PhysicalDeviceObject = Parameters->FullySpecified.PhysicalDeviceObject;
      InterruptObject = Parameters->FullySpecified.InterruptObject;
      ProcessorEnableMask = Parameters->FullySpecified.ProcessorEnableMask;
      ShareVector = Parameters->FullySpecified.ShareVector;
      InterruptMode = Parameters->FullySpecified.InterruptMode;
      v26 = Parameters->FullySpecified.SynchronizeIrql;
      v25 = Parameters->FullySpecified.Irql;
      Vector = Parameters->FullySpecified.Vector;
      SpinLock = Parameters->FullySpecified.SpinLock;
      WORD4(ProcessorEnableMask) = Group;
      return IopConnectInterruptFullySpecified(
               InterruptObject,
               (ULONG_PTR)PhysicalDeviceObject,
               ServiceRoutine,
               (__int64)ServiceContext,
               (__int64)SpinLock,
               Vector,
               v25,
               v26,
               InterruptMode,
               ShareVector,
               &ProcessorEnableMask);
    }
    if ( Version != 5 )
    {
      Parameters->Version = 3;
      return STATUS_NOT_SUPPORTED;
    }
  }
  result = IopConnectMessageBasedInterrupt(
             Version,
             Parameters->FullySpecified.PhysicalDeviceObject,
             Parameters->FullySpecified.InterruptObject,
             (__int64)Parameters->FullySpecified.ServiceRoutine,
             (__int64)Parameters->FullySpecified.ServiceContext,
             (__int64)Parameters->FullySpecified.SpinLock,
             Parameters->FullySpecified.SynchronizeIrql);
  if ( result < 0 )
  {
    if ( !Parameters->MessageBased.FallBackServiceRoutine )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v16 = IopConnectLineBasedInterrupt(
            Parameters->FullySpecified.PhysicalDeviceObject,
            Parameters->FullySpecified.InterruptObject,
            (__int64 (__fastcall *)())Parameters->MessageBased.FallBackServiceRoutine,
            (__int64)Parameters->FullySpecified.ServiceContext,
            (__int64)Parameters->FullySpecified.SpinLock,
            Parameters->FullySpecified.SynchronizeIrql);
    Parameters->Version = 2;
    return v16;
  }
  return result;
}
