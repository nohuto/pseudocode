/*
 * XREFs of PipGetPersistentMemory
 * Callers:
 *     IoAcquireKsrPersistentMemoryEx
 *     IoQueryKsrPersistentMemorySizeEx
 *     IoReserveKsrPersistentMemoryEx
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     memmove
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 *     PipGetDriverKsrGuid
 *     PipMatchPersistentMemory
 *     PipMatchPersistentMemoryV1
 *     PipUnpackMetadata
 */

__int64 __fastcall PipGetPersistentMemory(
        __int64 a1,
        PDEVICE_OBJECT a2,
        const void **a3,
        _WORD *a4,
        _DWORD *a5,
        size_t *a6,
        void *a7,
        int a8)
{
  _WORD *Pool2; // r13
  size_t *v9; // rsi
  PDEVICE_OBJECT v10; // rdi
  _DWORD *DeviceNode; // rcx
  __int64 DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v15; // rcx
  unsigned __int16 *v16; // rbx
  _WORD *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  size_t *v20; // r12
  char v21; // r15
  struct _MDL *v22; // r14
  int DriverKsrGuid; // ebx
  unsigned int v24; // r15d
  __int64 v25; // rbx
  char v26; // al
  __int64 v27; // r15
  int v28; // eax
  PVOID v29; // rax
  unsigned __int64 v30; // r15
  unsigned __int64 *v31; // rcx
  __int64 v32; // rdx
  unsigned __int64 v33; // rax
  struct _MDL *v34; // rax
  struct _MDL *v35; // r9
  __int64 v36; // r8
  unsigned int v37; // edx
  _QWORD *v38; // rdi
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  size_t *v43; // rax
  void *v44; // r9
  size_t *v45; // rax
  size_t v46; // rcx
  size_t v47; // rdx
  __int64 v48; // r8
  unsigned int v49; // r15d
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-89h]
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-89h]
  char v53; // [rsp+30h] [rbp-79h] BYREF
  char v54; // [rsp+31h] [rbp-78h]
  unsigned int v55; // [rsp+34h] [rbp-75h] BYREF
  unsigned int NumberOfBytes; // [rsp+38h] [rbp-71h] BYREF
  unsigned int NumberOfBytes_4; // [rsp+3Ch] [rbp-6Dh]
  PVOID P; // [rsp+40h] [rbp-69h]
  size_t *v59; // [rsp+48h] [rbp-61h]
  int v60; // [rsp+50h] [rbp-59h]
  __int128 v61; // [rsp+58h] [rbp-51h] BYREF
  PDEVICE_OBJECT v62; // [rsp+68h] [rbp-41h]
  __int64 v63; // [rsp+70h] [rbp-39h]
  _WORD *v64; // [rsp+78h] [rbp-31h]
  const void **v65; // [rsp+80h] [rbp-29h]
  _DWORD *v66; // [rsp+88h] [rbp-21h]
  void *v67; // [rsp+90h] [rbp-19h]
  GUID v68; // [rsp+98h] [rbp-11h] BYREF

  Pool2 = 0LL;
  v9 = a6;
  v66 = a5;
  v10 = a2;
  v65 = a3;
  v67 = a7;
  v64 = a4;
  v62 = a2;
  v59 = a6;
  v55 = 0;
  v68 = 0LL;
  if ( a2 )
  {
    DeviceNode = a2->DeviceObjectExtension->DeviceNode;
    if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
    {
      IoAddTriageDumpDataBlock((__int64)a2, (PVOID)a2->Size);
      DriverObject = (__int64)v10->DriverObject;
      if ( DriverObject )
      {
        IoAddTriageDumpDataBlock(DriverObject, (PVOID)(unsigned int)*(__int16 *)(DriverObject + 2));
        p_DriverName = &v10->DriverObject->DriverName;
        if ( p_DriverName->Length )
        {
          IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
          IoAddTriageDumpDataBlock(
            (__int64)v10->DriverObject->DriverName.Buffer,
            (PVOID)v10->DriverObject->DriverName.Length);
        }
      }
      v15 = (__int64)v10->DeviceObjectExtension->DeviceNode;
      if ( v15 )
      {
        v16 = (unsigned __int16 *)(v15 + 40);
        IoAddTriageDumpDataBlock(v15, (PVOID)0x388);
        if ( *v16 )
        {
          IoAddTriageDumpDataBlock((__int64)v16, (PVOID)2);
          IoAddTriageDumpDataBlock(*((_QWORD *)v16 + 1), (PVOID)*v16);
        }
        v17 = (char *)v10->DeviceObjectExtension->DeviceNode + 56;
        if ( *v17 )
        {
          IoAddTriageDumpDataBlock((__int64)v17, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *((_QWORD *)v10->DeviceObjectExtension->DeviceNode + 8),
            (PVOID)*((unsigned __int16 *)v10->DeviceObjectExtension->DeviceNode + 28));
        }
        v18 = *((_QWORD *)v10->DeviceObjectExtension->DeviceNode + 2);
        if ( v18 )
        {
          if ( *(_WORD *)(v18 + 56) )
          {
            IoAddTriageDumpDataBlock(v18 + 56, (PVOID)2);
            v19 = *((_QWORD *)v10->DeviceObjectExtension->DeviceNode + 2);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v19 + 64), (PVOID)*(unsigned __int16 *)(v19 + 56));
          }
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)v10, 0LL, 0LL);
    }
  }
  P = 0LL;
  v20 = 0LL;
  v53 = 0;
  NumberOfBytes = 0;
  v21 = 0;
  v22 = 0LL;
  DriverKsrGuid = PipGetDriverKsrGuid((PDRIVER_OBJECT)a1, &v68);
  if ( DriverKsrGuid >= 0 )
  {
    v61 = 0LL;
    DriverKsrGuid = KsrEnumeratePersistedMemory((__int64)&v68, (__int64)PipEnumeratePersistedMemory, (__int64)&v61);
    if ( DriverKsrGuid >= 0 )
    {
      if ( !DWORD2(v61) )
      {
        return (unsigned int)-1073741772;
      }
      *(_QWORD *)&v61 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * DWORD2(v61), 'apnP');
      if ( !(_QWORD)v61 )
      {
        return (unsigned int)-1073741670;
      }
      DriverKsrGuid = KsrEnumeratePersistedMemory((__int64)&v68, (__int64)PipEnumeratePersistedMemory, (__int64)&v61);
      if ( DriverKsrGuid < 0 )
      {
        return (unsigned int)DriverKsrGuid;
      }
      NumberOfBytes_4 = 0;
      if ( DWORD2(v61) )
      {
        v60 = a8;
        while ( 1 )
        {
          Pool2 = 0LL;
          if ( v21 )
          {
            goto LABEL_72;
          }
          v24 = NumberOfBytes_4;
          v63 = *(_QWORD *)(v61 + 8LL * NumberOfBytes_4);
          v25 = v63;
          KsrQueryMetadata((__int64)&v68, v63, 0LL, 0LL, (__int64)&NumberOfBytes);
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'apnP');
          if ( !Pool2 )
          {
            goto LABEL_82;
          }
          DriverKsrGuid = KsrQueryMetadata((__int64)&v68, v25, (__int64)Pool2, NumberOfBytes, (__int64)&NumberOfBytes);
          if ( DriverKsrGuid < 0 )
          {
            goto LABEL_72;
          }
          if ( NumberOfBytes < 2 )
          {
LABEL_81:
            DriverKsrGuid = -1073741637;
            goto LABEL_72;
          }
          if ( *Pool2 == 2 )
          {
            DriverKsrGuid = PipMatchPersistentMemory((ULONG_PTR)v10, v65, v64, (__int64)Pool2, 0, &v53);
            if ( DriverKsrGuid < 0 )
            {
              goto LABEL_72;
            }
            v54 = v53;
            if ( !v53 )
            {
              goto LABEL_60;
            }
            PipUnpackMetadata((__int64)Pool2, 0LL, v66);
            v26 = v54;
          }
          else
          {
            if ( *Pool2 != 1 )
            {
              goto LABEL_81;
            }
            DriverKsrGuid = PipMatchPersistentMemoryV1((ULONG_PTR)v10, (__int64)Pool2, 0, &v53);
            if ( DriverKsrGuid < 0 )
            {
              goto LABEL_72;
            }
            v26 = v53;
            v54 = v53;
          }
          if ( !v26 )
          {
            goto LABEL_60;
          }
          v27 = v63;
          LODWORD(BugCheckParameter4) = 0;
          v28 = KsrClaimPersistedMemory((__int64)&v68, v63, 0LL, 0LL, BugCheckParameter4, (__int64)&v55);
          DriverKsrGuid = v28;
          if ( v28 != -1073741789 && v28 < 0 )
          {
            goto LABEL_72;
          }
          v29 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v55, 'apnP');
          P = v29;
          if ( !v29 )
          {
LABEL_82:
            DriverKsrGuid = -1073741670;
            goto LABEL_72;
          }
          LODWORD(BugCheckParameter4a) = 0;
          DriverKsrGuid = KsrClaimPersistedMemory(
                            (__int64)&v68,
                            v27,
                            (__int64)v29,
                            v55,
                            BugCheckParameter4a,
                            (__int64)&v55);
          if ( DriverKsrGuid < 0 )
          {
            goto LABEL_72;
          }
          v30 = 0LL;
          if ( v55 )
          {
            v31 = (unsigned __int64 *)P;
            v32 = v55;
            do
            {
              v33 = *v31++;
              v30 = (v33 >> 40) + (unsigned int)v30;
              --v32;
            }
            while ( v32 );
            v10 = v62;
          }
          v34 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v30 + 48, 'apnP');
          v22 = v34;
          if ( !v34 )
          {
            goto LABEL_72;
          }
          v34->Next = 0LL;
          v35 = v34 + 1;
          v34->StartVa = 0LL;
          v36 = 0LL;
          v34->ByteOffset = 0;
          v34->ByteCount = (_DWORD)v30 << 12;
          v34->MdlFlags = 2;
          v34->Size = 8 * (v30 + 6);
          v37 = v55;
          if ( v55 )
          {
            v38 = P;
            do
            {
              v39 = v38[v36];
              v40 = v39 >> 40;
              v41 = v39 & 0xFFFFFFFFFFLL;
              if ( (_DWORD)v40 )
              {
                v42 = (unsigned int)v40;
                do
                {
                  v35->Next = (struct _MDL *)v41;
                  v35 = (struct _MDL *)((char *)v35 + 8);
                  ++v41;
                  --v42;
                }
                while ( v42 );
                v37 = v55;
              }
              v36 = (unsigned int)(v36 + 1);
            }
            while ( (unsigned int)v36 < v37 );
            v10 = v62;
          }
          v43 = (size_t *)MmMapLockedPagesSpecifyCache(v22, 0, MmCached, 0LL, 0, 0x40000010u);
          v20 = v43;
          if ( !v43 )
          {
            DriverKsrGuid = -1073741670;
            goto LABEL_75;
          }
          v44 = v67;
          if ( !v67 )
          {
            v9 = v59;
            DriverKsrGuid = -1073741789;
            *v59 = *v43;
            goto LABEL_70;
          }
          v45 = v59;
          v46 = *v20;
          v47 = *v59;
          *v59 = *v20;
          if ( v47 < v46 )
          {
            DriverKsrGuid = -1073741789;
            v9 = v45;
            goto LABEL_70;
          }
          memmove(v44, v20 + 1, *v20);
          if ( (v60 & 1) == 0 )
          {
            v24 = NumberOfBytes_4;
LABEL_60:
            v49 = v24 + 1;
            NumberOfBytes_4 = v49;
            if ( !v22 )
            {
              goto LABEL_62;
            }
            goto LABEL_61;
          }
          MmUnmapLockedPages(v20, v22);
          LOBYTE(v48) = 1;
          v20 = 0LL;
          KsrFreePersistedMemoryBlock((__int64)&v68, v63, v48);
          v49 = ++NumberOfBytes_4;
LABEL_61:
          ExFreePoolWithTag(v22, 'apnP');
          v22 = 0LL;
LABEL_62:
          ExFreePoolWithTag(Pool2, 'apnP');
          Pool2 = 0LL;
          if ( P )
          {
            ExFreePoolWithTag(P, 'apnP');
            P = 0LL;
          }
          if ( v49 >= DWORD2(v61) )
          {
            v9 = v59;
LABEL_70:
            if ( v54 )
            {
              goto LABEL_72;
            }
            break;
          }
          v21 = v54;
        }
      }
      *v9 = 0LL;
      DriverKsrGuid = -1073741772;
LABEL_72:
      if ( v20 )
      {
        MmUnmapLockedPages(v20, v22);
      }
      if ( v22 )
      {
LABEL_75:
        ExFreePoolWithTag(v22, 'apnP');
      }
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'apnP');
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 'apnP');
      }
    }
  }
  return (unsigned int)DriverKsrGuid;
}
