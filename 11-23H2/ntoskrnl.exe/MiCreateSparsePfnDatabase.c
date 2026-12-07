/*
 * XREFs of MiCreateSparsePfnDatabase
 * Callers:
 *     MiCreatePfnDatabase
 * Callees:
 *     MxMapPfnRange
 */

__int64 __fastcall MiCreateSparsePfnDatabase(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rax
  ULONG_PTR v3; // r9
  int v4; // esi
  ULONG_PTR v5; // r12
  unsigned __int64 i; // rbx
  __int64 v7; // rcx
  int v8; // r15d
  unsigned __int64 v9; // r14
  int v10; // eax
  int v11; // r8d
  __int64 v12; // rcx
  _QWORD **v13; // rax
  unsigned __int64 v14; // rcx
  _QWORD *v15; // rcx
  int v16; // r8d
  int v18; // ecx
  int v19; // esi

  v1 = 0;
  v2 = *(_QWORD *)(a1 + 360);
  v3 = -1LL;
  v4 = 3;
  v5 = 0LL;
  if ( (v2 & 1) != 0 )
  {
    if ( v2 == 1 )
    {
      goto LABEL_35;
    }
    i = v2 ^ ((a1 + 352) | 1);
  }
  else
  {
    i = *(_QWORD *)(a1 + 360);
  }
  if ( !i )
  {
    goto LABEL_35;
  }
  v7 = 0x5C5C0C00048LL;
  do
  {
    v8 = *(_DWORD *)(i + 24);
    v9 = v8 & 0x1FFFFFFF;
    if ( (unsigned int)v9 <= 0x2A && _bittest64(&v7, (unsigned int)v9) )
    {
      if ( v3 == -1LL )
      {
        goto LABEL_24;
      }
    }
    else
    {
      if ( v3 == -1LL )
      {
        v3 = *(_QWORD *)(i + 32);
        goto LABEL_23;
      }
      if ( v3 + v5 == *(_QWORD *)(i + 32) )
      {
        if ( (v4 & 0x20000000) != 0 && (v4 & 0x1FFFFFFF) != 2 && (v4 & 0x1FFFFFFF) != 0x18 )
        {
          v10 = v8 & 0x20000000;
LABEL_13:
          if ( v10 && (_DWORD)v9 != 2 && (_DWORD)v9 != 24 )
          {
            goto LABEL_16;
          }
LABEL_38:
          if ( (v4 & 0x1FFFFFFF) != 2 )
          {
            v11 = 1;
            if ( (v4 & 0x1FFFFFFF) != 0x18 )
            {
              goto LABEL_19;
            }
          }
          goto LABEL_18;
        }
        v10 = v8 & 0x20000000;
        if ( (v8 & 0x20000000) == 0 || (_DWORD)v9 == 2 || (_DWORD)v9 == 24 )
        {
LABEL_16:
          v5 += *(_QWORD *)(i + 40);
          goto LABEL_24;
        }
        v18 = v4 & 0x1FFFFFFF;
        if ( (v4 & 0x20000000) != 0 )
        {
          if ( v18 == 2 || v18 == 24 )
          {
            goto LABEL_38;
          }
          goto LABEL_13;
        }
      }
    }
    if ( (v4 & 0x20000000) != 0 )
    {
      goto LABEL_38;
    }
LABEL_18:
    v11 = 0;
LABEL_19:
    if ( !(unsigned int)MxMapPfnRange(v3, v5, v11) )
    {
      return 0LL;
    }
    if ( (unsigned int)v9 > 0x2A || (v12 = 0x5C5C0C00048LL, !_bittest64(&v12, v9)) )
    {
      v3 = *(_QWORD *)(i + 32);
LABEL_23:
      v5 = *(_QWORD *)(i + 40);
      v4 = v8;
      goto LABEL_24;
    }
    v3 = -1LL;
LABEL_24:
    v13 = *(_QWORD ***)(i + 8);
    v14 = i;
    if ( v13 )
    {
      v15 = *v13;
      for ( i = *(_QWORD *)(i + 8); v15; v15 = (_QWORD *)*v15 )
      {
        i = (unsigned __int64)v15;
      }
    }
    else
    {
      while ( 1 )
      {
        i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !i || *(_QWORD *)i == v14 )
        {
          break;
        }
        v14 = i;
      }
    }
    v7 = 0x5C5C0C00048LL;
  }
  while ( i );
  if ( v3 != -1LL )
  {
    if ( (v4 & 0x20000000) == 0 || (v19 = v4 & 0x1FFFFFFF, v19 == 2) || (v16 = 1, v19 == 24) )
    {
      v16 = 0;
    }
    if ( !(unsigned int)MxMapPfnRange(v3, v5, v16) )
    {
      return 0LL;
    }
  }
LABEL_35:
  if ( !(unsigned int)MxMapPfnRange(qword_140C65C60 + 1, 0xFFFFFFFFFFFFFFFFuLL, 1) )
  {
    return 0LL;
  }
  if ( qword_140C68220 == qword_140C65C60 + 1 )
  {
    return 1LL;
  }
  LOBYTE(v1) = (unsigned int)MxMapPfnRange(qword_140C68220, 0x800uLL, 1) != 0;
  return v1;
}
