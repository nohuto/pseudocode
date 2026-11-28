/*
 * XREFs of BasepWriteRestartState @ 0x1800FA184
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 * Callees:
 *     CreateEventA @ 0x18001E110 (CreateEventA.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     WriteFile @ 0x180043730 (WriteFile.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     GetOverlappedResultEx @ 0x180071FE0 (GetOverlappedResultEx.c)
 *     SetFilePointer @ 0x180086F40 (SetFilePointer.c)
 *     FeatureServicing_40851744_EnableKey @ 0x1800BB018 (FeatureServicing_40851744_EnableKey.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall BasepWriteRestartState(HANDLE hFile, _OWORD *lpBuffer, int a3, unsigned int a4)
{
  SIZE_T v4; // rsi
  unsigned int OverlappedResult; // ebx
  _OWORD *v9; // rdi
  int v10; // eax
  _OWORD *Heap; // rax
  _OWORD *v12; // rdx
  BOOL v14; // [rsp+30h] [rbp-48h]
  DWORD NumberOfBytesTransferred; // [rsp+34h] [rbp-44h] BYREF
  PVOID P; // [rsp+38h] [rbp-40h]
  struct _OVERLAPPED Overlapped; // [rsp+40h] [rbp-38h] BYREF

  v4 = a4;
  OverlappedResult = 0;
  v14 = 0;
  memset(&Overlapped, 0, 24);
  NumberOfBytesTransferred = 0;
  v9 = 0LL;
  P = 0LL;
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  v10 = EnableFeatureServicing_40851744;
  if ( EnableFeatureServicing_40851744 != 1 )
  {
    if ( EnableFeatureServicing_40851744 )
      v10 = (unsigned __int8)FeatureServicing_40851744_EnableKey();
    else
      v10 = 0;
  }
  if ( Overlapped.hEvent && (v10 || SetFilePointer(hFile, 0, 0LL, 0) != -1) )
  {
    if ( a3 )
    {
      if ( (unsigned int)v4 < 0x38 )
      {
        BaseSetLastNTError(-1073741811);
        goto LABEL_22;
      }
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v4);
      v9 = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
        OverlappedResult = 0;
        goto LABEL_22;
      }
      memset_0(Heap, 0, v4);
      *v9 = *lpBuffer;
      v9[1] = lpBuffer[1];
      v9[2] = lpBuffer[2];
      *((_QWORD *)v9 + 6) = *((_QWORD *)lpBuffer + 6);
      v12 = v9;
    }
    else
    {
      LODWORD(v4) = 56;
      v12 = lpBuffer;
    }
    v14 = WriteFile(hFile, v12, v4, 0LL, &Overlapped);
    OverlappedResult = v14;
    if ( v14 || GetLastError() == 997 )
    {
      OverlappedResult = GetOverlappedResultEx(
                           HANDLE_FLAG_INHERIT,
                           &Overlapped,
                           &NumberOfBytesTransferred,
                           0xFFFFFFFF,
                           0);
      v14 = OverlappedResult;
    }
    if ( OverlappedResult )
    {
      if ( NumberOfBytesTransferred != (_DWORD)v4 )
        OverlappedResult = 0;
      v14 = OverlappedResult;
    }
  }
LABEL_22:
  if ( v9 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    OverlappedResult = v14;
  }
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  return OverlappedResult;
}
