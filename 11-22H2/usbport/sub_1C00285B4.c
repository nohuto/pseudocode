/*
 * XREFs of sub_1C00285B4 @ 0x1C00285B4
 * Callers:
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 */

__int64 __fastcall sub_1C00285B4(__int64 a1)
{
  ULONG_PTR v1; // rdi
  ULONG OutputBufferLength; // r14d
  unsigned int v4; // r15d
  ULONG *OutputBuffer; // rsi
  _IRP *v6; // rax
  NTSTATUS Status; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // eax
  char **v15; // r14
  __int64 Pool2; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int32 v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  void *v24; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  OutputBufferLength = 336;
  v4 = 0;
  while ( 1 )
  {
    if ( !OutputBufferLength || (OutputBuffer = (ULONG *)ExAllocatePool2(64LL, OutputBufferLength, 1885500277LL)) == 0LL )
    {
      v22 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_DWORD *)v23 = 827544149;
        *(_QWORD *)(v23 + 8) = a1;
        *(_QWORD *)(v23 + 16) = v1;
        *(_QWORD *)(v23 + 24) = 0LL;
      }
      Status = -1073741670;
      goto LABEL_41;
    }
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v6 = IoBuildDeviceIoControlRequest(
           0x2A0004u,
           *(PDEVICE_OBJECT *)(v1 + 1032),
           0LL,
           0,
           OutputBuffer,
           OutputBufferLength,
           1u,
           &Event,
           &IoStatusBlock);
    if ( !v6 )
    {
      v20 = *(_QWORD *)(a1 + 64);
      Status = -1073741670;
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 844321365;
        *(_QWORD *)(v21 + 8) = a1;
        *(_QWORD *)(v21 + 16) = -1073741670LL;
        *(_QWORD *)(v21 + 24) = 0LL;
      }
      goto LABEL_35;
    }
    Status = IofCallDriver(*(PDEVICE_OBJECT *)(v1 + 1032), v6);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status != -2147483643 )
      break;
    v8 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v8 + 40) )
    {
      v9 = *(_QWORD *)(v8 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      ++v4;
      *(_DWORD *)v9 = 861098581;
      *(_QWORD *)(v9 + 8) = a1;
      *(_QWORD *)(v9 + 16) = IoStatusBlock.Information;
      *(_QWORD *)(v9 + 24) = v4;
    }
    else
    {
      ++v4;
    }
    OutputBufferLength = *OutputBuffer;
    ExFreePoolWithTag(OutputBuffer, 0x70627375u);
    OutputBuffer = 0LL;
    if ( v4 >= 2 )
      goto LABEL_14;
  }
  if ( Status >= 0 )
  {
    if ( OutputBuffer[1] == 1 )
    {
      v14 = *((unsigned __int16 *)OutputBuffer + 6);
      v15 = (char **)(v1 + 1512);
      if ( v1 != -1512LL )
      {
        *v15 = 0LL;
        if ( (_WORD)v14 )
        {
          Pool2 = ExAllocatePool2(64LL, v14, 1885500277LL);
          if ( Pool2 )
            *v15 = (char *)Pool2;
        }
      }
      if ( *v15 )
      {
        sub_1C001F740(*v15, (char *)OutputBuffer + 8, *((unsigned __int16 *)OutputBuffer + 6));
        *(_DWORD *)(v1 + 1520) = *((unsigned __int16 *)OutputBuffer + 6);
        *(_DWORD *)(v1 + 1360) = 1;
        *(_BYTE *)(v1 + 2096) = 1;
        v19 = _InterlockedIncrement(&dword_1C00497D0);
        *(_DWORD *)(v1 + 1352) = HIWORD(v19);
        *(_DWORD *)(v1 + 1348) = (unsigned __int16)v19;
      }
      else
      {
        v17 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v17 + 40) )
        {
          v18 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v18 = 894653013;
          *(_QWORD *)(v18 + 8) = a1;
          *(_QWORD *)(v18 + 16) = v1;
          *(_QWORD *)(v18 + 24) = 0LL;
        }
        Status = -1073741670;
      }
    }
    else if ( OutputBuffer[1] == 2 )
    {
      *(_DWORD *)(v1 + 1344) = OutputBuffer[2];
      *(_DWORD *)(v1 + 1348) = *((unsigned __int16 *)OutputBuffer + 6);
      *(_DWORD *)(v1 + 1352) = *((unsigned __int16 *)OutputBuffer + 7);
      *(_OWORD *)(v1 + 1376) = *((_OWORD *)OutputBuffer + 1);
      *(_OWORD *)(v1 + 1392) = *((_OWORD *)OutputBuffer + 2);
      *(_OWORD *)(v1 + 1408) = *((_OWORD *)OutputBuffer + 3);
      *(_OWORD *)(v1 + 1424) = *((_OWORD *)OutputBuffer + 4);
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v12 + 40) )
      {
        v13 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v13 = 911430229;
        *(_QWORD *)(v13 + 8) = a1;
        *(_QWORD *)(v13 + 16) = (int)OutputBuffer[1];
        *(_QWORD *)(v13 + 24) = 0LL;
      }
      Status = -1073741822;
    }
    goto LABEL_35;
  }
LABEL_14:
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 877875797;
    *(_QWORD *)(v11 + 8) = a1;
    *(_QWORD *)(v11 + 16) = Status;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  if ( OutputBuffer )
LABEL_35:
    ExFreePoolWithTag(OutputBuffer, 0x70627375u);
  if ( Status >= 0 )
    return (unsigned int)Status;
LABEL_41:
  v24 = *(void **)(v1 + 1512);
  if ( v24 )
  {
    ExFreePoolWithTag(v24, 0x70627375u);
    *(_QWORD *)(v1 + 1512) = 0LL;
    *(_DWORD *)(v1 + 1520) = 0;
  }
  return (unsigned int)Status;
}
