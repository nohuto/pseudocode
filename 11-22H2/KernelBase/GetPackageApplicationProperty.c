/*
 * XREFs of GetPackageApplicationProperty @ 0x18008A650
 * Callers:
 *     GetPackageApplicationPropertyString @ 0x18008A5E0 (GetPackageApplicationPropertyString.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_18015EB78 @ 0x18015EB78 (sub_18015EB78.c)
 */

__int64 __fastcall GetPackageApplicationProperty(__int64 a1, unsigned int a2, int *a3, _DWORD *a4)
{
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // edi
  const wchar_t *v13; // r14
  unsigned int v14; // esi
  __int64 result; // rax
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  int v23; // ecx
  int v24; // ecx
  unsigned int v25; // r8d
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  unsigned __int64 v28; // r14
  unsigned int v29; // ecx
  __int64 v30; // rax
  unsigned int v31; // edx
  unsigned int v32; // esi
  unsigned int v33; // eax
  char *v34; // r9
  __int64 v35; // rax
  unsigned int v36; // edx
  int v37; // edi
  int v38; // ecx
  _DWORD v39[4]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v40; // [rsp+60h] [rbp+30h] BYREF

  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  if ( a2 <= 9 )
  {
    if ( a2 == 9 )
    {
      v13 = (const wchar_t *)(a1 + 24);
      goto LABEL_38;
    }
    v16 = a2 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          v29 = *(unsigned __int16 *)(a1 + 12);
          if ( (_WORD)v29 )
            v13 = (const wchar_t *)(*(unsigned __int16 *)(a1 + 8) + a1 + 36);
          else
            v13 = 0LL;
          v12 = v29;
          v14 = v29;
          goto LABEL_13;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          if ( *(_WORD *)(a1 + 14) )
            v13 = (const wchar_t *)(*(unsigned __int16 *)(a1 + 8) + 36LL + a1 + *(unsigned __int16 *)(a1 + 12));
          else
            v13 = 0LL;
          v12 = *(unsigned __int16 *)(a1 + 14);
          v14 = v12;
          goto LABEL_13;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          v25 = *(unsigned __int16 *)(a1 + 16);
          if ( (_WORD)v25 )
          {
            v27 = *(unsigned __int16 *)(a1 + 8);
            v28 = *(unsigned __int16 *)(a1 + 14) + a1 + *(unsigned __int16 *)(a1 + 12);
            goto LABEL_42;
          }
          goto LABEL_90;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          v25 = *(unsigned __int16 *)(a1 + 18);
          if ( (_WORD)v25 )
          {
            v26 = *(unsigned __int16 *)(a1 + 16);
LABEL_41:
            v27 = *(unsigned __int16 *)(a1 + 8);
            v28 = *(unsigned __int16 *)(a1 + 14) + v26 + a1 + *(unsigned __int16 *)(a1 + 12);
LABEL_42:
            v13 = (const wchar_t *)(v27 + 36 + v28);
LABEL_43:
            v12 = v25;
            v14 = v25;
            goto LABEL_13;
          }
LABEL_90:
          v13 = 0LL;
          goto LABEL_43;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          v13 = (const wchar_t *)(a1 + 20);
          goto LABEL_38;
        }
        if ( v22 != 1 )
          return 87LL;
        v23 = *(_DWORD *)(a1 + 20);
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            if ( v24 != 1 )
              return 15701LL;
            v13 = L"dark";
            v12 = 10;
          }
          else
          {
            v13 = L"light";
            v12 = 12;
          }
        }
        else
        {
          v13 = &localAppDataRelativePath;
          v12 = 2;
        }
      }
      else
      {
        v30 = *(unsigned __int16 *)(a1 + 10);
        v13 = (const wchar_t *)(v30 + a1 + 36);
        v12 = *(unsigned __int16 *)(a1 + 8) - (_DWORD)v30;
      }
    }
    else
    {
      v12 = *(unsigned __int16 *)(a1 + 8);
      v13 = (const wchar_t *)(a1 + 36);
    }
