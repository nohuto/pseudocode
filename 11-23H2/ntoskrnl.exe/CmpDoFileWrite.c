/*
 * XREFs of CmpDoFileWrite
 * Callers:
 *     CmpFileWrite
 *     CmpWriteOffsetArrayToFile
 * Callees:
 *     CmpAllocatePool
 *     CmpCreateEvent
 *     CmpSetIoPriorityThread
 *     CmpSetPriorityThread
 *     CmpSetRespectIoPriorityThread
 *     CmSiFreeMemory
 *     KeWaitForMultipleObjects
 *     ObfDereferenceObject
 *     ZwClose
 *     ZwWriteFile
 */

__int64 __fastcall CmpDoFileWrite(void *a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  ULONG v7; // esi
  char *Pool; // rbx
  unsigned int v9; // r13d
  unsigned int v10; // eax
  _DWORD *v11; // r14
  char *Buffer; // rdi
  unsigned int v13; // ebp
  __int64 v14; // rax
  HANDLE *v15; // r12
  HANDLE v16; // rdx
  int Event; // edi
  ULONG Length; // r15d
  unsigned int v19; // ebp
  HANDLE *v20; // rsi
  unsigned int v22; // ecx
  int *v23; // rax
  int v24; // [rsp+50h] [rbp-58h]
  int v25; // [rsp+54h] [rbp-54h]
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-50h] BYREF
  char *v27; // [rsp+60h] [rbp-48h]
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-40h]
  char v30; // [rsp+B8h] [rbp+10h]
  char v33; // [rsp+D8h] [rbp+30h]

  ByteOffset.QuadPart = 0LL;
  v30 = 0;
  v25 = 0;
  v24 = 0;
  v7 = 0;
  Pool = (char *)CmpAllocatePool(POOL_FLAG_NON_PAGED, 0x1400uLL, 0x77624D43u);
  if ( Pool )
  {
    if ( (a5 & 1) != 0 )
    {
      v24 = CmpSetIoPriorityThread((__int64)KeGetCurrentThread(), 0);
      v25 = CmpSetPriorityThread((ULONG_PTR)KeGetCurrentThread(), 4);
      v30 = 1;
    }
    v33 = CmpSetRespectIoPriorityThread((__int64)KeGetCurrentThread(), 1);
    v9 = 0;
    if ( a4 )
    {
      v10 = a4;
      v11 = (_DWORD *)(a3 + 16);
      while ( 1 )
      {
        Buffer = (char *)*((_QWORD *)v11 - 1);
        v13 = *v11;
        ByteOffset.QuadPart = (unsigned int)*(v11 - 4);
        v27 = Buffer;
        if ( v13 )
        {
          break;
        }
LABEL_16:
        ++v9;
        v11 += 6;
        if ( v9 >= v10 )
        {
          goto LABEL_17;
        }
      }
      while ( 1 )
      {
        v14 = v7;
        v15 = (HANDLE *)&Pool[8 * v7];
        v16 = *v15;
        if ( !*v15 )
        {
          Event = CmpCreateEvent(SynchronizationEvent, (HANDLE *)&Pool[8 * v7], (PVOID *)&Pool[8 * v7 + 512]);
          if ( Event < 0 )
          {
            goto LABEL_18;
          }
          v16 = *v15;
          Buffer = v27;
          v14 = v7;
        }
        Length = 0x100000;
        if ( v13 < 0x100000 )
        {
          Length = v13;
        }
        IoStatusBlock = (PIO_STATUS_BLOCK)&Pool[16 * v14 + 4096];
        if ( ZwWriteFile(a1, v16, 0LL, 0LL, IoStatusBlock, Buffer, Length, &ByteOffset, 0LL) < 0 )
        {
          Length = 0x10000;
          if ( v13 < 0x10000 )
          {
            Length = v13;
          }
          Event = ZwWriteFile(a1, *v15, 0LL, 0LL, IoStatusBlock, Buffer, Length, &ByteOffset, 0LL);
          if ( Event < 0 )
          {
            goto LABEL_18;
          }
          Buffer = v27;
        }
        v13 -= Length;
        ByteOffset.QuadPart += Length;
        Buffer += Length;
        ++v7;
        v27 = Buffer;
        if ( v7 == 64 )
        {
          break;
        }
LABEL_14:
        if ( !v13 )
        {
          v10 = a4;
          goto LABEL_16;
        }
      }
      KeWaitForMultipleObjects(0x40u, (PVOID *)Pool + 64, WaitAll, Executive, 0, 0, 0LL, (PKWAIT_BLOCK)(Pool + 1024));
      v22 = 0;
      v23 = (int *)(Pool + 4096);
      v7 = 0;
      while ( 1 )
      {
        Event = *v23;
        if ( *v23 < 0 )
        {
          break;
        }
        ++v22;
        v23 += 4;
        if ( v22 >= 0x40 )
        {
          Buffer = v27;
          goto LABEL_14;
        }
      }
    }
    else
    {
LABEL_17:
      Event = 0;
LABEL_18:
      if ( v7 )
      {
        KeWaitForMultipleObjects(v7, (PVOID *)Pool + 64, WaitAll, Executive, 0, 0, 0LL, (PKWAIT_BLOCK)(Pool + 1024));
      }
    }
    if ( v30 )
    {
      CmpSetIoPriorityThread((__int64)KeGetCurrentThread(), v24);
      CmpSetPriorityThread((ULONG_PTR)KeGetCurrentThread(), v25);
    }
    CmpSetRespectIoPriorityThread((__int64)KeGetCurrentThread(), v33);
    v19 = 0;
    v20 = (HANDLE *)Pool;
    do
    {
      if ( !*v20 )
      {
        break;
      }
      ObfDereferenceObject(v20[64]);
      ZwClose(*v20);
      ++v19;
      ++v20;
    }
    while ( v19 < 0x40 );
    CmSiFreeMemory((PPRIVILEGE_SET)Pool);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Event;
}
