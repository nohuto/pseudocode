/*
 * XREFs of RtlpInheritAcl2
 * Callers:
 *     RtlpInheritAcl
 * Callees:
 *     memmove
 *     RtlCreateAcl
 *     RtlFirstFreeAce
 *     RtlpCopyAces
 *     RtlpGenerateInheritAcl
 */

__int64 __fastcall RtlpInheritAcl2(
        _BYTE *a1,
        unsigned __int8 *a2,
        int a3,
        char a4,
        int a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        int a14,
        ULONG *a15,
        PACL Acl,
        _BYTE *a17,
        PVOID a18)
{
  PACL v18; // rsi
  int v20; // r13d
  int v21; // edi
  unsigned int v22; // r14d
  int v23; // ebx
  char v24; // r15
  _BYTE *v25; // r9
  _DWORD *v26; // rax
  __int16 v27; // r8
  int v28; // ecx
  bool v29; // zf
  int v30; // edx
  char v31; // al
  __int64 result; // rax
  __int64 v33; // rax
  int v34; // r8d
  char v35; // al
  char v36; // r9
  int v37; // ecx
  int v38; // eax
  char v39; // [rsp+88h] [rbp-19h]
  char v40; // [rsp+89h] [rbp-18h]
  unsigned __int16 AceCount; // [rsp+8Ah] [rbp-17h]
  __int64 v42; // [rsp+8Ch] [rbp-15h] BYREF
  PVOID FirstFree; // [rsp+98h] [rbp-9h] BYREF
  __int64 v45; // [rsp+F8h] [rbp+57h] BYREF
  char v46; // [rsp+100h] [rbp+5Fh]

  v46 = a4;
  LODWORD(v45) = a3;
  v18 = Acl;
  v20 = 0;
  v42 = 0LL;
  v21 = 0;
  AceCount = 0;
  FirstFree = 0LL;
  v22 = 2;
  v39 = 0;
  v40 = 1;
  v23 = 0;
  v24 = 0;
  RtlCreateAcl(Acl, *a15, 2u);
  v25 = a17;
  v26 = a18;
  v27 = v45;
  v28 = (_BYTE)a5 != 0 ? 0x400 : 0;
  v29 = (v45 & 8) == 0;
  v30 = v45 & 8;
  *a17 = 0;
  LODWORD(a18) = v30;
  *v26 = v28;
  if ( !v29 )
  {
    v31 = 0;
    goto LABEL_7;
  }
  if ( (v27 & 0x1000) != 0 )
  {
    v39 = 1;
    *v26 = v28 | 0x1000;
  }
  if ( (v27 & 0x1004) == 0 )
  {
    goto LABEL_5;
  }
  if ( a2 )
  {
    v40 = 0;
    if ( *a2 >= 2u )
    {
      v22 = *a2;
    }
    if ( (_BYTE)a5 )
    {
      if ( (v27 & 0x1000) != 0 )
      {
        v34 = 2;
        v36 = 16;
        v35 = 1;
        goto LABEL_36;
      }
      v34 = 1;
      v35 = 1;
    }
    else
    {
      v34 = 2;
      v35 = 0;
    }
    v36 = 0;
LABEL_36:
    result = RtlpCopyAces(
               (__int64)a2,
               a11,
               v34,
               v36,
               v35,
               (unsigned __int8 *)a7,
               a8,
               a9,
               a10,
               v46,
               0,
               a12,
               (_DWORD *)&v42 + 1,
               v18);
    v20 = HIDWORD(v42);
    v21 = HIDWORD(v42);
    if ( (_DWORD)result == -1073741789 )
    {
      v24 = 1;
    }
    else if ( (int)result < 0 )
    {
      return result;
    }
    if ( a6 )
    {
      if ( HIDWORD(v42) )
      {
        AceCount = v18->AceCount;
        if ( !RtlFirstFreeAce(v18, &FirstFree) )
        {
          return 3221225597LL;
        }
      }
    }
    LOBYTE(v27) = v45;
    v25 = a17;
    goto LABEL_40;
  }
  if ( (_BYTE)a5 )
  {
    v37 = a12;
    if ( a12 == 1 )
    {
      if ( (v27 & 0x1004) == 4 )
      {
        return 3221225591LL;
      }
      goto LABEL_41;
    }
LABEL_48:
    v31 = v39;
    if ( v37 == 2 && (v20 || v39 || a2 && !*((_WORD *)a2 + 2)) )
    {
      *v25 = 1;
    }
    goto LABEL_6;
  }
LABEL_40:
  v37 = a12;
  if ( a12 != 1 )
  {
    goto LABEL_48;
  }
LABEL_41:
  *v25 = 1;
LABEL_5:
  v31 = v39;
LABEL_6:
  v30 = (int)a18;
LABEL_7:
  if ( (!(_BYTE)a5 && (v27 & 4) == 0 || v30 || (_BYTE)a5 && !v31) && a1 )
  {
    if ( (unsigned __int8)(*a1 - 2) > 2u )
    {
      return 3221225560LL;
    }
    if ( v22 <= (unsigned __int8)*a1 )
    {
      LOBYTE(v22) = *a1;
    }
    result = RtlpGenerateInheritAcl(
               (__int64)a1,
               v46,
               a5,
               (unsigned __int8 *)a7,
               (unsigned __int8 *)a8,
               a9,
               a10,
               (_DWORD *)a11,
               a13,
               a14,
               a12,
               v24,
               &v42,
               v18,
               &v45);
    if ( (_DWORD)result == -1073741789 )
    {
      v24 = 1;
    }
    else if ( (int)result < 0 )
    {
      return result;
    }
    if ( a6 && v20 && (_BYTE)v45 && !v24 )
    {
      if ( !RtlFirstFreeAce(v18, &a18) )
      {
        return 3221225597LL;
      }
      v38 = (int)a18;
      if ( !a18 )
      {
        v38 = (_DWORD)v18 + v18->AclSize;
      }
      memmove(&v18[1], FirstFree, (unsigned int)(v38 - (_DWORD)FirstFree));
      v18->AceCount -= AceCount;
      v21 = 0;
    }
    v23 = v42;
  }
  v33 = (unsigned int)(v23 + v21);
  if ( !(_DWORD)v33 )
  {
    if ( !*a17 )
    {
      result = 2147483659LL;
LABEL_20:
      *a15 = 0;
      return result;
    }
    if ( v40 )
    {
      result = 0LL;
      goto LABEL_20;
    }
  }
  if ( (unsigned __int64)(v33 + 8) > 0xFFFF )
  {
    return 3221225597LL;
  }
  *a15 = v23 + v20 + 8;
  if ( v24 )
  {
    return 3221225507LL;
  }
  v18->AclRevision = v22;
  v18->AclSize = v23 + v21 + 8;
  return 0LL;
}
