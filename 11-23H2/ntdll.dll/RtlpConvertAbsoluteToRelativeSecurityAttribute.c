/*
 * XREFs of RtlpConvertAbsoluteToRelativeSecurityAttribute
 * Callers:
 *     RtlAddResourceAttributeAce
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlStringCbLengthW
 */

__int64 __fastcall RtlpConvertAbsoluteToRelativeSecurityAttribute(
        PCLAIM_SECURITY_ATTRIBUTE_V1 a1,
        unsigned int *a2,
        unsigned int *a3)
{
  DWORD v3; // esi
  unsigned __int64 v7; // rax
  DWORD ValueCount; // ecx
  unsigned int v9; // ebx
  int i; // edi
  unsigned int v11; // edx
  unsigned int v12; // r11d
  unsigned int v13; // eax
  DWORD v14; // ecx
  unsigned int v15; // ebx
  unsigned int v16; // edx
  DWORD v17; // ebp
  unsigned int v18; // r11d
  int v19; // ecx
  unsigned __int64 v20; // rax
  unsigned int v21; // ecx
  DWORD v22; // eax
  unsigned int v23; // ebp
  unsigned int v24; // ebp
  _DWORD *v25; // r11
  DWORD v26; // r12d
  __int64 v27; // rbx
  unsigned int v28; // ebp
  PLONG64 pInt64; // rdx
  DWORD v30; // r12d
  void *v31; // r11
  int v32; // ebx
  __int64 v33; // rcx
  __int64 v35; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  v35 = 0LL;
  LODWORD(v7) = 0;
  if ( !a1 || !a3 )
  {
    return (unsigned int)-1073741811;
  }
  ValueCount = a1->ValueCount;
  if ( ValueCount )
  {
    v7 = 4LL * (ValueCount - 1);
    if ( v7 > 0xFFFFFFFF )
    {
      return (unsigned int)-1073741675;
    }
  }
  v9 = v7 + 20;
  if ( (unsigned int)(v7 + 20) < 0x14 )
  {
    return (unsigned int)-1073741675;
  }
  i = RtlStringCbLengthW(a1->Name, 0xFFFFuLL, &v35);
  if ( i < 0 )
  {
    return (unsigned int)i;
  }
  v11 = v35 + 2;
  if ( (int)v35 + 2 < (unsigned int)v35 )
  {
    return (unsigned int)-1073741675;
  }
  v12 = v9 + v11;
  if ( v9 + v11 < v9 )
  {
    return (unsigned int)-1073741675;
  }
  if ( a1->ValueType == 1 || a1->ValueType == 2 )
  {
    goto LABEL_28;
  }
  if ( a1->ValueType == 3 )
  {
    v17 = 0;
    v13 = v9 + v11;
    v15 = v35 + 2;
    if ( a1->ValueCount )
    {
      while ( 1 )
      {
        v15 = v11;
        i = RtlStringCbLengthW((_WORD *)a1->Values.pInt64[v17], 0xFFFFuLL, &v35);
        if ( i < 0 )
        {
          return (unsigned int)i;
        }
        v19 = v35 + 2;
        if ( (int)v35 + 2 < (unsigned int)v35 )
        {
          return (unsigned int)-1073741675;
        }
        v13 = v19 + v18;
        if ( v19 + v18 < v18 )
        {
          return (unsigned int)-1073741675;
        }
        ++v17;
        v11 = v15;
        if ( v17 >= a1->ValueCount )
        {
          goto LABEL_31;
        }
      }
    }
    goto LABEL_31;
  }
  if ( a1->ValueType != 5 )
  {
    if ( a1->ValueType != 6 )
    {
      if ( a1->ValueType != 16 )
      {
        v13 = v9 + v11;
LABEL_30:
        v15 = v35 + 2;
        goto LABEL_31;
      }
      goto LABEL_16;
    }
LABEL_28:
    v20 = 8LL * a1->ValueCount;
    if ( v20 > 0xFFFFFFFF )
    {
      return (unsigned int)-1073741675;
    }
    v13 = v12 + v20;
    if ( v13 < v12 )
    {
      return (unsigned int)-1073741675;
    }
    goto LABEL_30;
  }
LABEL_16:
  v14 = 0;
  v13 = v9 + v11;
  v15 = v35 + 2;
  if ( a1->ValueCount )
  {
    while ( 1 )
    {
      v15 = v11;
      v16 = v12 + LODWORD(a1->Values.pInt64[2 * v14 + 1]);
      if ( v16 < v12 )
      {
        break;
      }
      v13 = v16 + 4;
      if ( v16 + 4 < v16 )
      {
        break;
      }
      ++v14;
      v12 = v16 + 4;
      v11 = v15;
      if ( v14 >= a1->ValueCount )
      {
        goto LABEL_31;
      }
    }
    return (unsigned int)-1073741675;
  }
LABEL_31:
  if ( v13 + 3 < v13 )
  {
    return (unsigned int)-1073741675;
  }
  v21 = (v13 + 3) & 0xFFFFFFFC;
  if ( *a3 < v21 )
  {
    *a3 = v21;
    return (unsigned int)-1073741789;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  *a3 = v21;
  memset_thunk_772440563353939046(a2, 0, v21);
  *((_WORD *)a2 + 2) = a1->ValueType;
  *((_WORD *)a2 + 3) = a1->Reserved;
  a2[2] = a1->Flags;
  a2[3] = a1->ValueCount;
  v22 = a1->ValueCount;
  v23 = 4 * v22 + 16;
  if ( !v22 )
  {
    v23 = 20;
  }
  *a2 = v23;
  memmove((char *)a2 + v23, a1->Name, v15);
  v24 = v15 + v23;
  v25 = (unsigned int *)((char *)a2 + v24);
  if ( a1->ValueType == 1 || a1->ValueType == 2 )
  {
    goto LABEL_52;
  }
  if ( a1->ValueType != 3 )
  {
    if ( a1->ValueType == 5 )
    {
      goto LABEL_43;
    }
    if ( a1->ValueType != 6 )
    {
      if ( a1->ValueType == 16 )
      {
LABEL_43:
        v26 = 0;
        for ( i = 0; v26 < a1->ValueCount; v25 = (unsigned int *)((char *)a2 + v24) )
        {
          a2[v26 + 4] = v24;
          v27 = 2LL * v26;
          v28 = v24 + 4;
          *v25 = a1->Values.pInt64[2 * v26 + 1];
          pInt64 = a1->Values.pInt64;
          if ( LODWORD(pInt64[2 * v26 + 1]) )
          {
            memmove((char *)a2 + v28, (const void *)pInt64[2 * v26], LODWORD(pInt64[2 * v26 + 1]));
          }
          ++v26;
          v24 = LODWORD(a1->Values.pInt64[v27 + 1]) + v28;
        }
        return (unsigned int)i;
      }
      return (unsigned int)-1073741811;
    }
LABEL_52:
    i = 0;
    if ( a1->ValueCount )
    {
      do
      {
        v33 = v3++;
        a2[v33 + 4] = v24;
        v24 += 8;
        *(_QWORD *)v25 = a1->Values.pInt64[v33];
        v25 = (unsigned int *)((char *)a2 + v24);
      }
      while ( v3 < a1->ValueCount );
    }
    return (unsigned int)i;
  }
  v30 = 0;
  for ( i = 0; v30 < a1->ValueCount; ++v30 )
  {
    a2[v30 + 4] = v24;
    i = RtlStringCbLengthW((_WORD *)a1->Values.pInt64[v30], 0xFFFFuLL, &v35);
    if ( i < 0 )
    {
      break;
    }
    v32 = v35 + 2;
    memmove(v31, (const void *)a1->Values.pInt64[v30], (unsigned int)(v35 + 2));
    v24 += v32;
  }
  return (unsigned int)i;
}
