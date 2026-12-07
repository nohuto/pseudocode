/*
 * XREFs of WmipPrepareWnodeSI
 * Callers:
 *     WmipQuerySetExecuteSI
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     _wcsnicmp
 *     _wtoi
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     RtlStringCbPrintfW
 *     WmipAddProviderIdToPIList
 *     WmipCountedToSz
 *     WmipIsNumber
 *     WmipReferenceEntry
 *     WmipUnreferenceEntry
 */

__int64 __fastcall WmipPrepareWnodeSI(__int64 a1, __int64 a2, int *a3, void **a4, _BYTE *a5, _BYTE *a6)
{
  void *v7; // rbx
  __int64 v8; // rsi
  void *v9; // r13
  __int64 v10; // rdi
  int v11; // r14d
  wchar_t *v12; // r12
  __int64 v13; // rax
  ULONG_PTR v14; // rdi
  int v15; // eax
  _DWORD *v17; // rax
  size_t v18; // rbx
  unsigned int v19; // r12d
  const wchar_t *v20; // rdx
  unsigned __int64 v21; // rax
  wchar_t *v22; // rsi
  unsigned int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  _BYTE *v27; // rax
  unsigned int v28; // ebx
  __int64 v29; // rsi
  _BYTE *v30; // rax
  volatile signed __int64 **v31; // rdi
  wchar_t *Str1; // [rsp+30h] [rbp-59h]
  unsigned int v33; // [rsp+38h] [rbp-51h] BYREF
  void *v34; // [rsp+40h] [rbp-49h]
  int v35; // [rsp+48h] [rbp-41h] BYREF
  void *v36; // [rsp+50h] [rbp-39h] BYREF
  _BYTE *v37; // [rsp+58h] [rbp-31h]
  int *v38; // [rsp+60h] [rbp-29h]
  void **v39; // [rsp+68h] [rbp-21h]
  __int64 v40; // [rsp+70h] [rbp-19h]
  wchar_t pszDest[8]; // [rsp+78h] [rbp-11h] BYREF

  v38 = a3;
  v39 = a4;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v37 = a5;
  v34 = 0LL;
  *a5 = 1;
  v10 = *(_QWORD *)(a1 + 56);
  v33 = 0;
  if ( v10 && *(_DWORD *)(v10 + 36) )
  {
    v11 = 0;
    *(_OWORD *)(a2 + 24) = *(_OWORD *)(v10 + 72);
    if ( (*(_DWORD *)(v10 + 16) & 1) != 0 )
    {
      *a6 = 1;
    }
    else
    {
      *a6 = 0;
      Str1 = WmipCountedToSz((unsigned __int16 *)(a2 + *(unsigned int *)(a2 + 48)));
      v12 = Str1;
      if ( Str1 )
      {
        v34 = *v39;
        v7 = v34;
        v36 = v34;
        v35 = *v38;
        KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
        if ( *(_DWORD *)(v10 + 36) )
        {
          v13 = v10 + 56;
          v14 = *(_QWORD *)(v10 + 56);
          v40 = v13;
          if ( v14 != v13 )
          {
            do
            {
              if ( (_BYTE)v9 )
              {
                break;
              }
              v15 = *(_DWORD *)(v14 + 16);
              if ( (v15 & 0x89000) == 0 )
              {
                if ( (v15 & 1) != 0 )
                {
                  v17 = *(_DWORD **)(v14 + 88);
                  v18 = -1LL;
                  v19 = *v17;
                  v20 = (const wchar_t *)(v17 + 1);
                  do
                  {
                    ++v18;
                  }
                  while ( v20[v18] );
                  v21 = -1LL;
                  do
                  {
                    ++v21;
                  }
                  while ( Str1[v21] );
                  if ( v21 <= v18 || wcsnicmp(Str1, v20, v18) )
                  {
                    v12 = Str1;
                  }
                  else
                  {
                    v22 = &Str1[v18];
                    v23 = wtoi(v22);
                    if ( WmipIsNumber(v22, v24, v25, v26) )
                    {
                      if ( v23 >= v19 && v23 < v19 + *(_DWORD *)(v14 + 72) && v23 < 0xF423F )
                      {
                        RtlStringCbPrintfW(pszDest, 0xEuLL, L"%d", v23);
                        if ( !wcsicmp(pszDest, v22) )
                        {
                          *(_DWORD *)(a2 + 44) |= 0x80u;
                          LOBYTE(v9) = 1;
                          *(_DWORD *)(a2 + 4) = *(_DWORD *)(v14 + 80);
                          v27 = v37;
                          *(_DWORD *)(a2 + 52) = v23 - v19;
                          *v27 = 0;
                        }
                      }
                    }
                    v12 = Str1;
                  }
                }
                else if ( (v15 & 2) != 0 )
                {
                  v28 = 0;
                  v29 = *(_QWORD *)(v14 + 88);
                  if ( *(_DWORD *)(v14 + 72) )
                  {
                    while ( wcsicmp(*(const wchar_t **)(v29 + 8LL * v28), v12) )
                    {
                      if ( ++v28 >= *(_DWORD *)(v14 + 72) )
                      {
                        goto LABEL_12;
                      }
                    }
                    *(_DWORD *)(a2 + 44) |= 0x80u;
                    LOBYTE(v9) = 1;
                    *(_DWORD *)(a2 + 4) = *(_DWORD *)(v14 + 80);
                    v30 = v37;
                    *(_DWORD *)(a2 + 52) = v28;
                    *v30 = 0;
                  }
                }
                else
                {
                  WmipReferenceEntry(v14);
                  v11 = WmipAddProviderIdToPIList((const void **)&v36, &v33, &v35, v34, (volatile signed __int64 *)v14);
                  LOBYTE(v9) = v11 < 0;
                }
              }
LABEL_12:
              v14 = *(_QWORD *)v14;
            }
            while ( v14 != v40 );
            v7 = v36;
            v8 = v33;
          }
        }
        else
        {
          v11 = -1073741055;
        }
        ExFreePoolWithTag(v12, 0);
        KeReleaseMutex(&WmipSMMutex, 0);
        v9 = v34;
      }
      else
      {
        v11 = -1073741670;
      }
      if ( *v37 )
      {
        *v38 = v8;
        *v39 = v7;
      }
      else if ( v7 )
      {
        if ( (_DWORD)v8 )
        {
          v31 = (volatile signed __int64 **)v7;
          do
          {
            WmipUnreferenceEntry((__int64)&WmipISChunkInfo, *v31++);
            --v8;
          }
          while ( v8 );
          v9 = v34;
        }
        if ( v7 != v9 )
        {
          ExFreePoolWithTag(v7, 0);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741055;
  }
  return (unsigned int)v11;
}
