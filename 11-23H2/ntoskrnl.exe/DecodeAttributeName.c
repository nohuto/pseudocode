/*
 * XREFs of DecodeAttributeName
 * Callers:
 *     GetAttributeName
 *     LocalGetRelativeAttributeForString
 * Callees:
 *     ExFreePoolWithTag
 *     GetDigitFromChar2
 *     IsEncodedAttributeChar
 *     SddlpAlloc
 */

__int64 __fastcall DecodeAttributeName(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  wint_t v6; // r15
  PVOID v7; // r12
  unsigned int v8; // edi
  unsigned int v9; // r14d
  unsigned int v10; // ecx
  unsigned int v11; // r9d
  __int64 v12; // r13
  char v13; // r8
  wint_t v14; // ax
  wint_t v15; // cx
  __int64 v16; // rax
  unsigned __int8 v18; // [rsp+20h] [rbp-10h] BYREF
  char v19[3]; // [rsp+21h] [rbp-Fh] BYREF
  unsigned int v20; // [rsp+24h] [rbp-Ch]
  unsigned __int8 v21; // [rsp+70h] [rbp+40h] BYREF
  _QWORD *v22; // [rsp+80h] [rbp+50h]
  unsigned __int8 v23; // [rsp+88h] [rbp+58h] BYREF

  v22 = a3;
  v3 = 0;
  v20 = 0;
  v21 = 0;
  v23 = 0;
  v6 = 0;
  v18 = 0;
  v19[0] = 0;
  if ( !a1 || !a2 || !a3 )
  {
    return 87LL;
  }
  if ( (a2 & 1) != 0 )
  {
    return 1336;
  }
  v7 = SddlpAlloc(a2 + 2LL);
  if ( !v7 )
  {
    return 8;
  }
  v8 = a2 >> 1;
  v9 = 0;
  v10 = v8;
  if ( v8 )
  {
    v11 = 0;
    while ( 1 )
    {
      v12 = v9 + 4;
      v13 = 0;
      v14 = *(_WORD *)(a1 + 2LL * v9);
      if ( v14 == 37 )
      {
        if ( (unsigned int)v12 >= v10
          || !GetDigitFromChar2(*(_WORD *)(a1 + 2LL * (v9 + 1)), &v21)
          || !GetDigitFromChar2(*(_WORD *)(a1 + 2LL * (v9 + 2)), &v23)
          || !GetDigitFromChar2(*(_WORD *)(a1 + 2LL * (v9 + 3)), &v18)
          || !GetDigitFromChar2(*(_WORD *)(a1 + 2 * v12), v19)
          || (v6 = (unsigned __int8)v19[0] | (unsigned __int16)(16
                                                              * (v18 | (unsigned __int16)(16
                                                                                        * (v23 | (unsigned __int16)(16 * v21))))),
              (v13 = IsEncodedAttributeChar(v6)) == 0) )
        {
          v3 = 1336;
          ExFreePoolWithTag(v7, 0);
          return v3;
        }
        v11 = v20;
        v14 = *(_WORD *)(a1 + 2LL * v9);
      }
      v15 = v6;
      v20 = v11 + 1;
      if ( !v13 )
      {
        v15 = v14;
        LODWORD(v12) = v9;
      }
      v16 = v11++;
      v9 = v12 + 1;
      *((_WORD *)v7 + v16) = v15;
      if ( (int)v12 + 1 >= v8 )
      {
        break;
      }
      v10 = v8;
    }
  }
  *v22 = v7;
  return v3;
}
