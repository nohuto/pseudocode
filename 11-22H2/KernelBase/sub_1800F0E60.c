/*
 * XREFs of sub_1800F0E60 @ 0x1800F0E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800E8874 @ 0x1800E8874 (sub_1800E8874.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall sub_1800F0E60(_RTL_SRWLOCK *a1, __int64 a2)
{
  char *Ptr; // rdi
  char *v5; // rbx
  _DWORD *v6; // rax
  __int64 v7; // rdx
  _RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  sub_18006D300(a1 + 11, &v8);
  Ptr = (char *)a1[12].Ptr;
  v5 = &Ptr[32 * (__int64)a1[14].Ptr];
  while ( Ptr != v5 )
  {
    v6 = sub_1800E8874(a2, *((_DWORD *)Ptr + 4));
    if ( v6 )
    {
      v7 = (unsigned int)v6[1];
      if ( *((_DWORD *)Ptr + 5) != (_DWORD)v7 )
      {
        *((_DWORD *)Ptr + 5) = v7;
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))Ptr)(*((unsigned int *)Ptr + 4), v7, *((_QWORD *)Ptr + 1));
      }
    }
    Ptr += 32;
  }
  sub_180068324(&v8);
}
