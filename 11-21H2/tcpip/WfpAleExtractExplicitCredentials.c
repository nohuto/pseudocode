/*
 * XREFs of WfpAleExtractExplicitCredentials @ 0x1C00B4400
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C0088C60 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 */

__int64 __fastcall WfpAleExtractExplicitCredentials(
        char *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  void *v7; // rbx
  _QWORD *v8; // r14
  void *v9; // rsi
  void *v10; // r15
  size_t v11; // r13
  __int64 v12; // rdi
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // r14
  __int64 v17; // rax
  char *v18; // r15
  void *v19; // rbx
  void *v21; // [rsp+20h] [rbp-20h] BYREF
  void *v22; // [rsp+28h] [rbp-18h] BYREF
  void *v23[2]; // [rsp+30h] [rbp-10h] BYREF

  v7 = 0LL;
  v8 = a7;
  v9 = 0LL;
  v10 = 0LL;
  v11 = a3;
  v12 = 0LL;
  *a5 = 0LL;
  *a7 = 0LL;
  v14 = a3 + 2;
  v21 = 0LL;
  v22 = 0LL;
  *a6 = 0LL;
  v23[0] = 0LL;
  if ( !a2 )
  {
    v16 = 0LL;
LABEL_4:
    if ( (_DWORD)v11 )
    {
      v17 = WfpPoolAllocNonPaged(v14, 0x69436C41u, (__int64 *)&v22);
      v7 = v22;
      v12 = v17;
      if ( v17 )
      {
LABEL_14:
        v8 = a7;
        goto LABEL_15;
      }
      v18 = a1;
      memmove(v22, &a1[2 * (v16 >> 1)], v11);
      *a6 = v7;
    }
    else
    {
      v18 = a1;
    }
    if ( !a4 )
      return v12;
    v12 = WfpPoolAllocNonPaged(a4 + 2, 0x69436C41u, (__int64 *)v23);
    if ( !v12 )
    {
      v19 = v23[0];
      memmove(v23[0], &v18[2 * ((unsigned __int64)(a2 + (unsigned int)v11) >> 1)], a4);
      *a7 = v19;
      return v12;
    }
    v10 = v23[0];
    goto LABEL_14;
  }
  v15 = WfpPoolAllocNonPaged(a2 + 2, 0x69436C41u, (__int64 *)&v21);
  v9 = v21;
  v12 = v15;
  if ( !v15 )
  {
    v16 = a2;
    memmove(v21, a1, a2);
    v14 = (unsigned int)(v11 + 2);
    *a5 = v9;
    goto LABEL_4;
  }
LABEL_15:
  if ( v9 )
  {
    WfpPoolFree(&v21);
    *a5 = 0LL;
  }
  if ( v7 )
  {
    WfpPoolFree(&v22);
    *a6 = 0LL;
  }
  if ( v10 )
  {
    WfpPoolFree(v23);
    *v8 = 0LL;
  }
  if ( v12 )
    WfpReportError(v12, (int)"WfpAleExtractExplicitCredentials");
  return v12;
}
