/*
 * XREFs of MinAsn1ParseOIDSequence
 * Callers:
 *     I_MinCryptGetCertificateEKUs
 * Callees:
 *     MinAsn1ExtractContent
 *     MinAsn1ExtractValues
 */

__int64 __fastcall MinAsn1ParseOIDSequence(__int64 a1, unsigned int *a2, __int64 a3)
{
  _BYTE *v3; // rbp
  unsigned int v4; // ebx
  int v6; // edx
  unsigned int v8; // esi
  unsigned int v9; // r12d
  unsigned int v10; // r14d
  _BYTE *v11; // rdi
  int v12; // eax
  __int64 result; // rax
  unsigned int v14; // [rsp+70h] [rbp+8h] BYREF
  _BYTE *v15; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(_BYTE **)(a1 + 8);
  v4 = 0;
  v15 = 0LL;
  v6 = *(_DWORD *)a1;
  v14 = 0;
  v8 = 0;
  v9 = *a2;
  if ( v6 )
  {
    if ( (int)MinAsn1ExtractContent(v3, v6, &v14, &v15) > 0 )
    {
      v10 = v14;
      v11 = v15;
      if ( v14 )
      {
        while ( v8 < v9 )
        {
          v14 = 1;
          v12 = MinAsn1ExtractValues(v11, v10, &v14, (__int64)&qword_14000B510, 1u, a3 + 16LL * v8);
          if ( v12 <= 0 )
          {
            if ( !v12 )
            {
              v12 = -1;
            }
            v4 = v12 + (_DWORD)v3 - (_DWORD)v11;
            goto LABEL_9;
          }
          ++v8;
          v11 += (unsigned int)v12;
          v10 -= v12;
          if ( !v10 )
          {
            break;
          }
        }
      }
      v4 = (_DWORD)v11 - (_DWORD)v3;
    }
    else
    {
      v4 = -1;
    }
  }
LABEL_9:
  result = v4;
  *a2 = v8;
  return result;
}
