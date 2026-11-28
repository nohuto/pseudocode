/*
 * XREFs of ?Add@CExpansionVector@ATL@@QEAAHPEBG0@Z @ 0x1800159E8
 * Callers:
 *     ?AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z @ 0x180015CE0 (-AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000F81C (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000F828 (--_U@YAPEAX_K@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     memcpy_s_0 @ 0x18001EBF4 (memcpy_s_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CExpansionVector::Add(
        ATL::CExpansionVector *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // r13
  const unsigned __int16 *v4; // r15
  ATL::CExpansionVector *v5; // r14
  __int64 v6; // rax
  __int64 v7; // r12
  size_t v8; // rax
  void *v9; // rax
  __int64 v10; // rcx
  void *v11; // rbx
  void *v12; // rax
  errno_t v13; // eax
  errno_t v14; // eax
  unsigned int v15; // r15d
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // r8
  _QWORD *v20; // rax
  void *v21; // rdi
  void *v23; // [rsp+20h] [rbp-68h]
  void *v26; // [rsp+30h] [rbp-58h]
  rsize_t DestinationSize; // [rsp+38h] [rbp-50h]
  void *v29; // [rsp+40h] [rbp-48h]
  void *Destination; // [rsp+A8h] [rbp+20h]

  v3 = a3;
  v4 = a2;
  v5 = this;
  if ( a2 && a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a2[v6] );
    v7 = 2 * v6 + 2;
    v8 = 2 * v7;
    if ( !is_mul_ok(v7, 2uLL) )
      v8 = -1LL;
    try
    {
      v9 = operator new[](v8);
      Destination = v9;
      v23 = v9;
    }
    catch ( ... )
    {
      v5 = this;
      v3 = a3;
      v4 = a2;
      v9 = v23;
      Destination = v23;
    }
    try
    {
      v21 = v9;
      v29 = v9;
      v10 = -1LL;
      do
        ++v10;
      while ( v3[v10] );
      DestinationSize = 2LL * ((int)v10 + 1);
      v11 = operator new[](saturated_mul(DestinationSize, 2uLL));
      v26 = v11;
      v12 = Destination;
    }
    catch ( ... )
    {
      v5 = this;
      v3 = a3;
      v4 = a2;
      v12 = v23;
      Destination = v23;
      v21 = v29;
      v11 = v26;
    }
    if ( !v12 || !v11 )
      goto LABEL_28;
    v13 = memcpy_s_0(v12, v7, v4, v7);
    if ( v13 )
    {
      if ( v13 == 12 )
        goto LABEL_33;
      if ( v13 == 22 || v13 == 34 )
        goto LABEL_32;
      if ( v13 != 80 )
        goto LABEL_31;
    }
    v14 = memcpy_s_0(v11, DestinationSize, v3, DestinationSize);
    if ( !v14 )
    {
LABEL_21:
      v15 = 1;
      v16 = _o__recalloc(*(_QWORD *)v5, *((_DWORD *)v5 + 4) + 1, 8LL);
      if ( v16 )
      {
        *(_QWORD *)v5 = v16;
        v17 = _o__recalloc(*((_QWORD *)v5 + 1), *((_DWORD *)v5 + 4) + 1, 8LL);
        if ( v17 )
        {
          *((_QWORD *)v5 + 1) = v17;
          v18 = *((int *)v5 + 4);
          v19 = (_QWORD *)(*(_QWORD *)v5 + 8 * v18);
          if ( v19 )
          {
            *v19 = Destination;
            v17 = *((_QWORD *)v5 + 1);
          }
          v20 = (_QWORD *)(v17 + 8 * v18);
          if ( v20 )
            *v20 = v11;
          ++*((_DWORD *)v5 + 4);
          v21 = 0LL;
          v11 = 0LL;
          goto LABEL_29;
        }
      }
LABEL_28:
      v15 = 0;
LABEL_29:
      operator delete[](v11);
      operator delete[](v21);
      return v15;
    }
    if ( v14 != 12 )
    {
      if ( v14 != 22 && v14 != 34 )
      {
        if ( v14 == 80 )
          goto LABEL_21;
LABEL_31:
        ATL::AtlThrowImpl(-2147467259);
      }
LABEL_32:
      ATL::AtlThrowImpl(-2147024809);
    }
LABEL_33:
    ATL::AtlThrowImpl(-2147024882);
  }
  return 0LL;
}
