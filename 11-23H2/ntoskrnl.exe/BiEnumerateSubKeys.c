/*
 * XREFs of BiEnumerateSubKeys
 * Callers:
 *     BcdEnumerateObjects
 *     BiBuildIdentifierList
 *     BiCleanupLoadedStores
 *     BiDeleteKey
 *     BiOpenSystemStore
 * Callees:
 *     __security_check_cookie
 *     BiSanitizeHandle
 *     BiZwEnumerateKey
 *     BiZwQueryKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall BiEnumerateSubKeys(void *a1, _QWORD *a2, ULONG *a3)
{
  _QWORD *v3; // rax
  unsigned int v5; // esi
  ULONG v6; // r13d
  unsigned int *v7; // r15
  void *v8; // r12
  NTSTATUS v9; // ebx
  unsigned int v10; // r14d
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rsi
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // eax
  char *Pool2; // rax
  char *v17; // r12
  __int64 v18; // r8
  ULONG i; // esi
  NTSTATUS v20; // eax
  char *v21; // r12
  unsigned int v23; // [rsp+34h] [rbp-B4h]
  void *v24; // [rsp+38h] [rbp-B0h]
  _QWORD *v25; // [rsp+40h] [rbp-A8h]
  ULONG v26; // [rsp+48h] [rbp-A0h] BYREF
  ULONG v27; // [rsp+4Ch] [rbp-9Ch]
  _QWORD *v28; // [rsp+50h] [rbp-98h]
  ULONG *v29; // [rsp+58h] [rbp-90h]
  _QWORD *v30; // [rsp+60h] [rbp-88h]
  ULONG *v31; // [rsp+68h] [rbp-80h]
  int v32[4]; // [rsp+70h] [rbp-78h] BYREF
  __int128 v33; // [rsp+80h] [rbp-68h]
  __int128 v34; // [rsp+90h] [rbp-58h]

  v29 = a3;
  v3 = a2;
  v28 = a2;
  v30 = a2;
  v31 = a3;
  *(_OWORD *)v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v26 = 0;
  v5 = 0;
  v23 = 0;
  v6 = -1;
  while ( 1 )
  {
    *v3 = 0LL;
    *a3 = 0;
    v7 = 0LL;
    v8 = 0LL;
    a1 = (void *)BiSanitizeHandle((__int64)a1);
    v24 = a1;
    v9 = BiZwQueryKey(a1, KeyFullInformation, v32, 0x30u, &v26);
    if ( (int)(v9 + 0x80000000) < 0 || v9 == STATUS_BUFFER_OVERFLOW )
    {
      v27 = DWORD1(v33);
      if ( DWORD1(v33) )
      {
        v10 = DWORD2(v33) + 2;
        if ( (unsigned int)(DWORD2(v33) + 2) < DWORD2(v33) )
        {
          v10 = -1;
          v9 = STATUS_INTEGER_OVERFLOW;
        }
        else
        {
          v9 = 0;
        }
        if ( v9 >= 0 )
        {
          v11 = DWORD1(v33) * (unsigned __int64)v10;
          v10 = -1;
          if ( v11 <= 0xFFFFFFFF )
          {
            v10 = v11;
          }
          v9 = v11 > 0xFFFFFFFF ? 0xC0000095 : 0;
        }
        v12 = 8LL * DWORD1(v33);
        if ( v9 >= 0 )
        {
          v13 = -1;
          if ( v12 <= 0xFFFFFFFF )
          {
            v13 = 8 * DWORD1(v33);
          }
          v9 = v12 > 0xFFFFFFFF ? 0xC0000095 : 0;
          if ( v12 <= 0xFFFFFFFF )
          {
            v14 = v13 + v10;
            v15 = -1;
            if ( v13 + v10 >= v13 )
            {
              v15 = v13 + v10;
            }
            v9 = v14 < v13 ? 0xC0000095 : 0;
            if ( v14 >= v13 )
            {
              Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v15, 'KDCB');
              v8 = Pool2;
              v25 = Pool2;
              if ( Pool2 )
              {
                v17 = &Pool2[v12];
                if ( DWORD2(v33) < 0xFFFFFFE6 )
                {
                  v6 = DWORD2(v33) + 26;
                }
                v9 = DWORD2(v33) >= 0xFFFFFFE6 ? 0xC0000095 : 0;
                if ( (unsigned int)(DWORD2(v33) + 26) >= 0x1A )
                {
                  v7 = (unsigned int *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v6, 'KDCB');
                  if ( v7 )
                  {
                    for ( i = 0; ; ++i )
                    {
                      if ( i >= v27 )
                      {
                        goto LABEL_34;
                      }
                      v20 = BiZwEnumerateKey(v24, i, v18, v7, v6, &v26);
                      v9 = v20;
                      if ( v20 == STATUS_NO_MORE_ENTRIES )
                      {
                        break;
                      }
                      if ( v20 < 0 )
                      {
                        goto LABEL_44;
                      }
                      if ( (unsigned __int64)v7[3] + 2 > v10 )
                      {
                        v9 = STATUS_BUFFER_TOO_SMALL;
                        goto LABEL_44;
                      }
                      v25[i] = v17;
                      memmove(v17, v7 + 4, v7[3]);
                      v21 = &v17[v7[3]];
                      *(_WORD *)v21 = 0;
                      v17 = v21 + 2;
                      v10 += -2 - v7[3];
                    }
                    if ( i )
                    {
LABEL_34:
                      v8 = v25;
                      *v28 = v25;
                      *v29 = i;
                      v9 = 0;
                      goto LABEL_35;
                    }
                  }
                  else
                  {
                    v9 = STATUS_INSUFFICIENT_RESOURCES;
                  }
                }
LABEL_44:
                v8 = v25;
LABEL_35:
                v6 = -1;
              }
              else
              {
                v9 = STATUS_INSUFFICIENT_RESOURCES;
              }
            }
          }
        }
        a1 = v24;
        v5 = v23;
      }
      else
      {
        v9 = 0;
      }
    }
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'KDCB');
    }
    if ( v9 < 0 && v8 )
    {
      ExFreePoolWithTag(v8, 'KDCB');
    }
    if ( v9 != STATUS_NO_LOG_SPACE )
    {
      break;
    }
    __debugbreak();
    v3 = v28;
    a3 = v29;
    if ( v5 >= 5 )
    {
      break;
    }
    v23 = ++v5;
  }
  return (unsigned int)v9;
}
