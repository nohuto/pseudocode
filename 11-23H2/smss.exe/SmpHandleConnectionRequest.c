/*
 * XREFs of SmpHandleConnectionRequest
 * Callers:
 *     SmpApiCallback
 * Callees:
 *     __security_check_cookie
 *     SmpAddKnownSubSys
 *     SmpCreateKnownSubSys
 *     SmpDeleteSubSys
 *     SmpDereferenceKnownSubSys
 *     SmpDestroyControlBlock
 *     SmpGetProcessMuSessionId
 *     SmpLookupControlBlock
 *     SmpReadySubSys
 *     SmpReleaseControlBlock
 *     SmpSearchKnownSubSysDatabase
 *     SmpUnlockKnownSubSysList
 *     SmpWaitForSubSysStartup
 */

void __fastcall SmpHandleConnectionRequest(
        HANDLE PortHandle,
        PPORT_MESSAGE PortMessage,
        _ALPC_MESSAGE_ATTRIBUTES *a3,
        int a4)
{
  char v5; // r13
  _PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *p_ClientId; // rbx
  HANDLE *v7; // rdi
  volatile signed __int32 *KnownSubSys; // r14
  int v9; // r15d
  BOOLEAN AcceptConnection; // r12
  int v11; // r13d
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rax
  HANDLE v14; // rcx
  volatile signed __int32 *v15; // rax
  ULONG *v16; // rsi
  volatile signed __int32 *v17; // rdx
  char v18; // al
  HANDLE *v19; // r8
  int v20; // r9d
  char v21; // r10
  char v22; // r11
  __int64 v23; // rsi
  volatile signed __int32 *v24; // rdx
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v26; // rbx
  HANDLE v27; // rax
  PALPC_MESSAGE_ATTRIBUTES v28; // rax
  _ALPC_MESSAGE_ATTRIBUTES *v29; // r13
  NTSTATUS v30; // eax
  _OWORD *p_DataLength; // rbx
  const WCHAR *p_u2; // rdx
  char v33; // [rsp+50h] [rbp-B0h]
  char v34; // [rsp+52h] [rbp-AEh]
  char v35; // [rsp+53h] [rbp-ADh]
  ULONG MaxMessageLength; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE ProcessHandle; // [rsp+58h] [rbp-A8h] BYREF
  int v38; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+68h] [rbp-98h]
  PALPC_MESSAGE_ATTRIBUTES Buffer; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v42; // [rsp+88h] [rbp-78h]
  HANDLE UniqueProcess; // [rsp+90h] [rbp-70h]
  PPORT_MESSAGE v44; // [rsp+98h] [rbp-68h]
  PPORT_MESSAGE ConnectionRequest; // [rsp+A0h] [rbp-60h]
  HANDLE ConnectionPortHandle; // [rsp+A8h] [rbp-58h]
  HANDLE PortHandlea; // [rsp+B0h] [rbp-50h] BYREF
  _PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *v48; // [rsp+B8h] [rbp-48h]
  _BYTE v49[16]; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-20h] BYREF
  _SECURITY_QUALITY_OF_SERVICE SecurityQos; // [rsp+110h] [rbp+10h] BYREF

  ConnectionRequest = PortMessage;
  Buffer = a3;
  v5 = 0;
  ConnectionPortHandle = PortHandle;
  p_ClientId = (_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)&PortMessage->ClientId;
  v38 = 0;
  v35 = 0;
  v44 = PortMessage + 1;
  v7 = 0LL;
  KnownSubSys = 0LL;
  v9 = 0;
  v33 = 0;
  AcceptConnection = 1;
  v48 = (_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)&PortMessage->ClientId;
  if ( PortMessage->ClientId.UniqueProcess == (HANDLE)SmpUniqueProcessId || a4 )
  {
    ProcessHandle = 0LL;
    v23 = 0LL;
    goto LABEL_17;
  }
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtAlpcOpenSenderProcess(&ProcessHandle, PortHandle, PortMessage, 0, 0x100441u, &ObjectAttributes) < 0 )
  {
    AcceptConnection = 0;
    v23 = 0LL;
    ProcessHandle = 0LL;
    goto LABEL_62;
  }
  SmpGetProcessMuSessionId(ProcessHandle, &v38);
  v11 = v38;
  v41 = 0;
  v42 = 0LL;
  UniqueProcess = p_ClientId->ClientId.UniqueProcess;
  v12 = SmpSearchKnownSubSysDatabase(v38, (__int64)&v41);
  if ( v12 )
  {
    goto LABEL_52;
  }
  v13 = SmpLookupControlBlock(v11);
  v7 = (HANDLE *)v13;
  if ( !v13 )
  {
    goto LABEL_52;
  }
  v14 = PortMessage->ClientId.UniqueProcess;
  v39 = *(_QWORD *)(v13 + 16);
  if ( *(HANDLE *)(v39 + 8) == v14 )
  {
    KnownSubSys = SmpCreateKnownSubSys(1);
    v42 = v49;
    SmpWaitForSubSysStartup(v11, 1, 0LL, (__int64)v49);
    if ( !*(_DWORD *)v39 && *(HANDLE *)(v39 + 8) == PortMessage->ClientId.UniqueProcess )
    {
      v15 = SmpSearchKnownSubSysDatabase(v11, (__int64)&v41);
      v16 = (ULONG *)v44;
      v12 = v15;
      v41 = 1;
      LODWORD(UniqueProcess) = v44->u1.Length;
      if ( v15 )
      {
        AcceptConnection = 0;
      }
      else
      {
        v12 = SmpSearchKnownSubSysDatabase(v11, (__int64)&v41);
        if ( v12 )
        {
          AcceptConnection = 0;
        }
        else if ( KnownSubSys )
        {
          *((_DWORD *)KnownSubSys + 16) = v11;
          v12 = KnownSubSys;
          *((_QWORD *)KnownSubSys + 4) = ProcessHandle;
          v17 = KnownSubSys;
          *((_DWORD *)KnownSubSys + 6) = *v16;
          KnownSubSys = 0LL;
          ProcessHandle = 0LL;
          SmpAddKnownSubSys((__int64)v49, v17);
          v33 = 1;
        }
        else
        {
          AcceptConnection = 0;
        }
      }
    }
    SmpUnlockKnownSubSysList((__int64)v49);
    v18 = v33;
    goto LABEL_14;
  }
  if ( *(HANDLE *)(v13 + 56) == v14 )
  {
    v9 = 8;
    v18 = 1;
  }
  else
  {
LABEL_52:
    v18 = 0;
  }
