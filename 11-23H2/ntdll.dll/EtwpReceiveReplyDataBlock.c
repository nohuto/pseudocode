/*
 * XREFs of EtwpReceiveReplyDataBlock
 * Callers:
 *     EtwSendNotification
 * Callees:
 *     NtTraceControl
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlNtStatusToDosError
 */

__int64 __fastcall EtwpReceiveReplyDataBlock(
        int a1,
        int a2,
        char a3,
        unsigned int a4,
        char *ReturnLength,
        ULONG OutputBufferLength,
        _DWORD *a7,
        _DWORD *a8,
        int OutputBuffer)
{
  char *v9; // r13
  int v10; // r14d
  unsigned __int32 v11; // ebx
  char *v12; // rdi
  __int64 v13; // r15
  char *Heap; // r12
  PVOID v15; // rsi
  unsigned int v16; // eax
  NTSTATUS v17; // r8d
  unsigned int v18; // ecx
  ULONG v20; // eax
  _DWORD *v21; // r8
  __int64 v22; // r9
  _DWORD *v23; // rax
  int v24; // [rsp+30h] [rbp-28h]
  ULONG v25; // [rsp+34h] [rbp-24h] BYREF
  _DWORD InputBuffer[2]; // [rsp+38h] [rbp-20h] BYREF
  char *v27; // [rsp+40h] [rbp-18h]
  _DWORD *v28; // [rsp+48h] [rbp-10h]
  char v29; // [rsp+A0h] [rbp+48h]

  v27 = 0LL;
  v9 = 0LL;
  v28 = 0LL;
  v10 = 0;
  v24 = 0;
  v11 = 0;
  v12 = ReturnLength;
  v13 = 0LL;
  Heap = 0LL;
  v29 = 0;
  v15 = 0LL;
  InputBuffer[0] = a1;
  v16 = a4;
  if ( OutputBuffer != 4 && OutputBuffer != 11 )
  {
LABEL_3:
    if ( v16 )
    {
      while ( 1 )
      {
        InputBuffer[1] = a2;
        v17 = NtTraceControl(EtwReceiveReplyDataBlock, InputBuffer, 8u, v12, OutputBufferLength, (PULONG)&ReturnLength);
        if ( !a2 )
        {
          v11 = 1460;
          goto LABEL_16;
        }
        v18 = ((_DWORD)ReturnLength + 7) & 0xFFFFFFF8;
        LODWORD(ReturnLength) = v18;
        if ( !v17 )
        {
          break;
        }
        v20 = RtlNtStatusToDosError(v17);
        v11 = v20;
        if ( !v20 )
        {
          v18 = (unsigned int)ReturnLength;
          goto LABEL_7;
        }
        if ( v20 != 122 )
        {
LABEL_10:
          if ( (_DWORD)v13 )
          {
            if ( *((_DWORD *)v9 + 1) == 1 )
            {
              v11 = NtTraceControl(EtwGetPrivateSessionTraceHandle, v15, 8 * v13, &OutputBuffer, 2u, &v25);
              if ( !v11 && v25 == 2 )
              {
                *((_WORD *)v9 + 4) = OutputBuffer;
              }
            }
          }
          goto LABEL_11;
        }
        v24 += (int)ReturnLength;
        v29 = 1;
LABEL_9:
        if ( ++v10 >= a4 )
        {
          goto LABEL_10;
        }
      }
      v11 = 0;
LABEL_7:
      if ( !a3 )
      {
        if ( v27 )
        {
          if ( *((_DWORD *)v12 + 1) >= 0xF8u )
          {
            if ( *((_DWORD *)v12 + 19) == 1 )
            {
              *((_DWORD *)v15 + 2 * v13) = *((_DWORD *)v12 + 8);
              *((_WORD *)v15 + 4 * v13 + 2) = *((_WORD *)v12 + 40);
              *((_WORD *)v15 + 4 * v13 + 3) = *((_WORD *)v12 + 118);
              v18 = (unsigned int)ReturnLength;
            }
            v13 = (unsigned int)(v13 + 1);
            if ( (_DWORD)v13 == 1 )
            {
              v12 = Heap;
            }
            else if ( *((_DWORD *)v12 + 19) != 1 )
            {
              v21 = v9 + 104;
              v22 = 4LL;
              do
              {
                *v21 += *(_DWORD *)((char *)v21 + v12 + 72 - v9);
                ++v21;
                --v22;
              }
              while ( v22 );
            }
          }
        }
        else
        {
          v23 = v12 + 8;
          *((_DWORD *)v12 + 2) = v18;
          v18 = (unsigned int)ReturnLength;
          v12 += (unsigned int)ReturnLength;
          v28 = v23;
          OutputBufferLength -= (unsigned int)ReturnLength;
        }
      }
      v24 += v18;
      goto LABEL_9;
    }
LABEL_11:
    *a7 = v10;
    *a8 = v24;
    if ( v28 )
    {
      *v28 = 0;
    }
    if ( !v11 && v29 )
    {
      v11 = 122;
    }
LABEL_16:
    if ( !Heap )
    {
      goto LABEL_17;
    }
    goto LABEL_24;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, OutputBufferLength);
  if ( !Heap )
  {
    return 8;
  }
  v9 = v12 + 72;
  v27 = v12;
  v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * a4);
  if ( v15 )
  {
    v16 = a4;
    goto LABEL_3;
  }
  v11 = 8;
LABEL_24:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_17:
  if ( v15 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  }
  return v11;
}
