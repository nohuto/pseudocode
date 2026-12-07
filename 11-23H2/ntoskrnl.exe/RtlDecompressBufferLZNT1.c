/*
 * XREFs of RtlDecompressBufferLZNT1
 * Callers:
 *     <none>
 * Callees:
 *     KeInitializeEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     LZNT1DecompressChunk
 *     LZNT1DecompressChunkNewThread
 *     memmove
 *     memset
 */

__int64 __fastcall RtlDecompressBufferLZNT1(
        struct _LIST_ENTRY *a1,
        unsigned int a2,
        __int16 *a3,
        unsigned int a4,
        int a5,
        unsigned int *a6)
{
  __int16 *v6; // rsi
  int v7; // edi
  unsigned __int64 v8; // r15
  struct _LIST_ENTRY *v10; // r14
  struct _LIST_ENTRY *v11; // r12
  __int16 v12; // bx
  __int64 v13; // rcx
  __int64 v14; // r13
  int v15; // ebx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // edx
  size_t v19; // r8
  struct _LIST_ENTRY *v20; // r13
  unsigned int *v21; // rax
  _KEVENT Event; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-8h] BYREF
  int v25; // [rsp+90h] [rbp+40h]
  unsigned int v26; // [rsp+98h] [rbp+48h] BYREF

  v25 = (int)a1;
  v6 = a3;
  v26 = 0;
  v7 = 0;
  memset(&Event, 0, sizeof(Event));
  v8 = (unsigned __int64)a3 + a4;
  v10 = a1;
  v11 = (struct _LIST_ENTRY *)((char *)a1 + a2);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v24 = 1LL;
  if ( a4 < 2 )
  {
    *a6 = 0;
    goto LABEL_27;
  }
  v12 = *v6;
  while ( 1 )
  {
    v13 = (v12 & 0xFFFu) + 3;
    if ( (unsigned __int64)v6 + v13 > v8 )
    {
LABEL_25:
      v21 = a6;
      goto LABEL_26;
    }
    v14 = (unsigned int)v13;
    if ( v12 >= 0 )
    {
      if ( (unsigned int)v13 < 2uLL )
      {
        goto LABEL_25;
      }
      v17 = v13 - 2;
      v18 = v17;
      v26 = v17;
      if ( (struct _LIST_ENTRY *)((char *)v10 + v17) > v11 )
      {
        v17 = (_DWORD)v11 - (_DWORD)v10;
        v26 = (_DWORD)v11 - (_DWORD)v10;
        v18 = (_DWORD)v11 - (_DWORD)v10;
      }
      if ( (unsigned __int64)v6 + v17 + 2 > v8 )
      {
        goto LABEL_25;
      }
      memmove(v10, v6 + 1, v18);
      goto LABEL_16;
    }
    v15 = a5;
    if ( !a5 )
    {
      v7 = LZNT1DecompressChunk(v10, v11, (_BYTE *)v6 + 2, (__int64)v6 + v13, &v26);
      if ( v7 < 0 )
      {
LABEL_10:
        *a6 = v26;
        goto LABEL_28;
      }
LABEL_16:
      v16 = v26;
      goto LABEL_17;
    }
    v7 = LZNT1DecompressChunkNewThread(
           (__int64)&Event,
           v10,
           v11,
           (void (__fastcall *)(void *))(v6 + 1),
           (__int64)v6 + v13,
           a5);
    if ( v7 < 0 )
    {
      goto LABEL_10;
    }
    v16 = v15;
    v26 = v15;
LABEL_17:
    v6 = (__int16 *)((char *)v6 + v14);
    v10 = (struct _LIST_ENTRY *)((char *)v10 + v16);
    if ( v10 == v11 )
    {
      break;
    }
    if ( (unsigned __int64)v6 > v8 - 2 )
    {
      break;
    }
    v12 = *v6;
    if ( !*v6 )
    {
      break;
    }
    if ( v16 < 0x1000 )
    {
      v19 = (int)(4096 - v16);
      v20 = (struct _LIST_ENTRY *)((char *)v10 + v19);
      if ( (struct _LIST_ENTRY *)((char *)v10 + v19) >= v11 )
      {
        break;
      }
      memset(v10, 0, v19);
      v10 = v20;
    }
  }
  v21 = a6;
  if ( (unsigned __int64)v6 <= v8 )
  {
    *a6 = (_DWORD)v10 - v25;
    goto LABEL_28;
  }
LABEL_26:
  *v21 = (unsigned int)v6;
LABEL_27:
  v7 = -1073741246;
LABEL_28:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v24, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent(&Event, 0, 0);
  }
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( v7 >= 0 && v24 < 0 )
  {
    return (unsigned int)HIDWORD(v24);
  }
  return (unsigned int)v7;
}