LABEL_14:
  v33 = v18;
  v19 = v7;
  v34 = v18;
  v20 = v9;
  v21 = v18;
  v22 = AcceptConnection;
  v23 = (__int64)v12;
  v24 = v12;
  if ( AcceptConnection != 1 )
  {
LABEL_62:
    v26 = 0LL;
    goto LABEL_23;
  }
  v33 = v18;
  if ( !v12 )
  {
    v5 = v18;
    goto LABEL_17;
  }
  if ( (v12[2] & 1) == 0 )
  {
    v41 = 1;
    v42 = 0LL;
    LODWORD(UniqueProcess) = v44->u1.Length;
    KnownSubSys = SmpSearchKnownSubSysDatabase(v11, (__int64)&v41);
    if ( KnownSubSys )
    {
      AcceptConnection = 0;
      v33 = v34;
      v23 = (__int64)v12;
      goto LABEL_62;
    }
    v21 = v34;
    v24 = v12;
    v19 = v7;
    v20 = v9;
    v22 = 1;
  }
  _m_prefetchw((const void *)(v24 + 2));
  v33 = v21;
  v7 = v19;
  v9 = v20;
  v5 = v21;
  AcceptConnection = v22;
  v23 = (__int64)v24;
  if ( (_InterlockedOr(v24 + 2, 2u) & 2) != 0 )
  {
    AcceptConnection = 0;
    v33 = v21;
    goto LABEL_62;
  }
