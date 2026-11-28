/*
 * XREFs of sub_18006BB90 @ 0x18006BB90
 * Callers:
 *     sub_18006C510 @ 0x18006C510 (sub_18006C510.c)
 *     sub_1800AB6B8 @ 0x1800AB6B8 (sub_1800AB6B8.c)
 * Callees:
 *     sub_18006C724 @ 0x18006C724 (sub_18006C724.c)
 */

__int64 __fastcall sub_18006BB90(__int64 a1)
{
  __int64 result; // rax
  NTSTATUS v3; // edi
  HANDLE v4; // rcx
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF
  HANDLE SourceHandle; // [rsp+58h] [rbp+10h] BYREF
  HANDLE TargetHandle; // [rsp+60h] [rbp+18h] BYREF

  result = sub_18006C724(&Handle, 1);
  if ( (int)result >= 0 )
  {
    v3 = sub_18006C724(&SourceHandle, 1);
    if ( v3 < 0 )
    {
      v4 = Handle;
    }
    else
    {
      v3 = NtDuplicateObject(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             SourceHandle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &TargetHandle,
             0,
             0,
             6u);
      if ( v3 >= 0 )
      {
        *(_QWORD *)(a1 + 24) = Handle;
        *(_QWORD *)(a1 + 32) = SourceHandle;
        *(_QWORD *)(a1 + 40) = TargetHandle;
        *(_DWORD *)a1 = 7;
        return (unsigned int)v3;
      }
      NtClose(Handle);
      v4 = SourceHandle;
    }
    NtClose(v4);
    return (unsigned int)v3;
  }
  return result;
}
