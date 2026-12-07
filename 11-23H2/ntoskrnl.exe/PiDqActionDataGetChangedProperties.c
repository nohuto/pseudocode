/*
 * XREFs of PiDqActionDataGetChangedProperties
 * Callers:
 *     PiDqActionDataCreate
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     PiDqGrowPropertyArray
 *     PiDqOpenObjectRegKey
 *     PiDqPnPGetObjectProperty
 *     PiDqPnPGetObjectPropertyInBestLocale
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PnpFreeDevProperty
 *     ZwClose
 */

__int64 __fastcall PiDqActionDataGetChangedProperties(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        unsigned int a2,
        __int64 a3,
        char a4,
        const wchar_t *a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        const void **a9,
        unsigned int *a10)
{
  __int64 v10; // r14
  int v11; // edi
  unsigned int v12; // r15d
  __int64 v13; // rax
  HANDLE v14; // rbx
  __int64 v15; // r14
  int v16; // ecx
  unsigned int v17; // esi
  int v19; // ecx
  unsigned int v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  const wchar_t *v24; // rsi
  const wchar_t *v25; // rbx
  const wchar_t *v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // r9d
  unsigned int v29; // r8d
  const void **v30; // rsi
  char *v31; // r10
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // ecx
  __int128 v35; // xmm1
  char *v36; // rax
  __int64 v37; // rcx
  __int128 v38; // xmm0
  int v41; // [rsp+58h] [rbp-71h]
  HANDLE Handle; // [rsp+60h] [rbp-69h] BYREF
  const void **v43; // [rsp+68h] [rbp-61h]
  int v44[2]; // [rsp+70h] [rbp-59h]
  __int64 v45; // [rsp+78h] [rbp-51h]
  NTSTRSAFE_PCWSTR v46; // [rsp+80h] [rbp-49h]
  PVOID P; // [rsp+88h] [rbp-41h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT *v48; // [rsp+90h] [rbp-39h]
  __int128 v49; // [rsp+98h] [rbp-31h] BYREF
  wchar_t *Str1[2]; // [rsp+A8h] [rbp-21h]
  __int128 v51; // [rsp+B8h] [rbp-11h]

  v10 = a8;
  v46 = a5;
  v48 = a1;
  v11 = 0;
  Handle = 0LL;
  v12 = 0;
  P = 0LL;
  *a10 = 0;
  *(_QWORD *)v44 = a3;
  v45 = a8;
  v43 = a9;
  v49 = 0LL;
  *(_OWORD *)Str1 = 0LL;
  v51 = 0LL;
  PiPnpRtlBeginOperation((__int64 **)&P);
  v13 = 0LL;
  v41 = 0;
  if ( *(_DWORD *)(a8 + 76) )
  {
    while ( 1 )
    {
      v14 = 0LL;
      v15 = 32 * v13 + v10;
      if ( a6 )
      {
        v20 = 0;
        if ( !a7 )
        {
          goto LABEL_10;
        }
        while ( 1 )
        {
          v21 = a6 + 32LL * v20;
          if ( *(_DWORD *)(v15 + 96) == *(_DWORD *)(v21 + 16) )
          {
            v22 = *(_QWORD *)(v15 + 80) - *(_QWORD *)v21;
            if ( !v22 )
            {
              v22 = *(_QWORD *)(v15 + 88) - *(_QWORD *)(v21 + 8);
            }
            if ( !v22 && *(_DWORD *)(v15 + 100) == *(_DWORD *)(v21 + 20) && (!*(_QWORD *)(v15 + 104) || a4) )
            {
              break;
            }
          }
          if ( ++v20 >= a7 )
          {
            goto LABEL_10;
          }
        }
      }
      v16 = *(_DWORD *)(v15 + 100);
      if ( !v16 )
      {
        break;
      }
      if ( v16 != 1 )
      {
        v11 = -1073741811;
        goto LABEL_11;
      }
      v17 = 0;
      if ( !Handle )
      {
        v11 = PiDqOpenObjectRegKey(1, *(__int64 *)v44, a2, 1u, 0, v48, &Handle);
        if ( v11 == -1073741772 )
        {
          Handle = (HANDLE)-1LL;
          v11 = 0;
        }
      }
      v14 = Handle;
      if ( Handle != (HANDLE)-1LL )
      {
        goto LABEL_5;
      }
LABEL_10:
      v10 = v45;
      v13 = (unsigned int)(v41 + 1);
      v41 = v13;
      if ( (unsigned int)v13 >= *(_DWORD *)(v45 + 76) )
      {
        goto LABEL_11;
      }
    }
    v17 = a2;
LABEL_5:
    if ( v11 < 0 )
    {
      goto LABEL_11;
    }
    if ( a4 )
    {
      v11 = PiDqPnPGetObjectPropertyInBestLocale(
              *(__int64 *)v44,
              v17,
              (__int64)v14,
              v15 + 80,
              *(_DWORD *)(v15 + 100),
              v46,
              (__int64)&v49);
      if ( v11 < 0 )
      {
        goto LABEL_11;
      }
      v23 = (unsigned __int64)v46;
      v24 = Str1[1];
      while ( 1 )
      {
        v25 = (const wchar_t *)(v23 & -(__int64)(*(_WORD *)v23 != 0));
        v26 = *(const wchar_t **)(v15 + 104);
        if ( v26 == v25 || v26 && v25 && !wcsicmp(v26, v25) )
        {
          break;
        }
        if ( v24 == v25 || v24 && (!v25 || !wcsicmp(v24, v25)) || !v25 )
        {
          goto LABEL_66;
        }
        v27 = -1LL;
        do
        {
          ++v27;
        }
        while ( v25[v27] );
        v23 = (unsigned __int64)&v25[v27 + 1];
      }
      v28 = *a10;
      v29 = 0;
      v30 = v43;
      if ( *a10 )
      {
        v31 = (char *)*v43;
        while ( 1 )
        {
          v32 = 48LL * v29;
          if ( LODWORD(Str1[0]) == *(_DWORD *)&v31[v32 + 16] )
          {
            v33 = v49 - *(_QWORD *)&v31[v32];
            if ( (_QWORD)v49 == *(_QWORD *)&v31[v32] )
            {
              v33 = *((_QWORD *)&v49 + 1) - *(_QWORD *)&v31[v32 + 8];
            }
            if ( !v33 && HIDWORD(Str1[0]) == *(_DWORD *)&v31[v32 + 20] )
            {
              break;
            }
          }
          if ( ++v29 >= v28 )
          {
            goto LABEL_63;
          }
        }
LABEL_66:
        PnpFreeDevProperty((__int64)&v49, 0x58706E50u);
        goto LABEL_10;
      }
LABEL_63:
      if ( v12 <= v28 )
      {
        if ( a7 )
        {
          v12 = a7;
        }
        else
        {
          v34 = 5;
          if ( *(_DWORD *)(v45 + 76) > 5u )
          {
            v34 = *(_DWORD *)(v45 + 76);
          }
          v12 += v34;
        }
        v11 = PiDqGrowPropertyArray(v43, v28, v12);
        if ( v11 < 0 )
        {
          PnpFreeDevProperty((__int64)&v49, 0x58706E50u);
          goto LABEL_11;
        }
      }
      v35 = *(_OWORD *)Str1;
      v36 = (char *)*v30;
      v37 = 6LL * *a10;
      *(_OWORD *)&v36[8 * v37] = v49;
      v38 = v51;
      *(_OWORD *)&v36[8 * v37 + 16] = v35;
      *(_OWORD *)&v36[8 * v37 + 32] = v38;
    }
    else
    {
      if ( v12 <= *a10 )
      {
        if ( a7 )
        {
          v12 = a7;
        }
        else
        {
          v19 = 5;
          if ( *(_DWORD *)(v45 + 76) > 5u )
          {
            v19 = *(_DWORD *)(v45 + 76);
          }
          v12 += v19;
        }
        v11 = PiDqGrowPropertyArray(v43, *a10, v12);
        if ( v11 < 0 )
        {
          goto LABEL_11;
        }
      }
      v11 = PiDqPnPGetObjectProperty(
              *(__int64 *)v44,
              v17,
              (__int64)v14,
              v15 + 80,
              *(_DWORD *)(v15 + 100),
              *(NTSTRSAFE_PCWSTR *)(v15 + 104),
              (PVOID *)*v43 + 6 * *a10);
      if ( v11 < 0 )
      {
        goto LABEL_11;
      }
    }
    ++*a10;
    goto LABEL_10;
  }
LABEL_11:
  if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    ZwClose(Handle);
  }
  if ( P )
  {
    PiPnpRtlEndOperation((PVOID **)P);
  }
  return (unsigned int)v11;
}
