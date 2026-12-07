/*
 * XREFs of NtCreatePrivateNamespace
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObInsertObjectEx
 *     ObpCaptureBoundaryDescriptor
 *     ObpRegisterPrivateNamespace
 *     ObpVerifyCreatorAccessCheck
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS NtCreatePrivateNamespace(
        PHANDLE NamespaceHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        POBJECT_BOUNDARY_DESCRIPTOR BoundaryDescriptor)
{
  char PreviousMode; // si
  __int64 v8; // rcx
  NTSTATUS result; // eax
  char *v10; // rdi
  NTSTATUS v11; // ebx
  unsigned __int64 v12; // rbx
  int v13; // eax
  _QWORD *v14; // r14
  unsigned __int64 v15; // rbx
  size_t v16; // r8
  __int64 v17; // rcx
  NTSTATUS inserted; // edi
  unsigned __int64 *CurrentServerSiloGlobals; // rsi
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rdx
  _QWORD *v25; // rax
  __int64 v26; // [rsp+20h] [rbp-68h]
  PVOID P; // [rsp+50h] [rbp-38h] BYREF
  PVOID Object; // [rsp+58h] [rbp-30h] BYREF
  __int64 v29; // [rsp+60h] [rbp-28h] BYREF

  Object = 0LL;
  v29 = 0LL;
  P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v8 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)NamespaceHandle < 0x7FFFFFFF0000LL )
    {
      v8 = (__int64)NamespaceHandle;
    }
    *(_QWORD *)v8 = *(_QWORD *)v8;
  }
  result = ObpCaptureBoundaryDescriptor((__m128i *)BoundaryDescriptor, (char **)&P);
  if ( result >= 0 )
  {
    v10 = (char *)P;
    v11 = ObpVerifyCreatorAccessCheck((_DWORD *)P + 12);
    if ( v11 >= 0 )
    {
      v12 = (unsigned int)(*((_DWORD *)v10 + 6) + 392);
      if ( v12 < *((_QWORD *)v10 + 3) )
      {
        v11 = STATUS_INVALID_PARAMETER;
      }
      else
      {
        v13 = ObCreateObjectEx(
                PreviousMode,
                ObpDirectoryObjectType,
                (__int64)ObjectAttributes,
                PreviousMode,
                v26,
                *((_DWORD *)v10 + 6) + 392,
                0,
                0,
                &Object,
                0LL);
        if ( v13 >= 0 )
        {
          v14 = Object;
          memset(Object, 0, (unsigned int)v12);
          v15 = ((unsigned __int64)v14 + 351) & 0xFFFFFFFFFFFFFFF8uLL;
          *(_QWORD *)(v15 + 8) = v15;
          *(_QWORD *)v15 = v15;
          v16 = *((_QWORD *)v10 + 3);
          *(_QWORD *)(v15 + 24) = v16;
          *(_QWORD *)(v15 + 16) = 0LL;
          *(_BYTE *)(v15 + 40) = v10[40];
          memmove((void *)(v15 + 48), v10 + 48, v16);
          ExFreePoolWithTag(v10, 'SNbO');
          v14[37] = 0LL;
          *((_DWORD *)v14 + 85) = -1;
          *((_DWORD *)v14 + 84) = 1;
          if ( (*((_BYTE *)v14 - 22) & 2) != 0 )
          {
            v17 = (__int64)v14 - ObpInfoMaskToOffset[*((_BYTE *)v14 - 22) & 3] - 48;
          }
          else
          {
            v17 = 0LL;
          }
          if ( v17 )
          {
            inserted = STATUS_OBJECT_NAME_INVALID;
          }
          else
          {
            inserted = ObpRegisterPrivateNamespace(((unsigned __int64)v14 + 351) & 0xFFFFFFFFFFFFFFF8uLL);
            if ( inserted >= 0 )
            {
              ObfReferenceObject(v14);
              inserted = ObInsertObjectEx((char *)v14, 0LL, DesiredAccess, 0, 0, 0LL, &v29);
              LODWORD(P) = inserted;
              CurrentServerSiloGlobals = (unsigned __int64 *)PsGetCurrentServerSiloGlobals();
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              ExAcquirePushLockExclusiveEx(CurrentServerSiloGlobals + 90, 0);
              if ( inserted < 0 )
              {
                v22 = *(_QWORD *)v15;
                v23 = *(_QWORD **)(v15 + 8);
                if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) == v15 && *v23 == v15 )
                {
                  *v23 = v22;
                  *(_QWORD *)(v22 + 8) = v23;
LABEL_32:
                  --*((_DWORD *)CurrentServerSiloGlobals + 182);
                  ObfDereferenceObject(Object);
LABEL_16:
                  ExReleasePushLockEx(CurrentServerSiloGlobals + 90, 0LL);
                  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
                  if ( inserted >= 0 )
                  {
                    *NamespaceHandle = (HANDLE)v29;
                  }
                  return inserted;
                }
              }
              else
              {
                if ( (v14[42] & 2) == 0 )
                {
                  v21 = Object;
                  *(_QWORD *)(v15 + 16) = Object;
                  v21[40] = v15;
                  goto LABEL_16;
                }
                v24 = *(_QWORD *)v15;
                v25 = *(_QWORD **)(v15 + 8);
                if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) == v15 && *v25 == v15 )
                {
                  *v25 = v24;
                  *(_QWORD *)(v24 + 8) = v25;
                  goto LABEL_32;
                }
              }
              __fastfail(3u);
            }
          }
          ObfDereferenceObject(v14);
          return inserted;
        }
        v11 = v13;
      }
    }
    ExFreePoolWithTag(v10, 'SNbO');
    return v11;
  }
  return result;
}
