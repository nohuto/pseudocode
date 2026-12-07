/*
 * XREFs of PiDqPropertyCallback
 * Callers:
 *     <none>
 * Callees:
 *     _wcsicmp
 *     PiDqGetPnpObjectType
 *     PiDqOpenObjectRegKey
 *     PiDqPnPGetObjectProperty
 */

__int64 __fastcall PiDqPropertyCallback(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _QWORD *a5)
{
  __int64 *v5; // r14
  unsigned int v10; // edi
  unsigned int v11; // ebp
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rcx
  const wchar_t *v15; // rcx
  const wchar_t *v16; // rdx
  int v18; // ecx
  HANDLE v19; // r8
  unsigned int v20; // r10d
  int v21; // eax
  unsigned int PnpObjectType; // eax
  struct _SECURITY_SUBJECT_CONTEXT *v23; // r9
  __int64 v24; // rax
  __int64 v25; // rcx

  v5 = (__int64 *)(a1 + 16);
  v10 = 0;
  v11 = 0;
  if ( !*(_DWORD *)(a1 + 24) )
  {
LABEL_11:
    v18 = *(_DWORD *)(a2 + 20);
    if ( v18 )
    {
      if ( v18 != 1 )
      {
        return (unsigned int)-1073741811;
      }
      if ( !*(_QWORD *)a1 )
      {
        PnpObjectType = PiDqGetPnpObjectType(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 24LL) + 16LL));
        v10 = PiDqOpenObjectRegKey(1, *(_QWORD *)(a1 + 32), PnpObjectType, 1u, 0, v23, (HANDLE *)a1);
        if ( v10 == -1073741772 )
        {
          *(_QWORD *)a1 = -1LL;
          v10 = 0;
        }
      }
      v19 = *(HANDLE *)a1;
      if ( *(_QWORD *)a1 == -1LL )
      {
        v24 = *v5;
        v25 = 6LL * *(unsigned int *)(a1 + 24);
        *(_OWORD *)(v24 + 8 * v25) = *(_OWORD *)a2;
        *(_OWORD *)(v24 + 8 * v25 + 16) = *(_OWORD *)(a2 + 16);
        ++*(_DWORD *)(a1 + 24);
        goto LABEL_30;
      }
      v20 = 0;
      if ( (v10 & 0x80000000) != 0 )
      {
        return v10;
      }
    }
    else
    {
      v20 = PiDqGetPnpObjectType(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 24LL) + 16LL));
    }
    v21 = PiDqPnPGetObjectProperty(
            *(_QWORD *)(a1 + 32),
            v20,
            (__int64)v19,
            a2,
            *(_DWORD *)(a2 + 20),
            0LL,
            (PVOID *)(*v5 + 48LL * *(unsigned int *)(a1 + 24)));
    v10 = v21;
    if ( v21 != -1073741811 )
    {
      if ( v21 >= 0 )
      {
        *a3 = *(_DWORD *)(*v5 + 48LL * *(unsigned int *)(a1 + 24) + 32);
        *a4 = *(_DWORD *)(*v5 + 48LL * *(unsigned int *)(a1 + 24) + 36);
        *a5 = *(_QWORD *)(*v5 + 48LL * (unsigned int)(*(_DWORD *)(a1 + 24))++ + 40);
      }
      return v10;
    }
    v10 = 0;
LABEL_30:
    *a3 = 0;
    *a4 = 0;
    *a5 = 0LL;
    return v10;
  }
  while ( 1 )
  {
    v12 = *v5;
    v13 = 48LL * v11;
    if ( *(_DWORD *)(a2 + 16) == *(_DWORD *)(v13 + *v5 + 16) )
    {
      v14 = *(_QWORD *)a2 - *(_QWORD *)(v13 + v12);
      if ( *(_QWORD *)a2 == *(_QWORD *)(v13 + v12) )
      {
        v14 = *(_QWORD *)(a2 + 8) - *(_QWORD *)(v13 + v12 + 8);
      }
      if ( !v14 && *(_DWORD *)(a2 + 20) == *(_DWORD *)(v13 + v12 + 20) )
      {
        v15 = *(const wchar_t **)(a2 + 24);
        v16 = *(const wchar_t **)(v13 + v12 + 24);
        if ( v15 == v16 || v15 && v16 && !wcsicmp(v15, v16) )
        {
          break;
        }
      }
    }
    if ( ++v11 >= *(_DWORD *)(a1 + 24) )
    {
      goto LABEL_11;
    }
  }
  *a3 = *(_DWORD *)(v13 + *v5 + 32);
  *a4 = *(_DWORD *)(v13 + *v5 + 36);
  *a5 = *(_QWORD *)(v13 + *v5 + 40);
  return v10;
}
