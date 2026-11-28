/*
 * XREFs of sub_18007A158 @ 0x18007A158
 * Callers:
 *     sub_18003BC80 @ 0x18003BC80 (sub_18003BC80.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18007A158(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rbx
  unsigned __int64 v5; // rcx
  _QWORD *v6; // rcx

  result = *(_QWORD *)(a1 + 64);
  v3 = 0LL;
  if ( result )
  {
    while ( 1 )
    {
      v5 = *(_QWORD *)(result + 24);
      if ( v5 == a2 )
        break;
      if ( v5 > a2 && (!v3 || v5 < *(_QWORD *)(v3 + 24)) )
        v3 = result;
      result = *(_QWORD *)(result + 8);
      if ( !result )
        goto LABEL_8;
    }
    v3 = result;
LABEL_8:
    if ( v3 )
    {
      v6 = (_QWORD *)(v3 + 8);
      if ( *(_QWORD *)v3 )
        *(_QWORD *)(*(_QWORD *)v3 + 8LL) = *v6;
      if ( *v6 )
        *(_QWORD *)*v6 = *(_QWORD *)v3;
      if ( *(_QWORD *)(a1 + 64) == v3 )
        *(_QWORD *)(a1 + 64) = *v6;
      memset(*(void **)(v3 + 16), 0, *(_QWORD *)(v3 + 24));
    }
    return v3;
  }
  return result;
}
