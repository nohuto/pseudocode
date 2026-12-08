/*
 * XREFs of RtlpCombineAcls
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     memmove
 *     RtlAllocateHeap
 *     RtlCreateAcl
 *     RtlFirstFreeAce
 *     RtlFreeHeap
 */

__int64 __fastcall RtlpCombineAcls(
        ACL *a1,
        ACL *a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5,
        unsigned __int8 *a6,
        ACL **a7,
        _DWORD *a8)
{
  unsigned int v8; // edi
  unsigned __int8 *v9; // r11
  ACL *v12; // r12
  ULONG AclRevision; // esi
  unsigned int v15; // edx
  unsigned __int16 v16; // r8
  ACL *v17; // r9
  unsigned int v18; // r10d
  unsigned __int16 v19; // cx
  ULONG v20; // ebx
  ACL *Heap; // rax
  unsigned int v22; // ebx
  char *v23; // r14
  ACL *v24; // rsi
  unsigned int i; // r15d
  unsigned __int16 *p_AclSize; // rbp
  unsigned __int16 AceCount; // r9
  ACL *v28; // r10
  unsigned int v29; // r11d
  unsigned __int16 v30; // r8
  unsigned __int16 v31; // r8
  unsigned __int8 *v32; // r9
  unsigned int v33; // r10d
  unsigned __int16 v34; // cx
  unsigned __int16 v35; // r8
  unsigned __int8 *v36; // r9
  unsigned int v37; // r10d
  unsigned __int16 v38; // cx
  unsigned __int16 v39; // r8
  unsigned __int8 *v40; // r9
  unsigned int v41; // r10d
  unsigned __int16 v42; // cx
  unsigned __int16 v43; // r8
  unsigned __int8 *v44; // r9
  unsigned int v45; // r10d
  unsigned __int16 v46; // cx
  ACL *v47; // rsi
  unsigned int v48; // ebp
  unsigned __int8 *v49; // rsi
  unsigned int j; // r15d
  unsigned __int16 *v51; // rbp
  unsigned __int8 *v52; // rsi
  unsigned int k; // r15d
  unsigned __int16 *v54; // rbp
  unsigned __int8 *v55; // rsi
  unsigned int m; // r15d
  unsigned __int16 *v57; // rbp
  unsigned __int8 *v58; // rsi
  unsigned __int16 *v59; // rbp
  PVOID FirstFree; // [rsp+20h] [rbp-48h] BYREF
  NTSTATUS Acl; // [rsp+70h] [rbp+8h]

  v8 = 0;
  v9 = a3;
  FirstFree = 0LL;
  v12 = 0LL;
  AclRevision = 2;
  if ( __PAIR128__((unsigned __int64)a1, (unsigned __int64)a2) == 0 && !a3 && !a4 && !a5 && !a6 )
  {
    *a7 = 0LL;
    return 0LL;
  }
  v15 = 8;
  if ( a1 )
  {
    AceCount = a1->AceCount;
    v28 = a1 + 1;
    v29 = 0;
    if ( AceCount )
    {
      do
      {
        v30 = AceCount;
        if ( v28->AclRevision == 2
          || v28->AclRevision == 3
          || v28->AclRevision == 7
          || v28->AclRevision == 8
          || v28->AclRevision == 13
          || v28->AclRevision == 14
          || (unsigned int)v28->AclRevision - 15 <= 1 )
        {
          if ( v15 + v28->AclSize < v15 )
          {
            goto LABEL_125;
          }
          v15 += v28->AclSize;
          if ( a8 )
          {
            *a8 |= 8u;
            v30 = a1->AceCount;
          }
          if ( a1->AclRevision > AclRevision )
          {
            AclRevision = a1->AclRevision;
          }
        }
        ++v29;
        v28 = (ACL *)((char *)v28 + v28->AclSize);
        AceCount = v30;
      }
      while ( v29 < v30 );
    }
    v9 = a3;
  }
  if ( a2 )
  {
    v16 = a2->AceCount;
    v17 = a2 + 1;
    v18 = 0;
    if ( v16 )
    {
      do
      {
        v19 = v16;
        if ( v17->AclRevision == 17 )
        {
          if ( v15 + v17->AclSize < v15 )
          {
            goto LABEL_125;
          }
          v15 += v17->AclSize;
          v19 = v16;
          if ( a8 )
          {
            *a8 |= 0x10u;
            v19 = a2->AceCount;
          }
          if ( a2->AclRevision > AclRevision )
          {
            AclRevision = a2->AclRevision;
          }
        }
        ++v18;
        v17 = (ACL *)((char *)v17 + v17->AclSize);
        v16 = v19;
      }
      while ( v18 < v19 );
    }
  }
  if ( a5 )
  {
    v31 = *((_WORD *)a5 + 2);
    v32 = a5 + 8;
    v33 = 0;
    if ( v31 )
    {
      do
      {
        v34 = v31;
        if ( *v32 == 20 )
        {
          if ( v15 + *((unsigned __int16 *)v32 + 1) < v15 )
          {
            goto LABEL_125;
          }
          v15 += *((unsigned __int16 *)v32 + 1);
          v34 = v31;
          if ( a8 )
          {
            *a8 |= 0x80u;
            v34 = *((_WORD *)a5 + 2);
          }
          if ( *a5 > AclRevision )
          {
            AclRevision = *a5;
          }
        }
        ++v33;
        v32 += *((unsigned __int16 *)v32 + 1);
        v31 = v34;
      }
      while ( v33 < v34 );
    }
  }
  if ( a6 )
  {
    v35 = *((_WORD *)a6 + 2);
    v36 = a6 + 8;
    v37 = 0;
    if ( v35 )
    {
      do
      {
        v38 = v35;
        if ( *v36 == 21 )
        {
          if ( v15 + *((unsigned __int16 *)v36 + 1) < v15 )
          {
            goto LABEL_125;
          }
          v15 += *((unsigned __int16 *)v36 + 1);
          v38 = v35;
          if ( a8 )
          {
            *a8 |= 0x100u;
            v38 = *((_WORD *)a6 + 2);
          }
          if ( *a6 > AclRevision )
          {
            AclRevision = *a6;
          }
        }
        ++v37;
        v36 += *((unsigned __int16 *)v36 + 1);
        v35 = v38;
      }
      while ( v37 < v38 );
    }
  }
  if ( v9 )
  {
    v39 = *((_WORD *)v9 + 2);
    v40 = v9 + 8;
    v41 = 0;
    if ( v39 )
    {
      do
      {
        v42 = v39;
        if ( *v40 == 18 )
        {
          if ( v15 + *((unsigned __int16 *)v40 + 1) < v15 )
          {
            goto LABEL_125;
          }
          v15 += *((unsigned __int16 *)v40 + 1);
          v42 = v39;
          if ( a8 )
          {
            *a8 |= 0x20u;
            v42 = *((_WORD *)v9 + 2);
          }
          if ( *v9 > AclRevision )
          {
            AclRevision = *v9;
          }
        }
        ++v41;
        v40 += *((unsigned __int16 *)v40 + 1);
        v39 = v42;
      }
      while ( v41 < v42 );
    }
  }
  if ( a4 )
  {
    v43 = *((_WORD *)a4 + 2);
    v44 = a4 + 8;
    v45 = 0;
    if ( v43 )
    {
      do
      {
        v46 = v43;
        if ( *v44 == 19 )
        {
          if ( v15 + *((unsigned __int16 *)v44 + 1) < v15 )
          {
            goto LABEL_125;
          }
          v15 += *((unsigned __int16 *)v44 + 1);
          v46 = v43;
          if ( a8 )
          {
            *a8 |= 0x40u;
            v46 = *((_WORD *)a4 + 2);
          }
          if ( *a4 > AclRevision )
          {
            AclRevision = *a4;
          }
        }
        ++v45;
        v44 += *((unsigned __int16 *)v44 + 1);
        v43 = v46;
      }
      while ( v45 < v46 );
    }
  }
  if ( v15 + 3 < v15 )
  {
LABEL_125:
    v22 = -1073741675;
  }
  else
  {
    v20 = (v15 + 3) & 0xFFFFFFFC;
    Heap = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, v20);
    v12 = Heap;
    if ( Heap )
    {
      Acl = RtlCreateAcl(Heap, v20, AclRevision);
      v22 = Acl;
      if ( Acl >= 0 )
      {
        if ( RtlFirstFreeAce(v12, &FirstFree) )
        {
          if ( a1 && (v47 = a1 + 1, v48 = 0, a1->AceCount) )
          {
            v23 = (char *)FirstFree;
            do
            {
              if ( v47->AclRevision == 2
                || v47->AclRevision == 3
                || v47->AclRevision == 7
                || v47->AclRevision == 8
                || v47->AclRevision == 13
                || v47->AclRevision == 14
                || (unsigned int)v47->AclRevision - 15 <= 1 )
              {
                memmove(v23, v47, v47->AclSize);
                ++v12->AceCount;
                v23 += v47->AclSize;
              }
              ++v48;
              v47 = (ACL *)((char *)v47 + v47->AclSize);
            }
            while ( v48 < a1->AceCount );
            v22 = Acl;
          }
          else
          {
            v23 = (char *)FirstFree;
          }
          if ( a2 )
          {
            v24 = a2 + 1;
            for ( i = 0; i < a2->AceCount; v24 = (ACL *)((char *)v24 + *p_AclSize) )
            {
              p_AclSize = &v24->AclSize;
              if ( v24->AclRevision == 17 )
              {
                memmove(v23, v24, *p_AclSize);
                ++v12->AceCount;
                v23 += *p_AclSize;
              }
              ++i;
            }
          }
          if ( a5 )
          {
            v49 = a5 + 8;
            for ( j = 0; j < *((unsigned __int16 *)a5 + 2); v49 += *v51 )
            {
              v51 = (unsigned __int16 *)(v49 + 2);
              if ( *v49 == 20 )
              {
                memmove(v23, v49, *v51);
                ++v12->AceCount;
                v23 += *v51;
              }
              ++j;
            }
          }
          if ( a6 )
          {
            v52 = a6 + 8;
            for ( k = 0; k < *((unsigned __int16 *)a6 + 2); v52 += *v54 )
            {
              v54 = (unsigned __int16 *)(v52 + 2);
              if ( *v52 == 21 )
              {
                memmove(v23, v52, *v54);
                ++v12->AceCount;
                v23 += *v54;
              }
              ++k;
            }
          }
          if ( a3 )
          {
            v55 = a3 + 8;
            for ( m = 0; m < *((unsigned __int16 *)a3 + 2); v55 += *v57 )
            {
              v57 = (unsigned __int16 *)(v55 + 2);
              if ( *v55 == 18 )
              {
                memmove(v23, v55, *v57);
                ++v12->AceCount;
                v23 += *v57;
              }
              ++m;
            }
          }
          if ( a4 )
          {
            v58 = a4 + 8;
            if ( *((_WORD *)a4 + 2) )
            {
              do
              {
                v59 = (unsigned __int16 *)(v58 + 2);
                if ( *v58 == 19 )
                {
                  memmove(v23, v58, *v59);
                  ++v12->AceCount;
                  v23 += *v59;
                }
                ++v8;
                v58 += *v59;
              }
              while ( v8 < *((unsigned __int16 *)a4 + 2) );
            }
          }
          goto LABEL_36;
        }
        v22 = -1073741699;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      v12 = 0LL;
    }
    else
    {
      v22 = -1073741801;
    }
  }
LABEL_36:
  *a7 = v12;
  return v22;
}
