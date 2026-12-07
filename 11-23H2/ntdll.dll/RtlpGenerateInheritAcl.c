/*
 * XREFs of RtlpGenerateInheritAcl
 * Callers:
 *     RtlpInheritAcl2
 * Callees:
 *     RtlFindAceByType
 *     RtlpGenerateInheritedAce
 */

__int64 __fastcall RtlpGenerateInheritAcl(
        __int64 a1,
        char a2,
        char a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8,
        __int64 a9,
        unsigned int a10,
        int a11,
        char a12,
        _DWORD *a13,
        PACL Acl,
        _BYTE *a15)
{
  _BYTE *v15; // r12
  unsigned __int8 *v17; // rax
  char v18; // si
  int v19; // edi
  unsigned int v20; // ebx
  unsigned int v21; // r15d
  unsigned __int16 *v22; // rbp
  ACL *v23; // r13
  __int64 result; // rax
  __int64 v25[11]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v26; // [rsp+D0h] [rbp+8h] BYREF
  char v27; // [rsp+D8h] [rbp+10h]
  char v28; // [rsp+E0h] [rbp+18h]
  unsigned __int8 *v29; // [rsp+E8h] [rbp+20h]

  v29 = a4;
  v28 = a3;
  v27 = a2;
  v15 = a15;
  v17 = a4;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = (unsigned __int16 *)(a1 + 8);
  *a15 = 0;
  if ( *(_WORD *)(a1 + 4) )
  {
    v23 = Acl;
    while ( 1 )
    {
      if ( *(_BYTE *)v22 == 17 )
      {
        if ( a11 != 3 )
        {
          goto LABEL_13;
        }
        if ( RtlFindAceByType(v23, 0x11u, 0LL) )
        {
LABEL_15:
          if ( !v18 )
          {
            break;
          }
LABEL_23:
          result = 3221225507LL;
          *a13 = v20 + v19;
          return result;
        }
        v17 = v29;
        a3 = v28;
        a2 = v27;
      }
      else if ( a11 == 3 )
      {
        goto LABEL_13;
      }
      result = RtlpGenerateInheritedAce(
                 v22,
                 a2,
                 a3,
                 v17,
                 a5,
                 a6,
                 a7,
                 a8,
                 a9,
                 a10,
                 (unsigned int *)v25,
                 v23,
                 (unsigned int *)&v26,
                 &a15);
      if ( (_DWORD)result == -1073741789 )
      {
        v18 = 1;
      }
      else if ( (int)result < 0 )
      {
        return result;
      }
      if ( (_BYTE)a15 )
      {
        *v15 = 1;
      }
      v19 += LODWORD(v25[0]);
      if ( LODWORD(v25[0]) > v20 || (v20 -= LODWORD(v25[0]), v20 <= (unsigned int)v26) )
      {
        v20 = v26;
      }
      a2 = v27;
      a3 = v28;
LABEL_13:
      ++v21;
      v22 = (unsigned __int16 *)((char *)v22 + v22[1]);
      if ( v21 >= *(unsigned __int16 *)(a1 + 4) )
      {
        goto LABEL_15;
      }
      v17 = v29;
    }
  }
  if ( a12 )
  {
    goto LABEL_23;
  }
  *a13 = v19;
  return 0LL;
}
