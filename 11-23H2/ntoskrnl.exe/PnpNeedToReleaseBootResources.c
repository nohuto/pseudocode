/*
 * XREFs of PnpNeedToReleaseBootResources
 * Callers:
 *     IopReleaseFilteredBootResources
 * Callees:
 *     PnpIsRangeWithin
 */

__int64 __fastcall PnpNeedToReleaseBootResources(__int64 a1, _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  bool v4; // zf
  _DWORD *v5; // rax
  unsigned int v6; // ebp
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v7; // rax
  unsigned int v8; // r15d
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v9; // rdi
  ULONG v10; // r12d
  UCHAR Type; // si
  __int64 LowPart; // rax
  int v13; // r13d
  unsigned int v14; // ecx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v15; // r14
  __int64 v16; // rax
  unsigned int v18; // [rsp+20h] [rbp-58h]
  ULONG Length; // [rsp+28h] [rbp-50h]
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v20; // [rsp+88h] [rbp+10h]
  unsigned int v22; // [rsp+98h] [rbp+20h]

  v20 = a2;
  v3 = 0;
  v4 = *(_DWORD *)&a2->Type == 1;
  *a3 = 0;
  if ( !v4 )
  {
    return v3;
  }
  v5 = *(_DWORD **)(a1 + 544);
  if ( !v5 )
  {
    return v3;
  }
  v6 = *v5;
  if ( !*v5 )
  {
    return v3;
  }
  v7 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v5 + 1);
  v8 = 0;
  while ( 1 )
  {
    v9 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(&v7->u.Memory48 + 1);
    v10 = 0;
    Length = v7->u.Generic.Length;
    if ( Length )
    {
      break;
    }
LABEL_22:
    ++v8;
    v7 = v9;
    if ( v8 >= v6 )
    {
      return v3;
    }
  }
  while ( 1 )
  {
    Type = v9->Type;
    LowPart = 0LL;
    if ( v9->Type )
    {
      if ( Type == 5 )
      {
        LowPart = v9->u.Generic.Start.LowPart;
        goto LABEL_21;
      }
      if ( Type < 8u )
      {
        break;
      }
    }
LABEL_21:
    ++v10;
    v9 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v9 + LowPart + 20);
    if ( v10 >= Length )
    {
      goto LABEL_22;
    }
  }
  v13 = 0;
  v22 = 0;
  v14 = 0;
  v18 = *((_DWORD *)&a2->u.Memory48 + 3);
  if ( v18 )
  {
    v15 = a2 + 1;
    do
    {
      if ( v15->Type == 5 )
      {
        v16 = v15->u.Generic.Start.LowPart;
      }
      else
      {
        if ( Type == v15->Type )
        {
          v13 = 1;
          if ( (unsigned int)PnpIsRangeWithin(v9, v15) )
          {
            a2 = v20;
            LowPart = 0LL;
            goto LABEL_21;
          }
          v14 = v22;
        }
        v16 = 0LL;
      }
      ++v14;
      v15 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v15 + v16 + 20);
      v22 = v14;
    }
    while ( v14 < v18 );
    if ( !v13 )
    {
      return 1;
    }
    *a3 = 1;
  }
  else
  {
    return 1;
  }
  return v3;
}
