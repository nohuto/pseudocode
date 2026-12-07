/*
 * XREFs of PspAssignCpuPartitionsToProcess
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAssignCpuPartitionsToProcess
 *     ObfDereferenceObjectWithTag
 *     PspReferenceCpuPartitionByHandle
 */

__int64 __fastcall PspAssignCpuPartitionsToProcess(__int64 a1, char a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v6; // rdi
  char v8; // si
  _QWORD *Pool2; // r14
  _QWORD *v10; // r15
  PVOID v11; // rax
  __int64 v12; // r9
  void *v13; // rbx
  __int64 v14; // r13
  signed __int64 v15; // r12
  int v16; // esi
  PVOID *v17; // r15

  v6 = 0LL;
  v8 = a2;
  if ( a4 - 1 > 0x7FF )
  {
    return (unsigned int)-1073741811;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a4, 'PpsP');
  v10 = Pool2;
  v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * a4, 'PpsP');
  v13 = v11;
  if ( Pool2 && v11 )
  {
    if ( a4 )
    {
      v14 = a3 - (_QWORD)Pool2;
      v15 = (_BYTE *)v11 - (_BYTE *)Pool2;
      while ( 1 )
      {
        v16 = PspReferenceCpuPartitionByHandle(*(_QWORD *)((char *)v10 + v14), 4, v8, v12, &Pool2[v6]);
        if ( v16 < 0 )
        {
          break;
        }
        v6 = (unsigned int)(v6 + 1);
        v8 = a2;
        *(_QWORD *)((char *)v10 + v15) = *v10;
        ++v10;
        if ( (unsigned int)v6 >= a4 )
        {
          goto LABEL_8;
        }
      }
    }
    else
    {
LABEL_8:
      v16 = KeAssignCpuPartitionsToProcess((__int64)v13, a4, a1, a5);
    }
    goto LABEL_10;
  }
  v16 = -1073741670;
  if ( Pool2 )
  {
LABEL_10:
    if ( (_DWORD)v6 )
    {
      v17 = (PVOID *)Pool2;
      do
      {
        if ( *v17 != PspSystemCpuPartition )
        {
          ObfDereferenceObjectWithTag(*v17, 'PpsP');
        }
        ++v17;
        --v6;
      }
      while ( v6 );
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  return (unsigned int)v16;
}
