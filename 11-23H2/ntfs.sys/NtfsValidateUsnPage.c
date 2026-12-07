/*
 * XREFs of NtfsValidateUsnPage
 * Callers:
 *     NtfsReadUsnJournal
 * Callees:
 *     __security_check_cookie
 */

char __fastcall NtfsValidateUsnPage(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, int *a5, __int64 *a6)
{
  char v6; // r14
  __int64 v8; // rdi
  char v10; // r10
  unsigned int v11; // r11d
  int *v12; // rdx
  int v13; // esi
  __int16 v14; // ax
  char v15; // cl
  bool v16; // cf
  unsigned int v17; // r8d
  __int16 v18; // ax
  bool v19; // zf
  int v21; // [rsp+0h] [rbp-10h] BYREF

  v6 = 0;
  v8 = a2;
  v10 = 1;
  v11 = 4096;
  if ( a4 < a2 + 4096 )
  {
    v11 = a4 - a2;
  }
  v12 = a5;
  if ( a5 )
  {
    *(_BYTE *)a5 = 0;
  }
  else
  {
    v12 = &v21;
    LOBYTE(v21) = 1;
  }
  *a6 = v8;
  if ( !v11 )
  {
    return v10;
  }
  v13 = 62;
  while ( v11 >= 4 && *(_DWORD *)a1 )
  {
    v14 = *(_WORD *)(a1 + 4);
    if ( v14 == 2 )
    {
      v15 = 0;
      v16 = v11 < 0x3E;
    }
    else
    {
      if ( v14 != 4 )
      {
        return 0;
      }
      v15 = 0;
      v16 = v11 < 0x50;
    }
    if ( !v16 )
    {
      v15 = v10;
    }
    v10 = v15;
    if ( !v15 )
    {
      return v10;
    }
    v17 = *(_DWORD *)a1;
LABEL_15:
    if ( (v17 & 7) != 0 || v17 > v11 )
    {
      return 0;
    }
    v18 = *(_WORD *)(a1 + 4);
    if ( v18 == 2 )
    {
      v19 = *(_QWORD *)(a1 + 24) == *a6;
    }
    else
    {
      if ( v18 != 4 )
      {
        goto LABEL_20;
      }
      v19 = *(_QWORD *)(a1 + 40) == *a6;
    }
    if ( !v19 )
    {
      return 0;
    }
LABEL_20:
    v6 = 1;
    if ( !*(_BYTE *)v12 && *a6 == *a3 )
    {
      *(_BYTE *)v12 = 1;
    }
    *a6 += v17;
    a1 += v17;
    v8 = *a6;
    v11 -= v17;
    if ( !v11 )
    {
      return v10;
    }
  }
  if ( !*(_BYTE *)v12 && v11 < 0x3E && v8 == *a3 )
  {
LABEL_37:
    *(_BYTE *)v12 = 1;
    return v10;
  }
  if ( v11 < 0x3E )
  {
    return v10;
  }
  v17 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 )
  {
    goto LABEL_15;
  }
  if ( v6 )
  {
    while ( !*(_BYTE *)a1 )
    {
      ++a1;
      if ( !--v13 )
      {
        if ( v10 && !*(_BYTE *)v12 && *a6 == *a3 )
        {
          goto LABEL_37;
        }
        return v10;
      }
    }
  }
  return 0;
}
