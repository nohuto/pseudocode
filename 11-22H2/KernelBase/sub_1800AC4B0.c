/*
 * XREFs of sub_1800AC4B0 @ 0x1800AC4B0
 * Callers:
 *     sub_18006BDA0 @ 0x18006BDA0 (sub_18006BDA0.c)
 *     sub_18006C510 @ 0x18006C510 (sub_18006C510.c)
 *     sub_1800AB6B8 @ 0x1800AB6B8 (sub_1800AB6B8.c)
 * Callees:
 *     sub_18006C724 @ 0x18006C724 (sub_18006C724.c)
 */

__int64 __fastcall sub_1800AC4B0(__int64 a1)
{
  int v1; // ebx
  int v2; // edi
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r14
  __int64 result; // rax
  HANDLE v6; // rcx
  int v7; // eax
  HANDLE Handle; // [rsp+78h] [rbp+38h] BYREF
  HANDLE SourceHandle; // [rsp+80h] [rbp+40h] BYREF
  HANDLE TargetHandle; // [rsp+88h] [rbp+48h] BYREF

  Handle = 0LL;
  v1 = 0;
  TargetHandle = 0LL;
  v2 = 0;
  SourceHandle = 0LL;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( !ProcessParameters->StandardInput || ((__int64)ProcessParameters->StandardInput & 0x10000003) == 3 )
  {
    result = sub_18006C724(&Handle, *(void **)(a1 + 8), L"\\Input", 1, 1);
    v1 = result;
    if ( (int)result < 0 )
      return result;
    v2 = 1;
  }
  if ( !ProcessParameters->StandardOutput || ((__int64)ProcessParameters->StandardOutput & 0x10000003) == 3 )
  {
    v1 = sub_18006C724(&SourceHandle, *(void **)(a1 + 8), L"\\Output", 1, 1);
    if ( v1 < 0 )
    {
      v6 = Handle;
LABEL_22:
      if ( v6 )
        NtClose(v6);
      return (unsigned int)v1;
    }
    v2 |= 2u;
  }
  if ( ProcessParameters->StandardError && ((__int64)ProcessParameters->StandardError & 0x10000003) != 3 )
    goto LABEL_8;
  if ( SourceHandle )
    v7 = NtDuplicateObject(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           SourceHandle,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &TargetHandle,
           0,
           0,
           6u);
  else
    v7 = sub_18006C724(&TargetHandle, *(void **)(a1 + 8), L"\\Output", 1, 1);
  v1 = v7;
  if ( v7 < 0 )
  {
    if ( Handle )
      NtClose(Handle);
    v6 = SourceHandle;
    goto LABEL_22;
  }
  v2 |= 4u;
LABEL_8:
  if ( (v2 & 1) != 0 )
    *(_QWORD *)(a1 + 24) = Handle;
  if ( (v2 & 2) != 0 )
    *(_QWORD *)(a1 + 32) = SourceHandle;
  if ( (v2 & 4) != 0 )
    *(_QWORD *)(a1 + 40) = TargetHandle;
  *(_DWORD *)a1 = v2;
  return (unsigned int)v1;
}
