/*
 * XREFs of DeleteNodeFromTree @ 0x1C001B408
 * Callers:
 *     FsLibRemoveElementGenericTableAvlEx @ 0x1C001B3E4 (FsLibRemoveElementGenericTableAvlEx.c)
 * Callees:
 *     PromoteNode @ 0x1C0009288 (PromoteNode.c)
 */

__int64 *__fastcall DeleteNodeFromTree(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // r9
  __int64 v6; // rcx
  char v7; // dl
  __int64 *result; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  __int64 *v11; // r11
  int v12; // ebx
  bool v13; // zf
  __int64 **v14; // r10
  __int64 *v15; // rcx
  __int64 **v16; // rdx
  __int64 i; // rax
  __int64 *v18; // rcx
  __int64 *v19; // rax
  __int64 v20; // r11
  __int64 v21; // r10
  __int64 **v22; // rcx
  __int64 **v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r10
  __int64 **v26; // rdx

  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 && (v5 = *(_QWORD *)(a2 + 16)) != 0 )
  {
    if ( *(char *)(a2 + 24) < 0 )
    {
      do
      {
        v5 = v2;
        v2 = *(_QWORD *)(v2 + 16);
      }
      while ( v2 );
    }
    else
    {
      for ( i = *(_QWORD *)(v5 + 8); i; i = *(_QWORD *)(i + 8) )
        v5 = i;
    }
  }
  else
  {
    v5 = a2;
  }
  v6 = *(_QWORD *)(v5 + 8);
  v7 = -1;
  result = *(__int64 **)v5;
  if ( v6 )
  {
    if ( result[1] == v5 )
    {
      result[1] = v6;
    }
    else
    {
      result[2] = v6;
      v7 = 1;
    }
    v10 = *(_QWORD **)(v5 + 8);
  }
  else
  {
    v9 = *(_QWORD *)(v5 + 16);
    if ( result[1] == v5 )
    {
      result[1] = v9;
    }
    else
    {
      result[2] = v9;
      v7 = 1;
    }
    v10 = *(_QWORD **)(v5 + 16);
    if ( !v10 )
      goto LABEL_7;
  }
  result = *(__int64 **)v5;
  *v10 = *(_QWORD *)v5;
LABEL_7:
  *(_BYTE *)(a1 + 24) = 0;
  v11 = *(__int64 **)v5;
  while ( 1 )
  {
    v12 = *((char *)v11 + 24);
    if ( *((_BYTE *)v11 + 24) != v7 )
      break;
    *((_BYTE *)v11 + 24) = 0;
LABEL_14:
    result = (__int64 *)*v11;
    v7 = 1;
    v13 = *(_QWORD *)(*v11 + 16) == (_QWORD)v11;
    v11 = (__int64 *)*v11;
    if ( !v13 )
      v7 = -1;
  }
  if ( !(_BYTE)v12 )
  {
    *((_BYTE *)v11 + 24) = -v7;
    goto LABEL_11;
  }
  if ( (_BYTE)v12 == 1 )
    v14 = (__int64 **)v11[2];
  else
    v14 = (__int64 **)v11[1];
  if ( *((_BYTE *)v14 + 24) == (_BYTE)v12 )
  {
    PromoteNode(v14);
    *(_BYTE *)(v21 + 24) = 0;
    *(_BYTE *)(v20 + 24) = 0;
LABEL_47:
    v11 = *(__int64 **)v20;
    goto LABEL_14;
  }
  if ( *((char *)v14 + 24) == -v12 )
  {
    if ( (_BYTE)v12 == 1 )
      v22 = (__int64 **)v14[1];
    else
      v22 = (__int64 **)v14[2];
    PromoteNode(v22);
    PromoteNode(v23);
    *(_BYTE *)(v20 + 24) = 0;
    *(_BYTE *)(v25 + 24) = 0;
    if ( *(_BYTE *)(v24 + 24) == (_BYTE)v12 )
    {
      *(_BYTE *)(v20 + 24) = -(char)v12;
    }
    else if ( *(char *)(v24 + 24) == -v12 )
    {
      *(_BYTE *)(v25 + 24) = v12;
    }
    *(_BYTE *)(v24 + 24) = 0;
    goto LABEL_47;
  }
  result = *v14;
  v15 = (__int64 *)**v14;
  if ( (__int64 **)(*v14)[1] == v14 )
  {
    v26 = (__int64 **)v14[2];
    result[1] = (__int64)v26;
    if ( v26 )
      *v26 = result;
    v14[2] = result;
  }
  else
  {
    v16 = (__int64 **)v14[1];
    result[2] = (__int64)v16;
    if ( v16 )
      *v16 = result;
    v14[1] = result;
  }
  *result = (__int64)v14;
  if ( (__int64 *)v15[1] == result )
    v15[1] = (__int64)v14;
  else
    v15[2] = (__int64)v14;
  *v14 = v15;
  *((_BYTE *)v14 + 24) = -(char)v12;
LABEL_11:
  if ( a2 != v5 )
  {
    *(_OWORD *)v5 = *(_OWORD *)a2;
    *(_OWORD *)(v5 + 16) = *(_OWORD *)(a2 + 16);
    v18 = *(__int64 **)v5;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
      v18[1] = v5;
    else
      v18[2] = v5;
    v19 = *(__int64 **)(v5 + 8);
    if ( v19 )
      *v19 = v5;
    result = *(__int64 **)(v5 + 16);
    if ( result )
      *result = v5;
  }
  return result;
}
