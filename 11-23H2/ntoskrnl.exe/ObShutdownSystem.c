/*
 * XREFs of ObShutdownSystem
 * Callers:
 *     PoBroadcastSystemState
 *     PopGracefulShutdown
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExEnumHandleTable
 *     ExFreePoolWithTag
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 *     ObCleanupSiloState
 *     ObfDereferenceObject
 *     ObMakeTemporaryObject
 *     ObpDeleteSymbolicLinkName
 *     ObpShutdownTraceLoggingProvider
 *     ObReferenceObjectByName
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetServerSiloGlobals
 *     RtlInitUnicodeString
 */

NTSTATUS __fastcall ObShutdownSystem(int a1)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx
  void *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  volatile __int64 *ServerSiloGlobals; // rax
  char *v11; // rsi
  unsigned __int64 *v12; // r15
  unsigned int v13; // r14d
  unsigned int v14; // ebx
  __int64 v15; // rax
  char *v16; // r9
  char *v17; // rdx
  char *v18; // rdi
  unsigned __int64 *v19; // r13
  unsigned __int64 *v20; // r11
  unsigned __int64 *v21; // r10
  struct _OBJECT_TYPE *v22; // rax
  char v23; // cl
  __int64 v24; // r12
  struct _KTHREAD *CurrentThread; // rax
  char *v26; // rcx
  struct _OBJECT_TYPE *v27; // rbx
  PVOID *v28; // rcx
  int v29; // [rsp+40h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF
  int v31; // [rsp+B0h] [rbp+48h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+50h] BYREF
  char *v33; // [rsp+C0h] [rbp+58h]
  struct _OBJECT_TYPE *v34; // [rsp+C8h] [rbp+60h]

  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v31 = 0;
      return ExEnumHandleTable(
               (unsigned int *)PsInitialSystemProcess[1].Affinity.StaticBitmap[28],
               (__int64 (__fastcall *)(unsigned int *, __int64 *, __int64, __int64))ObpShutdownCloseHandleProcedure,
               (__int64)&v31,
               0LL);
    }
    else
    {
      v1 = ObpTypeObjectType;
      Object = 0LL;
      DestinationString = 0LL;
      v2 = *(_QWORD **)ObpTypeObjectType;
      while ( v2 != v1 )
      {
        v3 = v2 + 10;
        v2 = (_QWORD *)*v2;
        Object = v3;
        ObMakeTemporaryObject(v3);
      }
      RtlInitUnicodeString(&DestinationString, L"DosDevices");
      if ( (int)ObReferenceObjectByName(
                  (unsigned __int64)&DestinationString,
                  64LL,
                  0LL,
                  0,
                  (__int64)ObpSymbolicLinkObjectType,
                  0,
                  0LL,
                  &Object) >= 0 )
      {
        ObMakeTemporaryObject(Object);
        ObfDereferenceObject(Object);
      }
      RtlInitUnicodeString(&DestinationString, L"Global");
      if ( (int)ObReferenceObjectByName(
                  (unsigned __int64)&DestinationString,
                  64LL,
                  0LL,
                  0,
                  (__int64)ObpSymbolicLinkObjectType,
                  0,
                  0LL,
                  &Object) >= 0 )
      {
        ObMakeTemporaryObject(Object);
        ObfDereferenceObject(Object);
      }
      RtlInitUnicodeString(&DestinationString, L"GLOBALROOT");
      if ( (int)ObReferenceObjectByName(
                  (unsigned __int64)&DestinationString,
                  64LL,
                  0LL,
                  0,
                  (__int64)ObpSymbolicLinkObjectType,
                  0,
                  0LL,
                  &Object) >= 0 )
      {
        ObMakeTemporaryObject(Object);
        ObfDereferenceObject(Object);
      }
      v8 = PdcCreateWatchdogAroundClientCall(v5, v4, v6, v7);
      ServerSiloGlobals = (volatile __int64 *)PsGetServerSiloGlobals(v8);
      ObCleanupSiloState(ServerSiloGlobals);
      ObfDereferenceObject(ObpRootDirectoryObject);
      ObfDereferenceObject(ObpDirectoryObjectType);
      ObfDereferenceObject(ObpSymbolicLinkObjectType);
      ObfDereferenceObject(ObpTypeDirectoryObject);
      return ObfDereferenceObject(ObpTypeObjectType);
    }
  }
  else
  {
    v11 = (char *)ObpRootDirectoryObject;
    v31 = 1;
    v12 = 0LL;
    v13 = 1;
    v14 = 1;
    if ( ObpRootDirectoryObject )
    {
LABEL_15:
      while ( 2 )
      {
        v15 = 0LL;
LABEL_16:
        LODWORD(Object) = v15;
        if ( (unsigned int)v15 < 0x25 )
        {
          v16 = &v11[8 * v15];
          v17 = *(char **)v16;
          v18 = v16;
          v33 = v16;
          while ( 1 )
          {
            if ( !v17 )
            {
              v15 = (unsigned int)((_DWORD)Object + 1);
              goto LABEL_16;
            }
            v19 = (unsigned __int64 *)*((_QWORD *)v17 + 1);
            v20 = v12;
            v21 = v12;
            v22 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *((unsigned __int8 *)v19 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v19 - 48) >> 8)];
            v23 = *((_BYTE *)v19 - 22);
            v34 = v22;
            if ( (v23 & 2) != 0 )
            {
              v24 = (__int64)v19 - ObpInfoMaskToOffset[v23 & 3] - 48;
              v22 = v34;
            }
            else
            {
              v24 = 0LL;
            }
            if ( v12 )
            {
              if ( v19 == v12 && (v12 = 0LL, v14 > v13) )
              {
                v14 = v13;
                v18 = v16;
                v31 = v13;
              }
              else
              {
                v12 = 0LL;
                v18 = v17;
                if ( v19 != v21 )
                {
                  v12 = v20;
                }
              }
            }
            else if ( v22 == ObpTypeObjectType )
            {
              v18 = v17;
            }
            else
            {
              if ( v22 == ObpDirectoryObjectType )
              {
                ++v13;
                v11 = (char *)v19;
                goto LABEL_15;
              }
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              ExAcquirePushLockExclusiveEx(v19 - 4, 0);
              *((_BYTE *)v19 - 21) &= ~0x10u;
              ExReleasePushLockEx(v19 - 4, 0LL);
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
              v26 = *(char **)v18;
              if ( *(v19 - 5) )
              {
                v14 = v31;
                v18 = *(char **)v18;
              }
              else
              {
                *(_QWORD *)v18 = *(_QWORD *)v26;
                ExFreePoolWithTag(v26, 0);
                v27 = v34;
                if ( (v34->TypeInfo.ObjectTypeFlags & 8) == 0 )
                {
                  LOBYTE(v29) = 0;
                  v34->TypeInfo.SecurityProcedure(
                    v19,
                    DeleteSecurityDescriptor,
                    0LL,
                    0LL,
                    0LL,
                    (void **)v19 - 1,
                    v34->TypeInfo.PoolType,
                    0LL,
                    v29);
                }
                if ( v27 == ObpSymbolicLinkObjectType )
                {
                  v14 = v13;
                  v31 = v13;
                  ObpDeleteSymbolicLinkName((__int64)v19);
                  v18 = v33;
                }
                else
                {
                  v14 = v31;
                }
                ExFreePoolWithTag(*(PVOID *)(v24 + 16), 0);
                *(_QWORD *)(v24 + 16) = 0LL;
                *(_DWORD *)(v24 + 8) = 0;
                *(_QWORD *)v24 = 0LL;
                ObfDereferenceObject(v19);
                ObfDereferenceObject(v11);
              }
              v16 = v33;
            }
            v17 = *(char **)v18;
          }
        }
        --v13;
        if ( (*(v11 - 22) & 2) != 0 )
        {
          v28 = (PVOID *)&v11[-ObpInfoMaskToOffset[*(v11 - 22) & 3] - 48];
        }
        else
        {
          v28 = 0LL;
        }
        v12 = (unsigned __int64 *)v11;
        v11 = (char *)*v28;
        if ( *v28 )
        {
          continue;
        }
        break;
      }
    }
    return ObpShutdownTraceLoggingProvider();
  }
}
