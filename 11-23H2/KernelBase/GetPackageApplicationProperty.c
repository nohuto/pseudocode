/*
 * XREFs of GetPackageApplicationProperty @ 0x18008A540
 * Callers:
 *     GetPackageApplicationPropertyString @ 0x18008A4D0 (GetPackageApplicationPropertyString.c)
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180157528 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 */

__int64 __fastcall GetPackageApplicationProperty(
        ReservedForLocalUse *this,
        unsigned int a2,
        struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *a3,
        _DWORD *a4)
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
  char *v28; // r14
  unsigned int v29; // ecx
  __int64 v30; // rax
  unsigned int v31; // edx
  unsigned int v32; // esi
  unsigned int v33; // eax
  unsigned int *v34; // r9
  __int64 v35; // rax
  unsigned int v36; // edx
  int v37; // edi
  int v38; // ecx
  unsigned int v39[4]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v40; // [rsp+60h] [rbp+30h] BYREF

  if ( !this || !a3 || *(_DWORD *)a3 && !a4 )
    return 87LL;
  if ( a2 <= 9 )
  {
    if ( a2 == 9 )
    {
      v13 = (const wchar_t *)((char *)this + 24);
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
          v29 = *((unsigned __int16 *)this + 6);
          if ( (_WORD)v29 )
            v13 = (const wchar_t *)((char *)this + *((unsigned __int16 *)this + 4) + 36);
          else
            v13 = 0LL;
          v12 = v29;
          v14 = v29;
          goto LABEL_13;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          if ( *((_WORD *)this + 7) )
            v13 = (const wchar_t *)((char *)this + *((unsigned __int16 *)this + 6)
                                                 + *((unsigned __int16 *)this + 4)
                                                 + 36);
          else
            v13 = 0LL;
          v12 = *((unsigned __int16 *)this + 7);
          v14 = v12;
          goto LABEL_13;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          v25 = *((unsigned __int16 *)this + 8);
          if ( (_WORD)v25 )
          {
            v27 = *((unsigned __int16 *)this + 4);
            v28 = (char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 7);
            goto LABEL_42;
          }
          goto LABEL_90;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          v25 = *((unsigned __int16 *)this + 9);
          if ( (_WORD)v25 )
          {
            v26 = *((unsigned __int16 *)this + 8);
LABEL_41:
            v27 = *((unsigned __int16 *)this + 4);
            v28 = (char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 7) + v26;
LABEL_42:
            v13 = (const wchar_t *)&v28[v27 + 36];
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
          v13 = (const wchar_t *)((char *)this + 20);
          goto LABEL_38;
        }
        if ( v22 != 1 )
          return 87LL;
        v23 = *((_DWORD *)this + 5);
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
          v13 = &pszBase;
          v12 = 2;
        }
      }
      else
      {
        v30 = *((unsigned __int16 *)this + 5);
        v13 = (const wchar_t *)((char *)this + v30 + 36);
        v12 = *((unsigned __int16 *)this + 4) - (_DWORD)v30;
      }
    }
    else
    {
      v12 = *((unsigned __int16 *)this + 4);
      v13 = (const wchar_t *)((char *)this + 36);
    }
LABEL_12:
    v14 = v12;
LABEL_13:
    if ( *(_DWORD *)a3 >= v14 )
    {
      if ( v14 )
        memcpy_0(a4, v13, v14);
      *(_DWORD *)a3 = v12;
      return 0LL;
    }
    *(_DWORD *)a3 = v12;
    return 122LL;
  }
  v7 = a2 - 10;
  if ( !v7 )
  {
    v25 = *((unsigned __int16 *)this + 14);
    if ( (_WORD)v25 )
    {
      v26 = *((unsigned __int16 *)this + 8) + (unsigned __int64)*((unsigned __int16 *)this + 9);
      goto LABEL_41;
    }
    goto LABEL_90;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( *(_DWORD *)a3 < 4u )
    {
      *(_DWORD *)a3 = 4;
      return 122LL;
    }
    v37 = *((unsigned __int16 *)this + 15);
    v40 = 0;
    result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
               this,
               (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)&v40,
               v39,
               0LL,
               *(void **)v39);
    if ( (_DWORD)result && (_DWORD)result != 122 )
      return result;
    v38 = v37 + v39[0];
    *(_DWORD *)a3 = 4;
    *a4 = v38;
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v32 = *((_DWORD *)this + 8);
    if ( !*((_WORD *)this + 15) )
    {
LABEL_69:
      v33 = *(_DWORD *)a3;
      v34 = 0LL;
      v40 = 0;
      if ( v33 > v32 )
      {
        v34 = (_DWORD *)((char *)a4 + v32);
        v40 = v33 - v32;
      }
      result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
                 this,
                 (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)&v40,
                 0LL,
                 v34,
                 *(void **)v39);
      if ( (_DWORD)result && (_DWORD)result != 122 )
        return result;
      v35 = v40;
      if ( v40 >= 2 )
        v35 = v40 - 2;
      v36 = v32 + v35 + ((_DWORD)v35 + v32 != 0 ? 2 : 0);
      if ( *(_DWORD *)a3 < v36 )
      {
        *(_DWORD *)a3 = v36;
        return 122LL;
      }
      if ( (_DWORD)v35 + v32 )
      {
        *(_DWORD *)a3 = v36;
        *(_WORD *)((char *)a4 + v32 + v35) = 0;
      }
      else
      {
        *(_DWORD *)a3 = 0;
      }
      return 0LL;
    }
    if ( v32 >= 6 )
    {
      v32 -= 2;
      if ( a4 && *(_DWORD *)a3 >= v32 )
        memcpy_0(
          a4,
          (char *)this
        + *((unsigned __int16 *)this + 6)
        + *((unsigned __int16 *)this + 7)
        + *((unsigned __int16 *)this + 8)
        + *((unsigned __int16 *)this + 9)
        + (unsigned __int64)*((unsigned __int16 *)this + 14)
        + *((unsigned __int16 *)this + 4)
        + 36,
          v32);
      goto LABEL_69;
    }
    return 15701LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v13 = (const wchar_t *)&v40;
    v40 = *((unsigned __int16 *)this + 15);
    goto LABEL_38;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v12 = *((_DWORD *)this + 8);
    if ( v12 )
      v13 = (const wchar_t *)((char *)this
                            + *((unsigned __int16 *)this + 6)
                            + *((unsigned __int16 *)this + 7)
                            + *((unsigned __int16 *)this + 8)
                            + *((unsigned __int16 *)this + 9)
                            + (unsigned __int64)*((unsigned __int16 *)this + 14)
                            + *((unsigned __int16 *)this + 4)
                            + 36);
    else
      v13 = 0LL;
    goto LABEL_12;
  }
  v31 = v11 - 1;
  if ( v31 )
  {
    if ( v31 == 1 )
      return ReservedForLocalUse::GetDynamicApplicationContentUriRules(this, a3, 0LL, a4, *(void **)v39);
    return 87LL;
  }
  v39[0] = 0;
  v13 = (const wchar_t *)&v40;
  result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
             this,
             (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)v39,
             &v40,
             0LL,
             *(void **)v39);
  if ( !(_DWORD)result || (_DWORD)result == 122 )
  {
LABEL_38:
    v14 = 4;
    v12 = 4;
    goto LABEL_13;
  }
  return result;
}
