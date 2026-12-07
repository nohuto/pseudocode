/*
 * XREFs of PiDqActionDataGetAllPropertiesInAllLanguages
 * Callers:
 *     PiDqActionDataCreate
 * Callees:
 *     ExFreePoolWithTag
 *     PiDqGrowPropertyArray
 *     PiDqOpenObjectRegKey
 *     PiDqPnPGetObjectProperty
 *     PiDqPnPGetObjectPropertyKeys
 *     PiDqPnPGetObjectPropertyLocales
 *     ZwClose
 */

__int64 __fastcall PiDqActionDataGetAllPropertiesInAllLanguages(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        const void **a5,
        unsigned int *a6,
        unsigned int *a7)
{
  int v7; // r13d
  unsigned int v9; // r12d
  char *v10; // r14
  PVOID v11; // rdi
  int v12; // ebx
  __int64 v13; // r9
  unsigned int *v14; // r15
  unsigned int *v15; // rsi
  const wchar_t *pszSrc; // r12
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // edx
  const void **v22; // rcx
  unsigned int v23; // edx
  const void **v24; // rcx
  unsigned int v25; // r8d
  __int64 v26; // rax
  const void **v27; // rcx
  unsigned int v28; // r8d
  unsigned int v29; // [rsp+50h] [rbp-20h]
  HANDLE Handle; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+60h] [rbp-10h] BYREF
  int v32[2]; // [rsp+68h] [rbp-8h] BYREF
  unsigned int v34; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v35; // [rsp+C8h] [rbp+58h]

  v35 = a4;
  v7 = 0;
  Handle = 0LL;
  *(_QWORD *)v32 = 0LL;
  P = 0LL;
  v9 = 0;
  if ( a2 != 1 )
  {
    v9 = a3;
  }
  v34 = 0;
  v29 = v9;
  v10 = 0LL;
  v11 = 0LL;
  v12 = PiDqOpenObjectRegKey(a2, a4, a3, 1u, 0, a1, &Handle);
  if ( v12 >= 0 )
  {
    v12 = PiDqPnPGetObjectPropertyKeys(a4, v9, (__int64)Handle, v13, (PVOID *)v32, &v34);
    if ( v12 >= 0 && v34 )
    {
      v14 = a7;
      v15 = a6;
      v10 = *(char **)v32;
      while ( 1 )
      {
        *(_QWORD *)v32 = &v10[20 * v7];
        v12 = PiDqPnPGetObjectPropertyLocales(v35, v9, (__int64)Handle, *(__int64 *)v32, &P);
        if ( v12 < 0
          || !*v14 && (v20 = v34, v21 = *v15, v22 = a5, *v14 = v34, v12 = PiDqGrowPropertyArray(v22, v21, v20), v12 < 0) )
        {
          v11 = P;
          goto LABEL_13;
        }
        v11 = P;
        pszSrc = (const wchar_t *)P;
        if ( *(_WORD *)P )
        {
          break;
        }
LABEL_10:
        ExFreePoolWithTag(v11, 'XpnP');
        v17 = *v15;
        v18 = *v14;
        v11 = 0LL;
        P = 0LL;
        if ( v17 != v18 || (v27 = a5, v28 = 2 * v18, *v14 = v28, v12 = PiDqGrowPropertyArray(v27, v17, v28), v12 >= 0) )
        {
          v9 = v29;
          v12 = PiDqPnPGetObjectProperty(v35, v29, (__int64)Handle, *(__int64 *)v32, a2, 0LL, (PVOID *)*a5 + 6 * *v15);
          if ( v12 >= 0 )
          {
            ++*v15;
            if ( ++v7 < v34 )
            {
              continue;
            }
          }
        }
        goto LABEL_13;
      }
      while ( 1 )
      {
        v23 = *v15;
        if ( *v15 == *v14 )
        {
          v24 = a5;
          v25 = 2 * *v14;
          *v14 = v25;
          v12 = PiDqGrowPropertyArray(v24, v23, v25);
          if ( v12 < 0 )
          {
            break;
          }
        }
        v12 = PiDqPnPGetObjectProperty(v35, v29, (__int64)Handle, *(__int64 *)v32, a2, pszSrc, (PVOID *)*a5 + 6 * *v15);
        if ( v12 < 0 )
        {
          break;
        }
        ++*v15;
        v26 = -1LL;
        do
        {
          ++v26;
        }
        while ( pszSrc[v26] );
        pszSrc += v26 + 1;
        if ( !*pszSrc )
        {
          goto LABEL_10;
        }
      }
    }
    else
    {
      v10 = *(char **)v32;
    }
  }
LABEL_13:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'XpnP');
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'XpnP');
  }
  return (unsigned int)v12;
}
