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
  int v4; // r8d
  int v5; // eax
  unsigned __int64 v6; // r9
  _WORD *v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r10
  __int16 v10; // r11
  __int64 v11; // rbx
  unsigned __int64 v13; // [rsp+50h] [rbp+18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v4 = RtlUnicodeStringValidateDestWorker((__int64)a1, &v14, &v13, 0LL);
  if ( v4 >= 0 )
  {
    v5 = RtlUnicodeStringValidateWorker((__int64)a2);
    v4 = v5;
    if ( v5 >= 0 && a2 )
    {
      v7 = (_WORD *)*((_QWORD *)a2 + 1);
      v8 = (unsigned __int64)*a2 >> 1;
    }
    else
    {
      v8 = v6;
      v7 = (_WORD *)v6;
      if ( v5 < 0 )
      {
LABEL_13:
        *a1 = 2 * v6;
        return (unsigned int)v4;
      }
    }
    v9 = v13;
    v4 = v6;
    v10 = v6;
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
        v4 = -2147483643;
      }
    }
    LOWORD(v6) = v10;
    goto LABEL_13;
  }
  return (unsigned int)v4;
}
