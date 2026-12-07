/*
 * XREFs of RtlpCreateServerAcl
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCreateAcl
 *     RtlLengthSid
 *     RtlUShortAdd
 */

NTSTATUS __fastcall RtlpCreateServerAcl(__int64 a1, char a2, unsigned __int8 *a3, ACL **a4, _BYTE *a5)
{
  USHORT v6; // cx
  _BYTE *v9; // rax
  unsigned __int16 *v10; // rdi
  unsigned int v11; // ebp
  USHORT v12; // r9
  unsigned int v13; // ebx
  __int64 v14; // r10
  NTSTATUS result; // eax
  USHORT v16; // dx
  __int16 v17; // ax
  __int64 v18; // r10
  __int64 v19; // r11
  ULONG v20; // ebx
  ACL *Pool2; // rax
  _BYTE *v22; // r15
  NTSTATUS Acl; // eax
  ACL *v24; // rbp
  NTSTATUS v25; // ebx
  unsigned int v26; // eax
  char *v27; // rbx
  unsigned int v28; // esi
  unsigned __int8 *v29; // rbp
  char v30; // al
  char *v31; // r12
  unsigned __int8 *v32; // r15
  char *v33; // rbx
  char *v34; // rbx
  __int64 v35; // rcx
  __int16 v36; // ax
  ACL *pusResult; // [rsp+60h] [rbp+8h] BYREF
  void *Src; // [rsp+70h] [rbp+18h]

  Src = a3;
  v6 = 8;
  LOWORD(pusResult) = 8;
  if ( !a1 )
  {
    v9 = a5;
    *a4 = 0LL;
    *v9 = 0;
    return 0;
  }
  v10 = (unsigned __int16 *)(a1 + 8);
  v11 = *(unsigned __int16 *)(a1 + 4);
  v12 = 4 * (a3[1] + 2);
  v13 = 0;
  v14 = a1 + 8;
  if ( *(_WORD *)(a1 + 4) )
  {
    while ( *(_BYTE *)v14 )
    {
      if ( a2 && *(_BYTE *)v14 == 4 )
      {
        v17 = 4 * *(unsigned __int8 *)(v14 + 13);
        if ( (unsigned __int16)(v17 + 8) <= v12 )
        {
          v16 = v12 - v17 - 8;
        }
        else
        {
          v16 = v17 + 8 - v12;
        }
LABEL_12:
        result = RtlUShortAdd(v6, v16, (USHORT *)&pusResult);
        if ( result < 0 )
        {
          return result;
        }
        v6 = (unsigned __int16)pusResult;
      }
      result = RtlUShortAdd(v6, *(_WORD *)(v14 + 2), (USHORT *)&pusResult);
      if ( result < 0 )
      {
        return result;
      }
      v6 = (unsigned __int16)pusResult;
      ++v13;
      v14 = v19 + v18;
      if ( v13 >= v11 )
      {
        goto LABEL_16;
      }
    }
    result = RtlUShortAdd(v6, v12, (USHORT *)&pusResult);
    if ( result < 0 )
    {
      return result;
    }
    v6 = (unsigned __int16)pusResult;
    v16 = 4;
    goto LABEL_12;
  }
LABEL_16:
  v20 = (v6 + 3) & 0xFFFFFFFC;
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v20, 'cAeS');
  *a4 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v22 = a5;
  *a5 = 1;
  Acl = RtlCreateAcl(Pool2, v20, 3u);
  v24 = *a4;
  v25 = Acl;
  pusResult = *a4;
  if ( Acl < 0 )
  {
    ExFreePoolWithTag(v24, 0);
    result = v25;
    *a4 = 0LL;
    *v22 = 0;
    return result;
  }
  LOWORD(v26) = *(_WORD *)(a1 + 4);
  v27 = (char *)&v24[1];
  v28 = 0;
  if ( (_WORD)v26 )
  {
    v29 = (unsigned __int8 *)Src;
    do
    {
      v30 = *(_BYTE *)v10;
      if ( !*(_BYTE *)v10 || a2 && v30 == 4 )
      {
        v31 = v27;
        if ( v30 )
        {
          v32 = (unsigned __int8 *)v10 + RtlLengthSid(v10 + 6) + 12;
        }
        else
        {
          v32 = (unsigned __int8 *)(v10 + 4);
        }
        *(_QWORD *)v27 = *(_QWORD *)v10;
        v33 = v27 + 12;
        memmove(v33, v29, 4LL * v29[1] + 8);
        v34 = &v33[(unsigned __int8)(4 * (v29[1] + 2))];
        memmove(v34, v32, 4LL * v32[1] + 8);
        v35 = v32[1];
        v36 = v29[1] + 7;
        *v31 = 4;
        v27 = &v34[4 * v35 + 8];
        *((_WORD *)v31 + 1) = 4 * (v36 + v35);
        *((_WORD *)v31 + 4) = 1;
      }
      else
      {
        memmove(v27, v10, v10[1]);
        v27 += v10[1];
      }
      ++v28;
      v10 = (unsigned __int16 *)((char *)v10 + v10[1]);
      v26 = *(unsigned __int16 *)(a1 + 4);
    }
    while ( v28 < v26 );
    v24 = pusResult;
  }
  v24->AceCount = v26;
  return 0;
}