LABEL_12:
    v14 = v12;
LABEL_13:
    if ( *a3 >= v14 )
    {
      if ( v14 )
        memcpy(a4, v13, v14);
      *a3 = v12;
      return 0LL;
    }
    *a3 = v12;
    return 122LL;
  }
  v7 = a2 - 10;
  if ( !v7 )
  {
    v25 = *(unsigned __int16 *)(a1 + 28);
    if ( (_WORD)v25 )
    {
      v26 = *(unsigned __int16 *)(a1 + 16) + (unsigned __int64)*(unsigned __int16 *)(a1 + 18);
      goto LABEL_41;
    }
    goto LABEL_90;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( (unsigned int)*a3 < 4 )
    {
      *a3 = 4;
      return 122LL;
    }
    v37 = *(unsigned __int16 *)(a1 + 30);
    v40 = 0;
    result = sub_18015EB78(a1, &v40, v39, 0LL);
    if ( (_DWORD)result && (_DWORD)result != 122 )
      return result;
    v38 = v37 + v39[0];
    *a3 = 4;
    *a4 = v38;
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v32 = *(_DWORD *)(a1 + 32);
    if ( !*(_WORD *)(a1 + 30) )
    {
LABEL_69:
      v33 = *a3;
      v34 = 0LL;
      v40 = 0;
      if ( v33 > v32 )
      {
        v34 = (char *)a4 + v32;
        v40 = v33 - v32;
      }
      result = sub_18015EB78(a1, &v40, 0LL, v34);
      if ( (_DWORD)result && (_DWORD)result != 122 )
        return result;
      v35 = v40;
      if ( v40 >= 2 )
        v35 = v40 - 2;
      v36 = v32 + v35 + ((_DWORD)v35 + v32 != 0 ? 2 : 0);
      if ( *a3 < v36 )
      {
        *a3 = v36;
        return 122LL;
      }
      if ( (_DWORD)v35 + v32 )
      {
        *a3 = v36;
        *(_WORD *)((char *)a4 + v32 + v35) = 0;
      }
      else
      {
        *a3 = 0;
      }
      return 0LL;
    }
    if ( v32 >= 6 )
    {
      v32 -= 2;
      if ( a4 && *a3 >= v32 )
        memcpy(
          a4,
          (const void *)(*(unsigned __int16 *)(a1 + 8)
                       + 36LL
                       + a1
                       + *(unsigned __int16 *)(a1 + 12)
                       + *(unsigned __int16 *)(a1 + 14)
                       + *(unsigned __int16 *)(a1 + 16)
                       + *(unsigned __int16 *)(a1 + 18)
                       + (unsigned __int64)*(unsigned __int16 *)(a1 + 28)),
          v32);
      goto LABEL_69;
    }
    return 15701LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v13 = (const wchar_t *)&v40;
    v40 = *(unsigned __int16 *)(a1 + 30);
    goto LABEL_38;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v12 = *(_DWORD *)(a1 + 32);
    if ( v12 )
      v13 = (const wchar_t *)(*(unsigned __int16 *)(a1 + 8)
                            + 36LL
                            + *(unsigned __int16 *)(a1 + 14)
                            + *(unsigned __int16 *)(a1 + 16)
                            + *(unsigned __int16 *)(a1 + 18)
                            + (unsigned __int64)*(unsigned __int16 *)(a1 + 28)
                            + a1
                            + *(unsigned __int16 *)(a1 + 12));
    else
      v13 = 0LL;
    goto LABEL_12;
  }
  v31 = v11 - 1;
  if ( v31 )
  {
    if ( v31 == 1 )
      return sub_18015EB78(a1, a3, 0LL, a4);
    return 87LL;
  }
  v39[0] = 0;
  v13 = (const wchar_t *)&v40;
  result = sub_18015EB78(a1, v39, &v40, 0LL);
  if ( !(_DWORD)result || (_DWORD)result == 122 )
  {
LABEL_38:
    v14 = 4;
    v12 = 4;
    goto LABEL_13;
  }
  return result;
}
