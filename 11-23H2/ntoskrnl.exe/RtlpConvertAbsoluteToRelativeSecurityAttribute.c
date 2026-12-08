/*
 * XREFs of RtlpConvertAbsoluteToRelativeSecurityAttribute
 * Callers:
 *     RtlAddResourceAttributeAce
 * Callees:
 *     memmove
 *     memset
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
  NTSTATUS i; // edi
  unsigned int v10; // r11d
  unsigned int v11; // edx
  unsigned int v12; // r10d
  unsigned int v13; // eax
  DWORD v14; // r8d
  DWORD v15; // ecx
  unsigned int v16; // ebx
  unsigned int v17; // edx
  DWORD v18; // r11d
  unsigned int v19; // r10d
  int v20; // r11d
  int v21; // ecx
  unsigned __int64 v22; // rax
  unsigned int v23; // ecx
  DWORD v24; // eax
  unsigned int v25; // ebp
  unsigned int v26; // ebp
  _DWORD *v27; // r10
  DWORD v28; // r12d
  __int64 v29; // rbx
  unsigned int v30; // ebp
  PLONG64 pInt64; // rdx
  unsigned int v32; // eax
  DWORD v33; // r12d
  void *v34; // r10
  __int64 v35; // r11
  int v36; // ebx
  __int64 v37; // rcx
  size_t pcbLength; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  pcbLength = 0LL;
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
  if ( (unsigned int)v7 >= 0xFFFFFFEC )
  {
    return (unsigned int)-1073741675;
  }
  i = RtlStringCbLengthW(a1->Name, 0xFFFFuLL, &pcbLength);
  if ( i < 0 )
  {
    return (unsigned int)i;
  }
  v11 = pcbLength + 2;
  if ( (int)pcbLength + 2 < (unsigned int)pcbLength )
  {
    return (unsigned int)-1073741675;
  }
  v12 = v10 + v11;
  if ( v10 + v11 < v10 )
  {
    return (unsigned int)-1073741675;
  }
  if ( a1->ValueType == 1 || a1->ValueType == 2 )
  {
    goto LABEL_28;
  }
  if ( a1->ValueType == 3 )
  {
    v18 = 0;
    v13 = v12;
    v16 = pcbLength + 2;
    if ( a1->ValueCount )
    {
      while ( 1 )
      {
        v16 = v11;
        i = RtlStringCbLengthW((STRSAFE_PCNZWCH)a1->Values.pInt64[v18], 0xFFFFuLL, &pcbLength);
        if ( i < 0 )
        {
          return (unsigned int)i;
        }
        v21 = pcbLength + 2;
        if ( (int)pcbLength + 2 < (unsigned int)pcbLength )
        {
          return (unsigned int)-1073741675;
        }
        v13 = v21 + v19;
        if ( v21 + v19 < v19 )
        {
          return (unsigned int)-1073741675;
        }
        v18 = v20 + 1;
        v11 = v16;
        if ( v18 >= a1->ValueCount )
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
        v13 = v10 + v11;
LABEL_30:
        v16 = pcbLength + 2;
        goto LABEL_31;
      }
      goto LABEL_16;
    }
LABEL_28:
    v22 = 8LL * a1->ValueCount;
    if ( v22 > 0xFFFFFFFF )
    {
      return (unsigned int)-1073741675;
    }
    v13 = v12 + v22;
    if ( v13 < v12 )
    {
      return (unsigned int)-1073741675;
    }
    goto LABEL_30;
  }
LABEL_16:
  v14 = a1->ValueCount;
  v15 = 0;
  v13 = v10 + v11;
  v16 = pcbLength + 2;
  if ( v14 )
  {
    while ( 1 )
    {
      v16 = v11;
      v17 = v12 + LODWORD(a1->Values.pInt64[2 * v15 + 1]);
      if ( v17 < v12 )
      {
        break;
      }
      v13 = v17 + 4;
      if ( v17 + 4 < v17 )
      {
        break;
      }
      ++v15;
      v12 = v17 + 4;
      v11 = v16;
      if ( v15 >= v14 )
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
  v23 = (v13 + 3) & 0xFFFFFFFC;
  if ( *a3 < v23 )
  {
    *a3 = v23;
    return (unsigned int)-1073741789;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  *a3 = v23;
  memset(a2, 0, v23);
  *((_WORD *)a2 + 2) = a1->ValueType;
  *((_WORD *)a2 + 3) = a1->Reserved;
  a2[2] = a1->Flags;
  a2[3] = a1->ValueCount;
  v24 = a1->ValueCount;
  v25 = 4 * v24 + 16;
  if ( !v24 )
  {
    v25 = 20;
  }
  *a2 = v25;
  memmove((char *)a2 + v25, a1->Name, v16);
  v26 = v16 + v25;
  v27 = (unsigned int *)((char *)a2 + v26);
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
        v28 = 0;
        for ( i = 0; v28 < a1->ValueCount; v27 = (unsigned int *)((char *)a2 + v26) )
        {
          a2[v28 + 4] = v26;
          v29 = 2LL * v28;
          v30 = v26 + 4;
          *v27 = a1->Values.pInt64[2 * v28 + 1];
          pInt64 = a1->Values.pInt64;
          v32 = pInt64[2 * v28 + 1];
          if ( v32 )
          {
            memmove((char *)a2 + v30, (const void *)pInt64[2 * v28], v32);
          }
          ++v28;
          v26 = LODWORD(a1->Values.pInt64[v29 + 1]) + v30;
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
        v37 = v3++;
        a2[v37 + 4] = v26;
        v26 += 8;
        *(_QWORD *)v27 = a1->Values.pInt64[v37];
        v27 = (unsigned int *)((char *)a2 + v26);
      }
      while ( v3 < a1->ValueCount );
    }
    return (unsigned int)i;
  }
  v33 = 0;
  for ( i = 0; v33 < a1->ValueCount; ++v33 )
  {
    a2[v33 + 4] = v26;
    i = RtlStringCbLengthW((STRSAFE_PCNZWCH)a1->Values.pInt64[v33], 0xFFFFuLL, &pcbLength);
    if ( i < 0 )
    {
      break;
    }
    v36 = pcbLength + 2;
    memmove(v34, (const void *)a1->Values.pInt64[v35], (unsigned int)(pcbLength + 2));
    v26 += v36;
  }
  return (unsigned int)i;
}
