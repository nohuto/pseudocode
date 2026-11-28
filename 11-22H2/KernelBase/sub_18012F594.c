/*
 * XREFs of sub_18012F594 @ 0x18012F594
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     WriteFile @ 0x18002BAE0 (WriteFile.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     CreateEventA @ 0x18004FE70 (CreateEventA.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     GetOverlappedResultEx @ 0x1800FF000 (GetOverlappedResultEx.c)
 */

__int64 __fastcall sub_18012F594(HANDLE hFile, _OWORD *lpBuffer, int a3, unsigned int a4)
{
  SIZE_T v4; // rsi
  unsigned int OverlappedResult; // ebx
  _OWORD *v9; // rdi
  _OWORD *Heap; // rax
  _OWORD *v11; // rdx
  BOOL v13; // [rsp+30h] [rbp-48h]
  DWORD NumberOfBytesTransferred; // [rsp+34h] [rbp-44h] BYREF
  PVOID P; // [rsp+38h] [rbp-40h]
  struct _OVERLAPPED Overlapped; // [rsp+40h] [rbp-38h] BYREF

  v4 = a4;
  OverlappedResult = 0;
  v13 = 0;
  memset(&Overlapped, 0, 24);
  NumberOfBytesTransferred = 0;
  v9 = 0LL;
  P = 0LL;
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( Overlapped.hEvent )
  {
    if ( a3 )
    {
      if ( (unsigned int)v4 < 0x38 )
      {
        sub_18002BF60(-1073741811);
        goto LABEL_16;
      }
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, v4);
      v9 = Heap;
      P = Heap;
      if ( !Heap )
      {
        sub_18002BF60(-1073741801);
        OverlappedResult = 0;
        goto LABEL_16;
      }
      memset(Heap, 0, v4);
      *v9 = *lpBuffer;
      v9[1] = lpBuffer[1];
      v9[2] = lpBuffer[2];
      *((_QWORD *)v9 + 6) = *((_QWORD *)lpBuffer + 6);
      v11 = v9;
    }
    else
    {
      LODWORD(v4) = 56;
      v11 = lpBuffer;
    }
    v13 = WriteFile(hFile, v11, v4, 0LL, &Overlapped);
    OverlappedResult = v13;
    if ( v13 || GetLastError() == 997 )
    {
      OverlappedResult = GetOverlappedResultEx(
                           HANDLE_FLAG_INHERIT,
                           &Overlapped,
                           &NumberOfBytesTransferred,
                           0xFFFFFFFF,
                           0);
      v13 = OverlappedResult;
    }
    if ( OverlappedResult )
    {
      if ( NumberOfBytesTransferred != (_DWORD)v4 )
        OverlappedResult = 0;
      v13 = OverlappedResult;
    }
  }
LABEL_16:
  if ( v9 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    OverlappedResult = v13;
  }
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  return OverlappedResult;
}
