/*
 * XREFs of RtlUnicodeStringCopy
 * Callers:
 *     AslpPathWildcardAllocMatchNode
 * Callees:
 *     RtlUnicodeStringValidateDestWorker
 *     RtlUnicodeStringValidateWorker
 */

__int64 __fastcall RtlUnicodeStringCopy(_WORD *a1, unsigned __int16 *a2)
{
  __int16 v3; // bx
  int v5; // r9d
  int v6; // eax
  _WORD *v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r8
  __int16 v10; // r10
  __int64 v11; // r11
  unsigned __int64 v13; // [rsp+50h] [rbp+18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v14 = 0LL;
  v13 = 0LL;
  v5 = RtlUnicodeStringValidateDestWorker((__int64)a1, &v14, &v13, 0LL);
  if ( v5 >= 0 )
  {
    v6 = RtlUnicodeStringValidateWorker((__int64)a2);
    v5 = v6;
    if ( v6 >= 0 && a2 )
    {
      v7 = (_WORD *)*((_QWORD *)a2 + 1);
      v8 = (unsigned __int64)*a2 >> 1;
    }
    else
    {
      v7 = 0LL;
      v8 = 0LL;
      if ( v6 < 0 )
      {
LABEL_13:
        *a1 = 2 * v3;
        return (unsigned int)v5;
      }
    }
    v9 = v13;
    v5 = 0;
    v10 = 0;
    if ( v13 )
    {
      v11 = v14 - (_QWORD)v7;
      while ( v8 )
      {
        --v8;
        *(_WORD *)((char *)v7 + v11) = *v7;
        ++v10;
        ++v7;
        if ( !--v9 )
        {
          goto LABEL_10;
        }
      }
    }
    else
    {
LABEL_10:
      if ( v8 )
      {
        v5 = -2147483643;
      }
    }
    v3 = v10;
    goto LABEL_13;
  }
  return (unsigned int)v5;
}