LABEL_17:
  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(
                           *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                           SmBaseTag + 0x80000,
                           0x28uLL);
  v26 = Heap;
  if ( Heap )
  {
    RtlInitializeSRWLock(Heap + 3);
    LODWORD(v26[1].Ptr) = 0;
    if ( v23 )
    {
      v26[4].Ptr = (PVOID)v23;
      v9 |= 0x10u;
    }
    else
    {
      v27 = ProcessHandle;
      if ( v9 )
      {
        v27 = v7;
      }
      v26[4].Ptr = v27;
    }
    v28 = Buffer;
    LODWORD(v26->Ptr) = v9;
    v28->ValidAttributes |= 0x20000000u;
    v26[2].Ptr = 0LL;
    RtlAcquireSRWLockExclusive(v26 + 3);
  }
  else
  {
    AcceptConnection = 0;
    if ( v5 == 1 )
    {
      v35 = 1;
    }
  }
LABEL_23:
  v29 = Buffer;
  v30 = NtAlpcAcceptConnectPort(
          &PortHandlea,
          ConnectionPortHandle,
          0,
          0LL,
          0LL,
          v26,
          ConnectionRequest,
          Buffer,
          AcceptConnection);
  if ( AcceptConnection != 1 )
  {
    goto LABEL_28;
  }
  if ( v30 >= 0 )
  {
    HIDWORD(v26->Ptr) = *((_DWORD *)AlpcGetMessageAttribute(v29, 0x20000000u) + 4);
    v26[2].Ptr = PortHandlea;
    RtlReleaseSRWLockExclusive(v26 + 3);
    if ( v23 )
    {
      p_DataLength = &v44->u1.s1.DataLength;
      p_u2 = (const WCHAR *)&v44->u2;
      v44[6].u1.s1.TotalLength = 0;
      RtlInitUnicodeStringEx(&DestinationString, p_u2);
      SecurityQos.ImpersonationLevel = SecurityIdentification;
      *(_WORD *)&SecurityQos.ContextTrackingMode = 257;
      if ( NtConnectPort((PHANDLE)&Buffer, &DestinationString, &SecurityQos, 0LL, 0LL, &MaxMessageLength, 0LL, 0LL) >= 0 )
      {
        if ( MaxMessageLength == 288 )
        {
          *(_QWORD *)(v23 + 40) = Buffer;
        }
        else
        {
          NtClose(Buffer);
        }
      }
      if ( v7 )
      {
        NtSetEvent(v7[5], 0LL);
      }
      if ( (*(_BYTE *)(v23 + 8) & 1) != 0 )
      {
        p_DataLength = v48;
      }
      SmpReadySubSys(v23, p_DataLength);
      v23 = 0LL;
    }
    else if ( (v9 & 8) != 0 )
    {
      v7 = 0LL;
    }
    else if ( ProcessHandle )
    {
      ProcessHandle = 0LL;
    }
LABEL_28:
    if ( !v35 )
    {
      goto LABEL_29;
    }
    goto LABEL_68;
  }
  RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v26);
  if ( v33 != 1 )
  {
    goto LABEL_28;
  }
LABEL_68:
  if ( v23 )
  {
    SmpDeleteSubSys((char *)v23);
  }
  SmpDestroyControlBlock(v7, 1);
LABEL_29:
  if ( ProcessHandle )
  {
    NtClose(ProcessHandle);
  }
  if ( v23 )
  {
    SmpDereferenceKnownSubSys((_BYTE *)v23);
  }
  if ( KnownSubSys )
  {
    SmpDereferenceKnownSubSys(KnownSubSys);
  }
  if ( v7 )
  {
    SmpReleaseControlBlock((char *)v7);
  }
}
