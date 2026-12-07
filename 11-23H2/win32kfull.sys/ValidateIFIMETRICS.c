/*
 * XREFs of ?ValidateIFIMETRICS@@YA_NPEAU_IFIMETRICS@@@Z
 * Callers:
 *     ?CaptureUsermodeParameters@QueryFontRequest@@UEAAXPEAX@Z
 * Callees:
 *     _lambda_070e29bc377876d11c9c205fcaeb93d1_::operator()
 *     _lambda_3eb24279fbdd178c4d8527d8e8f1e39f_::operator()
 *     _lambda_6205c396a1390c774bd95fcbb0cc7414_::operator()
 */

char __fastcall ValidateIFIMETRICS(struct _IFIMETRICS *a1)
{
  PTRDIFF dpwszFamilyName; // edx
  __int64 v2; // r11
  __int64 v3; // r11
  __int64 v4; // r11
  _DWORD *v5; // r11
  unsigned int v6; // r9d
  unsigned int v7; // eax
  int v8; // r10d
  unsigned __int64 v9; // rdx
  unsigned int v10; // r10d
  int v11; // r8d
  unsigned __int64 v12; // rax
  __int64 v13; // r9
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned int v19; // edx
  __int64 v20; // rdx
  int v21; // r10d
  struct _IFIMETRICS *v22; // [rsp+30h] [rbp+10h] BYREF
  struct _IFIMETRICS **v23; // [rsp+38h] [rbp+18h] BYREF

  v22 = a1;
  dpwszFamilyName = a1->dpwszFamilyName;
  v23 = &v22;
  if ( !lambda_070e29bc377876d11c9c205fcaeb93d1_::operator()((unsigned int ***)&v23, dpwszFamilyName)
    || !lambda_070e29bc377876d11c9c205fcaeb93d1_::operator()((unsigned int ***)&v23, *(_DWORD *)(v2 + 12))
    || !lambda_070e29bc377876d11c9c205fcaeb93d1_::operator()((unsigned int ***)&v23, *(_DWORD *)(v3 + 16))
    || !lambda_070e29bc377876d11c9c205fcaeb93d1_::operator()((unsigned int ***)&v23, *(_DWORD *)(v4 + 20)) )
  {
    return 0;
  }
  v6 = v5[1];
  v23 = &v22;
  if ( v6 )
  {
    if ( v6 < 8 )
    {
      return 0;
    }
    v7 = v5[49];
    if ( v7 )
    {
      if ( v7 < 0xC0 || v7 + 24 < v7 || v7 + 24 > *v5 )
      {
        return 0;
      }
    }
    v8 = 0;
    if ( v6 >= 0x10 )
    {
      v9 = (int)v5[51];
      if ( (_DWORD)v9 )
      {
        if ( v9 < 0xC0 )
        {
          return 0;
        }
        if ( (int)v9 + 8 < (unsigned int)v9 )
        {
          return 0;
        }
        if ( (unsigned int)(v9 + 8) > *v5 )
        {
          return 0;
        }
        v10 = *(_DWORD *)((char *)v5 + v9 + 4);
        if ( v10 > 0x10 )
        {
          return 0;
        }
        v11 = 140;
        if ( *(_DWORD *)((char *)v5 + v9) != 134248052 )
        {
          v11 = 4 * v10 + 8;
        }
        if ( !lambda_3eb24279fbdd178c4d8527d8e8f1e39f_::operator()((unsigned int ***)&v23, v9, v11) )
        {
          return 0;
        }
      }
    }
    if ( v6 >= 0x14 )
    {
      v19 = v5[52];
      if ( v19 )
      {
        if ( !lambda_3eb24279fbdd178c4d8527d8e8f1e39f_::operator()((unsigned int ***)&v23, v19, 40 * v8 + 8)
          || *(_DWORD *)((char *)v5 + v20 + 4) != v21 )
        {
          return 0;
        }
      }
    }
  }
  if ( ((v12 = (int)v5[6], !(_DWORD)v12)
     || (v13 = (int)v5[6], v12 >= 0xC0)
     && (int)v12 + 12 >= (unsigned int)v12
     && (unsigned int)(v12 + 12) <= *v5
     && ((v14 = *(_DWORD *)((char *)v5 + v12), v23 = &v22, !v14)
      || lambda_6205c396a1390c774bd95fcbb0cc7414_::operator()(&v23, v14))
     && ((v15 = *(_DWORD *)((char *)v5 + v13 + 4)) == 0
      || lambda_6205c396a1390c774bd95fcbb0cc7414_::operator()(&v23, v15))
     && ((v16 = *(_DWORD *)((char *)v5 + v13 + 8)) == 0
      || lambda_6205c396a1390c774bd95fcbb0cc7414_::operator()(&v23, v16)))
    && ((v17 = v5[10]) == 0 || v17 >= 0xC0 && v17 + 16 >= v17 && v17 + 16 <= *v5) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
