/*
 * XREFs of RtlpFreeAllAtom
 * Callers:
 *     RtlpDereferenceAtom
 * Callees:
 *     RtlpFreeAtom
 *     RtlpFreeHandleForAtom
 *     RtlpHashStringToAtom
 */

void __fastcall RtlpFreeAllAtom(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rbx
  _QWORD **v4; // rdi
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v7 = a1;
  v8 = 0LL;
  if ( (int)RtlpHashStringToAtom(a2, (unsigned __int64)a1 + 42, 0, (__int64 *)&v8, 0LL, &v9, (unsigned __int64 *)&v7) >= 0 )
  {
    v3 = (__int64)v7;
    if ( v7 )
    {
      if ( v8 )
      {
        *v8 = *v7;
      }
      v4 = (_QWORD **)(v3 + 16);
      while ( 1 )
      {
        v5 = *v4;
        if ( *v4 == v4 )
        {
          break;
        }
        if ( (_QWORD **)v5[1] != v4 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
        {
          __fastfail(3u);
        }
        *v4 = v6;
        v6[1] = v4;
        RtlpFreeAtom((__int64)v5);
      }
      RtlpFreeHandleForAtom(a2, v3);
      RtlpFreeAtom(v3);
    }
  }
}
