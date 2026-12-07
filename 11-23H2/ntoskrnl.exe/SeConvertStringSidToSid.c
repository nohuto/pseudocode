/*
 * XREFs of SeConvertStringSidToSid
 * Callers:
 *     ExWnfHiveUnloaded
 * Callees:
 *     LocalpConvertStringSidToSid
 *     LookupSidInTable
 *     RtlCopySid
 *     SddlpAlloc
 *     SddlpFree
 */

__int64 __fastcall SeConvertStringSidToSid(wchar_t *Str1, __int64 *a2)
{
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rax
  void *v7; // rbp
  __int64 v8; // r14
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  ULONG v14; // ebx
  PVOID v15; // rax
  wchar_t *v16; // [rsp+20h] [rbp-48h]
  wchar_t *v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  if ( !Str1 || !a2 )
  {
    return (unsigned int)-1073741811;
  }
  v4 = LocalpConvertStringSidToSid(Str1, a2, &v17);
  if ( v4 < 0 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( Str1[v10] );
    if ( (unsigned int)(v17 - Str1) != v10 )
    {
      v4 = -1073741704;
      SddlpFree((void *)*a2);
      *a2 = 0LL;
      return (unsigned int)v4;
    }
    return 0;
  }
  v6 = LookupSidInTable(Str1, 0LL, 0LL, v5, v16, 0, &v18);
  v7 = (void *)v18;
  v8 = v6;
  if ( v6 )
  {
    v12 = *(_QWORD *)(v6 + 16);
    if ( v12 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( Str1[v13] );
      if ( v13 == *(_DWORD *)(v6 + 12) )
      {
        v14 = 4 * *(unsigned __int8 *)(v12 + 1) + 8;
        v15 = SddlpAlloc(v14);
        *a2 = (__int64)v15;
        if ( v15 )
        {
          v4 = RtlCopySid(v14, v15, *(PSID *)(v8 + 16));
          if ( v4 < 0 )
          {
            SddlpFree((void *)*a2);
            *a2 = 0LL;
          }
        }
        else
        {
          v4 = -1073741801;
        }
      }
      else
      {
        v4 = -1073741704;
      }
      goto LABEL_25;
    }
  }
  if ( !v18 )
  {
    return (unsigned int)v4;
  }
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( Str1[v11] );
  if ( v11 == 2 )
  {
    *a2 = v18;
    return 0;
  }
LABEL_25:
  if ( v7 )
  {
    SddlpFree(v7);
  }
  return (unsigned int)v4;
}
