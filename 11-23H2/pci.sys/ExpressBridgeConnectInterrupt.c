/*
 * XREFs of ExpressBridgeConnectInterrupt
 * Callers:
 *     ExpressBridgeStart
 * Callees:
 *     memset
 */

NTSTATUS __fastcall ExpressBridgeConnectInterrupt(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        PKINTERRUPT *a6,
        ULONG *a7)
{
  __int64 v7; // rbx
  __int64 v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rax
  unsigned __int64 v16; // r9
  NTSTATUS result; // eax
  __int16 v18; // ax
  KIRQL v19; // cl
  ULONG v20; // eax
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-50h] BYREF

  v7 = a4;
  if ( !a2 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( !a3 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  memset(&Parameters, 0, sizeof(Parameters));
  v11 = *(_QWORD *)(a1 + 8);
  v12 = a2 + 20;
  Parameters.Version = 4;
  v13 = a3 + 20;
  v14 = 0;
  Parameters.FullySpecified.PhysicalDeviceObject = *(PDEVICE_OBJECT *)(*(_QWORD *)v11 + 280LL);
  Parameters.FullySpecified.InterruptObject = a6;
  *(_OWORD *)&Parameters.MessageBased.ServiceContext = a1;
  Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)ExpressDownstreamSwitchPortInterruptRoutine;
  v15 = *(unsigned int *)(a2 + 16) + 1LL;
  *(_WORD *)&Parameters.MessageBased.FloatingSave = 256;
  v16 = a2 + 20 * v15;
  if ( a2 + 20 >= v16 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  while ( 1 )
  {
    ++v14;
    if ( *(_BYTE *)v13 == 2 )
    {
      break;
    }
    v12 += 20LL;
    v13 += 20LL;
    if ( v12 >= v16 )
    {
      return STATUS_UNSUCCESSFUL;
    }
  }
  v18 = *(_WORD *)(v13 + 2);
  if ( (v18 & 1) != 0 )
  {
    if ( (v18 & 2) == 0 )
    {
      goto LABEL_23;
    }
    if ( *(_WORD *)(v12 + 6) || !(_DWORD)v7 )
    {
      if ( (unsigned int)v7 < *(unsigned __int16 *)(v12 + 6) )
      {
        Parameters.FullySpecified.Vector = v7 + *(_DWORD *)(v13 + 8);
        goto LABEL_21;
      }
    }
    else if ( (unsigned int)(v14 + v7) <= *(_DWORD *)(a3 + 16) )
    {
      v13 += 20 * v7;
      if ( *(_BYTE *)v13 == 2 && (*(_BYTE *)(v13 + 2) & 3) == 3 && *(_WORD *)(20 * v7 + v12 + 6) == 1 )
      {
        Parameters.FullySpecified.Vector = *(_DWORD *)(v13 + 8);
LABEL_21:
        Parameters.FullySpecified.SynchronizeIrql = *(_BYTE *)(v13 + 4);
        Parameters.FullySpecified.Irql = Parameters.FullySpecified.SynchronizeIrql;
        Parameters.FullySpecified.InterruptMode = Latched;
        goto LABEL_22;
      }
    }
    return STATUS_INVALID_PARAMETER;
  }
  v19 = *(_BYTE *)(v13 + 4);
  v20 = *(_DWORD *)(v13 + 8);
  Parameters.FullySpecified.InterruptMode = LevelSensitive;
  Parameters.FullySpecified.SynchronizeIrql = v19;
  Parameters.FullySpecified.Irql = v19;
  Parameters.FullySpecified.Vector = v20;
LABEL_22:
  Parameters.FullySpecified.Group = *(_WORD *)(v13 + 6);
  Parameters.FullySpecified.ProcessorEnableMask = *(_QWORD *)(v13 + 12);
LABEL_23:
  result = IoConnectInterruptEx(&Parameters);
  if ( result >= 0 )
  {
    *a7 = Parameters.Version;
  }
  return result;
}
