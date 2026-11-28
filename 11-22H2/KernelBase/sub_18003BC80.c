/*
 * XREFs of sub_18003BC80 @ 0x18003BC80
 * Callers:
 *     sub_18003C27C @ 0x18003C27C (sub_18003C27C.c)
 *     WerRegisterCustomMetadata_0 @ 0x180064B1C (WerRegisterCustomMetadata_0.c)
 *     WerRegisterFile_0 @ 0x180064D8C (WerRegisterFile_0.c)
 *     WerRegisterRuntimeExceptionModule_0 @ 0x1800B0BBC (WerRegisterRuntimeExceptionModule_0.c)
 *     WerRegisterAdditionalProcess_0 @ 0x1801717F8 (WerRegisterAdditionalProcess_0.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18003BC50 @ 0x18003BC50 (sub_18003BC50.c)
 *     sub_18003BE90 @ 0x18003BE90 (sub_18003BE90.c)
 *     GetSystemInfo @ 0x18003BF90 (GetSystemInfo.c)
 *     sub_18007A158 @ 0x18007A158 (sub_18007A158.c)
 *     VirtualAllocExNuma @ 0x18007AD50 (VirtualAllocExNuma.c)
 *     VirtualFreeEx @ 0x180088270 (VirtualFreeEx.c)
 */

char *__fastcall sub_18003BC80(_QWORD *a1, unsigned __int64 a2)
{
  char v3; // si
  _QWORD *v4; // rbx
  char v5; // r15
  bool v6; // r13
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  SIZE_T v9; // r14
  unsigned int v10; // ecx
  char *v11; // r14
  __int64 v12; // rax
  _SYSTEM_INFO SystemInfo; // [rsp+40h] [rbp-58h] BYREF

  v3 = 0;
  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid arguments\n", 361);
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v7 = a2 + 40;
  if ( a2 + 40 < a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Arithmetic overflow when calculating block size\n", 374LL);
    return 0LL;
  }
  v8 = a2 + 47;
  v9 = -1LL;
  if ( v7 + 7 >= v7 )
    v9 = v7 + 7;
  if ( v8 >= v7 )
    v9 &= 0xFFFFFFFFFFFFFFF8uLL;
  if ( v7 + 7 < v7 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Arithmetic overflow when aligning block size\n", 385LL);
    return 0LL;
  }
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  GetSystemInfo(&SystemInfo);
  if ( !SystemInfo.dwPageSize )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid page size, GetSystemInfo  may have failed\n", 403LL);
    return 0LL;
  }
  if ( !sub_18003BC50((__int64)a1) )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Failed to lock the heap\n", 409LL);
    return 0LL;
  }
  if ( a1[7] )
  {
    if ( a1[8] )
    {
      v4 = (_QWORD *)sub_18007A158(a1, v9 - 40);
      v6 = v4 != 0LL;
    }
    if ( !v4 )
    {
      v10 = SystemInfo.dwPageSize - a1[7] % (unsigned __int64)SystemInfo.dwPageSize;
      if ( v10 < v9 || v10 == SystemInfo.dwPageSize )
        v3 = 1;
      else
        v4 = (_QWORD *)a1[7];
    }
    if ( !v3 )
      goto LABEL_19;
  }
  else
  {
    v3 = 1;
  }
  v4 = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, v9, 0x3000u, 4u, 0xFFFFFFFF);
  if ( v4 )
  {
LABEL_19:
    if ( !v6 )
    {
      a1[7] = (char *)v4 + v9;
      v4[3] = (unsigned int)(v9 - 40);
    }
    v11 = (char *)(v4 + 5);
    v4[2] = v4 + 5;
    *((_DWORD *)v4 + 8) = 1;
    v4[1] = 0LL;
    *v4 = a1[5];
    if ( !a1[4] )
      a1[4] = v4;
    v12 = a1[5];
    if ( v12 )
      *(_QWORD *)(v12 + 8) = v4;
    a1[5] = v4;
    v5 = 1;
    goto LABEL_30;
  }
  v11 = 0LL;
LABEL_30:
  sub_18003BE90(a1);
  if ( !v5 && v4 )
  {
    if ( v3 )
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v4, 0LL, 0x8000u);
  }
  return v11;
}
