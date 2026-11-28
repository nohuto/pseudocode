/*
 * XREFs of WriteConsoleOutputInternal @ 0x1800ADC64
 * Callers:
 *     WriteConsoleOutputW @ 0x1800ADC40 (WriteConsoleOutputW.c)
 *     WriteConsoleOutputA @ 0x18016C080 (WriteConsoleOutputA.c)
 * Callees:
 *     CopyRectangle @ 0x1800ADF10 (CopyRectangle.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall WriteConsoleOutputInternal(void *a1, void *a2, int a3, unsigned int a4, __int16 *a5, char a6)
{
  __int16 v6; // edi^2
  __int16 v7; // si
  __int16 v8; // dx
  __int16 v9; // si
  __int16 v10; // cx
  unsigned int v11; // r8d
  int v12; // r10d
  __int16 v13; // r14
  unsigned int v14; // r12d
  char *Heap; // r15
  int v16; // ebx
  HANDLE ConsoleHandle; // rcx
  NTSTATUS v19; // ecx
  ULONG v20; // eax
  ULONG v21; // eax
  int v22; // [rsp+50h] [rbp-B0h]
  char v23; // [rsp+68h] [rbp-98h] BYREF
  void *Src; // [rsp+70h] [rbp-90h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v26[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27; // [rsp+98h] [rbp-68h] BYREF
  char v28; // [rsp+A0h] [rbp-60h]
  PVOID InputBuffer; // [rsp+100h] [rbp+0h] BYREF
  int v30; // [rsp+108h] [rbp+8h]
  int v31; // [rsp+10Ch] [rbp+Ch]
  int v32; // [rsp+110h] [rbp+10h]
  _DWORD *v33; // [rsp+118h] [rbp+18h]
  int v34; // [rsp+120h] [rbp+20h]
  char *v35; // [rsp+128h] [rbp+28h]
  int v36; // [rsp+130h] [rbp+30h]
  __int64 *v37; // [rsp+138h] [rbp+38h]

  IoStatusBlock.Pointer = a1;
  v6 = HIWORD(a3);
  v28 = a6;
  v7 = a5[2];
  Src = a2;
  v8 = *a5;
  v9 = v7 - *a5 + 1;
  LOWORD(v22) = v9;
  if ( v9 > (__int16)a3 - (__int16)a4 )
  {
    v9 = a3 - a4;
    LOWORD(v22) = a3 - a4;
  }
  v10 = a5[1];
  v11 = HIWORD(a4);
  LOWORD(a4) = a5[3] - v10 + 1;
  v12 = v6 - SHIWORD(a4);
  HIWORD(v22) = a4;
  if ( (__int16)a4 > v12 )
    HIWORD(v22) = v6 - v11;
  v13 = v6 - v11;
  if ( (__int16)a4 <= v12 )
    v13 = a5[3] - v10 + 1;
  if ( v9 <= 0 || v13 <= 0 )
  {
    v19 = -1073741811;
    goto LABEL_23;
  }
  LOWORD(v27) = *a5;
  WORD1(v27) = v10;
  WORD2(v27) = v9 + v8 - 1;
  HIWORD(v27) = v13 + v10 - 1;
  v14 = 4 * v9 * v13;
  if ( v14 <= 4 )
  {
    Heap = &v23;
    goto LABEL_11;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  if ( !Heap )
  {
    v19 = -1073741801;
LABEL_23:
    v21 = RtlNtStatusToDosError(v19);
    RtlSetLastWin32Error(v21);
    return 0LL;
  }
LABEL_11:
  v16 = CopyRectangle(Src, v22, 0);
  if ( v16 >= 0 )
  {
    ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
    if ( (__int64)ConsoleHandle <= 0 )
    {
      v16 = -1073741816;
    }
    else
    {
      v33 = v26;
      v37 = &v27;
      InputBuffer = IoStatusBlock.Pointer;
      v26[1] = 10;
      v36 = 10;
      v26[0] = 33554449;
      v32 = 18;
      v30 = 2;
      v31 = 1;
      v34 = 4 * v9 * v13;
      v35 = Heap;
      v16 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x40u, 0LL, 0);
    }
  }
  if ( Heap != &v23 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  *(_QWORD *)a5 = v27;
  if ( v16 < 0 )
  {
    v20 = RtlNtStatusToDosError(v16);
    RtlSetLastWin32Error(v20);
  }
  return v16 >= 0;
}
