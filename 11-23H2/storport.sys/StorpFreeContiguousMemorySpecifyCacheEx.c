/*
 * XREFs of StorpFreeContiguousMemorySpecifyCacheEx
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RaidpPortGetAdapter
 */

__int64 __fastcall StorpFreeContiguousMemorySpecifyCacheEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _DWORD *Adapter; // rax
  MEMORY_CACHING_TYPE v6; // r9d
  void *v7; // r10
  SIZE_T v8; // r11
  char v10; // [rsp+20h] [rbp-18h]

  Adapter = RaidpPortGetAdapter(a1);
  if ( !Adapter )
  {
    return 3238002694LL;
  }
  if ( *((_BYTE *)Adapter + 768) && Adapter[197] == 3 )
  {
    v10 = 1;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, void *, char))(*(_QWORD *)(*((_QWORD *)Adapter + 95) + 8LL) + 24LL))(
      *((_QWORD *)Adapter + 95),
      (unsigned int)v8,
      a5,
      v7,
      v10);
  }
  else if ( (*(_DWORD *)(*((_QWORD *)Adapter + 71) + 184LL) & 0x2000) != 0 && v8 <= 0x1000 )
  {
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'EAaR');
    }
  }
  else
  {
    MmFreeContiguousMemorySpecifyCache(v7, v8, v6);
  }
  return 0LL;
}
