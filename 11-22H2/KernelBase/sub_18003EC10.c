/*
 * XREFs of sub_18003EC10 @ 0x18003EC10
 * Callers:
 *     sub_180011C2C @ 0x180011C2C (sub_180011C2C.c)
 *     FindNLSStringEx @ 0x180033910 (FindNLSStringEx.c)
 *     CompareStringEx @ 0x180033D60 (CompareStringEx.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_18003ED08 @ 0x18003ED08 (sub_18003ED08.c)
 *     sub_1800406EC @ 0x1800406EC (sub_1800406EC.c)
 *     sub_180040CF4 @ 0x180040CF4 (sub_180040CF4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_18003EC10(__int64 a1, _WORD *a2, unsigned int a3)
{
  unsigned __int64 v3; // rbp
  __int64 v4; // rdi
  HANDLE v7; // rcx
  _WORD *v8; // r8
  _BOOL8 result; // rax
  _QWORD v10[2]; // [rsp+50h] [rbp+0h] BYREF

  v3 = (unsigned __int64)v10 & 0xFFFFFFFFFFFFFFE0uLL;
  v4 = a3;
  result = 0;
  if ( (unsigned int)sub_180040CF4() )
  {
    if ( !(unsigned int)sub_18003ED08(*(_DWORD *)(a1 + 4), 16, 8, (int)v3 + 16, 260) )
    {
      v7 = qword_180383BF8;
      *(_QWORD *)v3 = v3 + 544;
      *(_DWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = 7864440;
      if ( !(unsigned int)sub_1800406EC(v7, 1, 0LL) )
      {
        v8 = (_WORD *)(*(_QWORD *)v3 + *(unsigned int *)(*(_QWORD *)v3 + 8LL));
        if ( *v8 )
        {
          if ( !a2 || !(_DWORD)v4 || (int)sub_180022D30(a2, v4, (__int64)v8) >= 0 )
            return 1;
        }
      }
    }
  }
  return result;
}
