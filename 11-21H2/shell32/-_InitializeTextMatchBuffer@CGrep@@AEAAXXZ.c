/*
 * XREFs of ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x18025CC7C
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18025C94C (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CGrep::_InitializeTextMatchBuffer(CGrep *this)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  _WORD *v4; // r8
  _WORD *v5; // rax

  v1 = *((_QWORD *)this + 26);
  v2 = *((_QWORD *)this + 28);
  v3 = v1 + *((_QWORD *)this + 29);
  *((_QWORD *)this + 32) = v3;
  v4 = (_WORD *)(v2 - 2 * v1);
  *((_QWORD *)this + 31) = v4;
  v5 = &v4[v3];
  if ( v4 < v5 )
  {
    do
    {
      if ( !*v4 )
        *v4 = 32;
      ++v4;
    }
    while ( v4 < v5 );
    v3 = *((_QWORD *)this + 32);
    v4 = (_WORD *)*((_QWORD *)this + 31);
  }
  v4[v3] = 0;
}
