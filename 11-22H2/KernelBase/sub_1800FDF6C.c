/*
 * XREFs of sub_1800FDF6C @ 0x1800FDF6C
 * Callers:
 *     sub_1800FE110 @ 0x1800FE110 (sub_1800FE110.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_1800FE22C @ 0x1800FE22C (sub_1800FE22C.c)
 *     sub_18016E6A4 @ 0x18016E6A4 (sub_18016E6A4.c)
 *     sub_18016E7D4 @ 0x18016E7D4 (sub_18016E7D4.c)
 *     sub_18016EA94 @ 0x18016EA94 (sub_18016EA94.c)
 */

__int64 __fastcall sub_1800FDF6C(PRTL_SRWLOCK SRWLock)
{
  __int64 result; // rax
  __int64 v3; // r8
  _DWORD *v4; // rdi
  unsigned int v5; // ebp
  __int64 v6; // rbx
  int v7; // ecx
  char *v8; // rbx
  int v9; // r15d
  unsigned int v10; // r14d
  __int64 v11; // rax
  unsigned int v12; // ebx
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  result = sub_18016E6A4(SRWLock, 0LL, &v14, &v13);
  if ( !(_DWORD)result )
  {
    v4 = (_DWORD *)v14;
    LOBYTE(v3) = 1;
    v5 = v13;
    if ( (unsigned int)sub_18016EA94(v14, v13, v3) )
    {
      v6 = (unsigned int)*v4;
      v7 = v5 - v6;
      v8 = (char *)v4 + v6;
      if ( v7 )
      {
        v9 = v7;
        while ( 1 )
        {
          v10 = sub_18016E7D4(SRWLock, (__int64)v4);
          if ( v10 )
            break;
          v11 = *((unsigned int *)v8 + 5);
          v8 += v11;
          v9 -= v11;
          if ( !v9 )
            goto LABEL_8;
        }
        (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v4, *((_QWORD *)SRWLock[22].Ptr + 6));
        return v10;
      }
      else
      {
LABEL_8:
        v12 = sub_1800FE22C(SRWLock, 0LL, (char *)v4 + (unsigned int)*v4, v5 - *v4);
        (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v4, *((_QWORD *)SRWLock[22].Ptr + 6));
        return v12;
      }
    }
    else
    {
      (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v4, *((_QWORD *)SRWLock[22].Ptr + 6));
      return 13LL;
    }
  }
  return result;
}
