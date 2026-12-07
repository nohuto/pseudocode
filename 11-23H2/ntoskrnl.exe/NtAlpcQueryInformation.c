/*
 * XREFs of NtAlpcQueryInformation
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpPortQueryBasicInfo
 *     AlpcpPortQueryConnectedSidInfo
 *     AlpcpPortQueryServerInfo
 *     AlpcpPortQueryServerSessionInfo
 *     AlpcpWaitForPortReferences
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAlpcQueryInformation(
        HANDLE PortHandle,
        ALPC_PORT_INFORMATION_CLASS PortInformationClass,
        PVOID PortInformation,
        ULONG Length,
        PULONG ReturnLength)
{
  _DWORD *v6; // rbx
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r13
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  PULONG v14; // r14
  __int64 v15; // rcx
  PVOID v16; // rdi
  int v17; // esi
  int ServerSessionInfo; // eax
  struct _KTHREAD *v19; // rcx
  bool v20; // zf
  __int32 v22; // r15d
  __int32 v23; // r15d
  __int32 v24; // r15d
  PVOID Object; // [rsp+70h] [rbp+18h] BYREF

  v6 = PortInformation;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( !PortInformation )
  {
    v17 = -1073741811;
    goto LABEL_24;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( ((PortInformationClass - 3) & 0xFFFFFFF7) != 0 && Length )
    {
      v11 = (unsigned __int64)PortInformation;
      if ( ((unsigned __int8)PortInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v12 = (unsigned __int64)PortInformation + Length - 1;
      if ( (unsigned __int64)PortInformation > v12
        || (PortInformation = (PVOID)0x7FFFFFFF0000LL, v12 >= 0x7FFFFFFF0000LL) )
      {
        ExRaiseAccessViolation();
      }
      v13 = (v12 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      do
      {
        *(_BYTE *)v11 = *(_BYTE *)v11;
        v11 = (v11 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( v11 != v13 );
    }
    else
    {
      PortInformation = (PVOID)0x7FFFFFFF0000LL;
    }
    v14 = ReturnLength;
    if ( ReturnLength )
    {
      v15 = (__int64)ReturnLength;
      if ( (unsigned __int64)ReturnLength >= 0x7FFFFFFF0000LL )
      {
        v15 = 0x7FFFFFFF0000LL;
      }
      *(_DWORD *)v15 = *(_DWORD *)v15;
    }
  }
  else
  {
    v14 = ReturnLength;
  }
  v16 = 0LL;
  if ( !PortHandle
    || (Object = 0LL,
        v17 = ObReferenceObjectByHandle(PortHandle, 0x20000u, AlpcPortObjectType, PreviousMode, &Object, 0LL),
        v16 = Object,
        v17 >= 0) )
  {
    if ( PortInformationClass )
    {
      v22 = PortInformationClass - 3;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( v23 )
        {
          v24 = v23 - 7;
          if ( v24 )
          {
            if ( v24 != 1 )
            {
              v17 = -1073741811;
LABEL_22:
              if ( v16 )
              {
                ObfDereferenceObject(v16);
              }
              goto LABEL_24;
            }
            ServerSessionInfo = AlpcpPortQueryServerSessionInfo((__int64)v16, v6, Length, v14);
          }
          else
          {
            ServerSessionInfo = AlpcpWaitForPortReferences((__int64)v16, v6, Length, v14, PreviousMode);
          }
        }
        else
        {
          ServerSessionInfo = AlpcpPortQueryServerInfo((__int64)v16, (__int64)v6, Length, v14, PreviousMode);
        }
      }
      else
      {
        ServerSessionInfo = AlpcpPortQueryConnectedSidInfo(
                              (__int64)v16,
                              v6,
                              (__int64)PortInformation,
                              v14,
                              PreviousMode);
      }
    }
    else
    {
      ServerSessionInfo = AlpcpPortQueryBasicInfo((__int64)v16, (__int64)v6, Length, v14);
    }
    v17 = ServerSessionInfo;
    goto LABEL_22;
  }
LABEL_24:
  v19 = KeGetCurrentThread();
  v20 = v19->KernelApcDisable++ == -1;
  if ( v20
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v19->ApcState.ApcListHead[0].Flink != &v19->152
    && !v19->SpecialApcDisable )
  {
    KiCheckForKernelApcDelivery();
  }
  return v17;
}
