/*
 * XREFs of LocalGetAceCondition
 * Callers:
 *     LocalConvertAclToString
 * Callees:
 *     LocalGetStringForRelativeAttribute
 *     LocalpGetStringForCondition
 *     RtlLengthSid
 */

__int64 __fastcall LocalGetAceCondition(
        unsigned __int8 *a1,
        char *a2,
        wchar_t *a3,
        unsigned int *a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  unsigned int v9; // esi
  unsigned int v14; // ebp
  int v15; // ecx
  unsigned int v17; // edi
  int v18; // ebx
  unsigned int *v19; // rcx
  __int64 v20; // r9
  unsigned int StringForRelativeAttribute; // eax
  __int64 v22; // rax

  v9 = *a1;
  *(_QWORD *)a3 = 0LL;
  *a4 = 0;
  v14 = 0;
  if ( (unsigned __int8)v9 <= 0x12u )
  {
    v15 = 271872;
    if ( _bittest(&v15, v9) )
    {
LABEL_6:
      v17 = *((unsigned __int16 *)a1 + 1) - RtlLengthSid(a2) - 8;
      goto LABEL_8;
    }
  }
  if ( (_BYTE)v9 != 11 )
  {
    if ( (_BYTE)v9 != 21 )
    {
      return v14;
    }
    goto LABEL_6;
  }
  v18 = *((_DWORD *)a1 + 2);
  v17 = *((unsigned __int16 *)a1 + 1) - 16 * (v18 & 1) - 8 * (v18 & 2) - RtlLengthSid(a2) - 12;
LABEL_8:
  *a4 = v17;
  if ( v17 )
  {
    v19 = (unsigned int *)&a2[RtlLengthSid(a2)];
    if ( (_BYTE)v9 == 18 )
    {
      StringForRelativeAttribute = LocalGetStringForRelativeAttribute(v19, v17, a6, a7, a8, a9, (__int64)a3);
    }
    else
    {
      StringForRelativeAttribute = LocalpGetStringForCondition((unsigned __int8 *)v19, v17, a3, v20, a6, a7, a8, a9);
    }
    v14 = StringForRelativeAttribute;
    if ( !StringForRelativeAttribute )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( *(_WORD *)(*(_QWORD *)a3 + 2 * v22) );
      *a5 += 2 * v22 + 2;
    }
  }
  return v14;
}
