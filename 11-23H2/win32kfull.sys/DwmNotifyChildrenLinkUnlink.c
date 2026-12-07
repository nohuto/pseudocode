/*
 * XREFs of ?DwmNotifyChildrenLinkUnlink@@YAHPEBUtagDESKTOP@@H@Z
 * Callers:
 *     DwmNotifyChildrenAddRemove
 * Callees:
 *     BuildHwndList
 *     DwmAsyncChildLink
 *     DwmAsyncChildUnlink
 *     DwmAsyncOwnerChange
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall DwmNotifyChildrenLinkUnlink(const struct tagDESKTOP *a1, int a2)
{
  unsigned int v3; // ebp
  int v4; // r12d
  struct tagBWL *v5; // rax
  struct tagBWL *v6; // r13
  _QWORD *i; // r14
  __int64 *v8; // rdx
  __int64 v9; // rdi
  int v10; // esi
  __int64 *v11; // rcx
  __int64 v12; // rbx
  void *v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // rbx
  _QWORD *v16; // rdi
  __int64 v17; // rbx
  void *v18; // rax
  ShellWindowManagement *v19; // rcx
  struct tagBWL *v20; // rax
  struct tagBWL *v21; // r15
  _QWORD *j; // r14
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rsi
  int v26; // r13d
  __int64 *v27; // rax
  __int64 v28; // r12
  __int64 v29; // rdi
  __int64 v30; // rbx
  void *v31; // rax
  __int64 v32; // rcx
  _QWORD *v33; // rdi
  __int64 v34; // rbx
  void *v35; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rsi
  __int64 *v40; // rax
  __int64 v41; // r12
  __int64 v42; // rdi
  __int64 v43; // rbx
  void *v44; // rax
  __int64 v45; // rcx
  _QWORD *v46; // rdi
  __int64 v47; // rbx
  void *v48; // rax
  __int64 v49; // rdi
  __int64 v50; // rbx
  void *v51; // rax
  __int64 *v52; // rcx
  __int64 v53; // rdi
  __int64 v54; // rbx
  void *v55; // rax
  __int64 v56; // rdi
  __int64 v57; // rbx
  void *v58; // rax
  int v59; // [rsp+70h] [rbp+8h]

  v3 = 1;
  v4 = a2;
  v5 = BuildHwndList(
         *(ShellWindowManagement **)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL) + 112LL),
         (const struct tagWND *)3,
         0LL,
         1);
  v6 = v5;
  if ( !v5 )
  {
    return 0;
  }
  for ( i = (_QWORD *)((char *)v5 + 32); *i != 1LL; ++i )
  {
    v37 = HMValidateHandleNoSecure(*i, 1);
    v39 = v37;
    if ( v37 )
    {
      if ( v4 )
      {
        v59 = *(_DWORD *)(*(_QWORD *)(v37 + 40) + 236LL);
        v40 = *(__int64 **)(v37 + 96);
        if ( v40 )
        {
          v41 = *v40;
        }
        else
        {
          v41 = 0LL;
        }
        v42 = *(_QWORD *)v39;
        v43 = **(_QWORD **)(v39 + 104);
        v44 = (void *)ReferenceDwmApiPort(v38);
        DwmAsyncChildLink(v44, v42, v43, v41, v59);
        v46 = *(_QWORD **)(v39 + 120);
        if ( v46 )
        {
          v46 = (_QWORD *)*v46;
        }
        v47 = *(_QWORD *)v39;
        v48 = (void *)ReferenceDwmApiPort(v45);
        DwmAsyncOwnerChange(v48, v47, (__int64)v46);
        v4 = a2;
      }
      else
      {
        v56 = *(_QWORD *)v37;
        v57 = **(_QWORD **)(v37 + 104);
        v58 = (void *)ReferenceDwmApiPort(v38);
        DwmAsyncChildUnlink(v58, v56, v57);
      }
    }
  }
  FreeHwndList(v6);
  if ( v4 )
  {
    v8 = (__int64 *)*((_QWORD *)a1 + 13);
    v9 = *v8;
    v10 = *(_DWORD *)(v8[5] + 236);
    v11 = *(__int64 **)(*((_QWORD *)a1 + 1) + 24LL);
    v12 = *v11;
    v13 = (void *)ReferenceDwmApiPort(v11);
    DwmAsyncChildLink(v13, v9, v12, 1LL, v10);
    v15 = (__int64 *)*((_QWORD *)a1 + 13);
    v16 = (_QWORD *)v15[15];
    if ( v16 )
    {
      v16 = (_QWORD *)*v16;
    }
    v17 = *v15;
    v18 = (void *)ReferenceDwmApiPort(v14);
    DwmAsyncOwnerChange(v18, v17, (__int64)v16);
  }
  else
  {
    v52 = *(__int64 **)(*((_QWORD *)a1 + 1) + 24LL);
    v53 = *v52;
    v54 = **((_QWORD **)a1 + 13);
    v55 = (void *)ReferenceDwmApiPort(v52);
    DwmAsyncChildUnlink(v55, v54, v53);
  }
  v19 = *(ShellWindowManagement **)(*((_QWORD *)a1 + 13) + 112LL);
  if ( v19 )
  {
    v20 = BuildHwndList(v19, (const struct tagWND *)3, 0LL, 1);
    v21 = v20;
    if ( v20 )
    {
      for ( j = (_QWORD *)((char *)v20 + 32); *j != 1LL; ++j )
      {
        v23 = HMValidateHandleNoSecure(*j, 1);
        v25 = v23;
        if ( v23 )
        {
          if ( v4 )
          {
            v26 = *(_DWORD *)(*(_QWORD *)(v23 + 40) + 236LL);
            v27 = *(__int64 **)(v23 + 96);
            if ( v27 )
            {
              v28 = *v27;
            }
            else
            {
              v28 = 0LL;
            }
            v29 = *(_QWORD *)v25;
            v30 = **(_QWORD **)(v25 + 104);
            v31 = (void *)ReferenceDwmApiPort(v24);
            DwmAsyncChildLink(v31, v29, v30, v28, v26);
            v33 = *(_QWORD **)(v25 + 120);
            if ( v33 )
            {
              v33 = (_QWORD *)*v33;
            }
            v34 = *(_QWORD *)v25;
            v35 = (void *)ReferenceDwmApiPort(v32);
            DwmAsyncOwnerChange(v35, v34, (__int64)v33);
            v4 = a2;
          }
          else
          {
            v49 = *(_QWORD *)v23;
            v50 = **(_QWORD **)(v23 + 104);
            v51 = (void *)ReferenceDwmApiPort(v24);
            DwmAsyncChildUnlink(v51, v49, v50);
          }
        }
      }
      FreeHwndList(v21);
      return v3;
    }
    return 0;
  }
  return v3;
}
