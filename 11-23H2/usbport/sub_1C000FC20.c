/*
 * XREFs of sub_1C000FC20 @ 0x1C000FC20
 * Callers:
 *     sub_1C000E1A0 @ 0x1C000E1A0 (sub_1C000E1A0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C0033338 @ 0x1C0033338 (sub_1C0033338.c)
 */

__int64 __fastcall sub_1C000FC20(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  ULONG_PTR v7; // rdi
  _QWORD *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // r13
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  ULONG_PTR v20; // rdi
  ULONG_PTR *v21; // rax
  ULONG_PTR **v22; // rcx
  ULONG_PTR v23; // [rsp+68h] [rbp+10h]

  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  result = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(result + 40) )
  {
    v6 = *(_QWORD *)(result + 40)
       + 32LL
       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(result + 24)) & *(_DWORD *)(result + 32));
    *(_DWORD *)v6 = 811690851;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = a3;
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = *(_QWORD **)(v7 + 4520);
  if ( v8 != (_QWORD *)(v7 + 4520) )
  {
    v9 = *(_QWORD *)(a1 + 64);
    while ( 1 )
    {
      if ( *(_QWORD *)(v9 + 40) )
      {
        v10 = *(_QWORD *)(v9 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
        *(_DWORD *)v10 = 828468067;
        *(_QWORD *)(v10 + 8) = v8;
        *(_QWORD *)(v10 + 16) = 0LL;
        *(_QWORD *)(v10 + 24) = 0LL;
      }
      v11 = v8 - 2;
      sub_1C00117B0((ULONG_PTR)(v8 - 2));
      v23 = sub_1C00117CC(v8[13]);
      result = sub_1C00117B0(v23);
      if ( *(_QWORD **)(a3 + 344) == v8 - 2 )
        break;
      v9 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v9 + 40) )
      {
        result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
        v12 = *(_QWORD *)(v9 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v9 + 32));
        *(_DWORD *)v12 = 862022499;
        *(_QWORD *)(v12 + 8) = a3;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = 0LL;
        v9 = *(_QWORD *)(a1 + 64);
      }
      v8 = (_QWORD *)*v8;
      if ( v8 == (_QWORD *)(v7 + 4520) )
        return result;
    }
    sub_1C0033338(a1, a3 + 328);
    v14 = *v13;
    if ( *(_QWORD **)(*v13 + 8LL) == v13 )
    {
      v15 = (_QWORD *)v13[1];
      if ( (_QWORD *)*v15 == v13 )
      {
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        result = (__int64)(v11 + 19);
        *v13 = 0LL;
        v13[1] = 0LL;
        *(_QWORD *)(a3 + 344) = 0LL;
        if ( *(_QWORD *)result != result )
          return result;
        v16 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v16 + 40) )
        {
          v17 = *(_QWORD *)(v16 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
          *(_DWORD *)v17 = 845245283;
          *(_QWORD *)(v17 + 8) = v11;
          *(_QWORD *)(v17 + 16) = 0LL;
          *(_QWORD *)(v17 + 24) = 0LL;
        }
        v18 = (_QWORD *)*v8;
        if ( *(_QWORD **)(*v8 + 8LL) == v8 )
        {
          v19 = (_QWORD *)v8[1];
          if ( (_QWORD *)*v19 == v8 )
          {
            *v19 = v18;
            v20 = v7 + 4536;
            v18[1] = v19;
            v21 = v11 + 4;
            *v8 = 0LL;
            v8[1] = 0LL;
            v22 = *(ULONG_PTR ***)(v20 + 8);
            if ( *v22 == (ULONG_PTR *)v20 )
            {
              *v21 = v20;
              v11[5] = v22;
              *v22 = v21;
              *(_QWORD *)(v20 + 8) = v21;
              result = v23;
              *(_QWORD *)(v23 + 56) = 0LL;
              return result;
            }
          }
        }
      }
    }
    __fastfail(3u);
  }
  return result;
}
