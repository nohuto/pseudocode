/*
 * XREFs of PerfpDuplicateString @ 0x180166360
 * Callers:
 *     PerfpCreateQueryItem @ 0x180166168 (PerfpCreateQueryItem.c)
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     PerfpGetStringSize @ 0x1800F6A00 (PerfpGetStringSize.c)
 */

__int64 __fastcall PerfpDuplicateString(_QWORD *a1, const void *a2)
{
  __int64 result; // rax
  __int64 v5; // r8
  size_t v6; // rdi
  void *v7; // rax
  size_t Size; // [rsp+48h] [rbp+20h] BYREF

  result = PerfpGetStringSize(&Size, (__int64)a2);
  if ( !(_DWORD)result )
  {
    v6 = (unsigned int)Size;
    v7 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(v5 + 32))((unsigned int)Size, *(_QWORD *)(v5 + 48));
    *a1 = v7;
    if ( v7 )
    {
      memcpy_0(v7, a2, v6);
      return 0LL;
    }
    else
    {
      return 14LL;
    }
  }
  return result;
}
