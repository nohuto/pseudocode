/*
 * XREFs of BasepWriteRestartState @ 0x18011581C
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     GetOverlappedResult @ 0x180019F30 (GetOverlappedResult.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DE0 (CreateEventExA.c)
 *     WriteFile @ 0x1800B44C0 (WriteFile.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

__int64 __fastcall BasepWriteRestartState(HANDLE hFile, _OWORD *lpBuffer, int a3, unsigned int a4)
{
  SIZE_T v4; // rdi
  NTSTATUS v8; // ecx
  _OWORD *v9; // rbx
  DWORD v10; // r8d
  _OWORD *v11; // rdx
  unsigned int v12; // ecx
  unsigned int OverlappedResult; // [rsp+30h] [rbp-58h]
  DWORD NumberOfBytesTransferred; // [rsp+38h] [rbp-50h] BYREF
  int v16; // [rsp+3Ch] [rbp-4Ch]
  PVOID P; // [rsp+40h] [rbp-48h]
  struct _OVERLAPPED Overlapped; // [rsp+48h] [rbp-40h] BYREF

  v4 = a4;
  OverlappedResult = 0;
  memset(&Overlapped, 0, 24);
  NumberOfBytesTransferred = 0;
  P = 0LL;
  Overlapped.hEvent = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  if ( Overlapped.hEvent )
  {
    if ( a3 )
    {
      if ( (unsigned int)v4 < 0x38 )
      {
        v8 = -1073741811;
LABEL_5:
        BaseSetLastNTError(v8);
        goto LABEL_17;
      }
      P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v4);
      if ( !P )
      {
        v8 = -1073741801;
        goto LABEL_5;
      }
      v9 = P;
      memset_0(P, 0, v4);
      *(_OWORD *)P = *lpBuffer;
      v9[1] = lpBuffer[1];
      v9[2] = lpBuffer[2];
      *((_QWORD *)v9 + 6) = *((_QWORD *)lpBuffer + 6);
      v16 = v4;
      v10 = v4;
      v11 = v9;
    }
    else
    {
      v16 = 56;
      v10 = 56;
      v11 = lpBuffer;
    }
    OverlappedResult = WriteFile(hFile, v11, v10, 0LL, &Overlapped);
    if ( OverlappedResult || NtCurrentTeb()->LastErrorValue == 997 )
      OverlappedResult = GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesTransferred, 1);
    v12 = OverlappedResult;
    if ( OverlappedResult )
    {
      if ( NumberOfBytesTransferred != v16 )
        v12 = 0;
      OverlappedResult = v12;
    }
  }
LABEL_17:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  return OverlappedResult;
}
