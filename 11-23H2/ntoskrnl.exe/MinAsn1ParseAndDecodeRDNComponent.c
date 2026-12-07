/*
 * XREFs of MinAsn1ParseAndDecodeRDNComponent
 * Callers:
 *     I_MinCryptGetCommonName
 * Callees:
 *     __security_check_cookie
 *     MinAsn1ExtractContent
 *     MinAsn1ExtractValues
 */

char __fastcall MinAsn1ParseAndDecodeRDNComponent(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  int v4; // edx
  _BYTE *v6; // rcx
  unsigned int v8; // ebx
  _BYTE *v9; // rdi
  int v10; // ecx
  _BYTE *v12; // rbx
  unsigned int v13; // [rsp+30h] [rbp-39h] BYREF
  _BYTE *v14; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v15[4]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v17; // [rsp+60h] [rbp-9h]
  int v18; // [rsp+70h] [rbp+7h]
  unsigned __int16 *v19; // [rsp+78h] [rbp+Fh]
  int v20; // [rsp+80h] [rbp+17h]
  _BYTE *v21; // [rsp+88h] [rbp+1Fh]

  v4 = *(_DWORD *)a1;
  v6 = *(_BYTE **)(a1 + 8);
  v14 = 0LL;
  v13 = 0;
  v15[0] = 4;
  if ( (int)MinAsn1ExtractContent(v6, v4, &v13, &v14) > 0 )
  {
    v8 = v13;
    if ( v13 )
    {
      v9 = v14;
      while ( (int)MinAsn1ExtractValues(v9, v8, v15, (__int64)&qword_14000B350, 4u, (__int64)v16) > 0 )
      {
        if ( v18 == 3 )
        {
          v10 = *v19 - 1109;
          if ( *v19 == 1109 )
          {
            v10 = *((unsigned __int8 *)v19 + 2) - BYTE2(qword_140A79F98);
          }
          if ( !v10 )
          {
            v12 = v21;
            if ( (int)MinAsn1ExtractContent(v21, v20, &v13, &v14) <= 0 )
            {
              return 0;
            }
            *a3 = *v12;
            *(_QWORD *)(a4 + 8) = v14;
            *(_DWORD *)a4 = v13;
            return 1;
          }
        }
        v9 += v17;
        v8 -= v17;
        v13 = v8;
        v14 = v9;
        if ( !v8 )
        {
          return 0;
        }
      }
    }
  }
  return 0;
}
