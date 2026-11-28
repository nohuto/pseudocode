/*
 * XREFs of _lambda_5845e6e4604f51f91a2809903abb4c7b_::operator() @ 0x180072D70
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::Run @ 0x180072D60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall lambda_5845e6e4604f51f91a2809903abb4c7b_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  __int64 v4; // rdx
  __int64 *result; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, __int64, GUID *, __int64 *); // rdi
  int v9; // eax
  int v10; // r14d
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(__int64, __int64, GUID *, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  int v20; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-30h]
  __int64 v22; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v23; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v1 = *a1;
  v19 = v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v20 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 24LL))(v1, &v20);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10,
      (int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v3);
  v4 = 0LL;
  result = &v19;
  v22 = 0LL;
  v21 = 0;
  v23 = &v19;
  if ( v20 )
  {
    while ( 1 )
    {
      v6 = *result;
      v7 = v22;
      v8 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)*result + 32LL);
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        v4 = v21;
      }
      v9 = v8(v6, v4, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, &v22);
      if ( v9 >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35,
        (int)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v9);
      result = v23;
      v4 = v21 + 1;
      v21 = v4;
      if ( (unsigned int)v4 >= *((_DWORD *)v23 + 2) )
        goto LABEL_10;
    }
    result = v23;
    LODWORD(v4) = v21;
  }
LABEL_10:
  v10 = v20;
LABEL_11:
  while ( (_DWORD)v4 != v10 || result != &v19 )
  {
    v11 = v22;
    if ( v22 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11 + 24LL))(v11, *((unsigned int *)a1 + 2), a1[2]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    v12 = v22;
    v4 = ++v21;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v4 = v21;
    }
    result = v23;
    if ( (unsigned int)v4 < *((_DWORD *)v23 + 2) )
    {
      while ( 1 )
      {
        v13 = *result;
        v14 = v22;
        v15 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)*result + 32LL);
        if ( v22 )
        {
          v22 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          v4 = v21;
        }
        v16 = v15(v13, v4, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, &v22);
        if ( v16 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x35,
          (int)"Shell\\inc\\ObjectArrayAdapter.h",
          (const char *)(unsigned int)v16);
        result = v23;
        v4 = v21 + 1;
        v21 = v4;
        if ( (unsigned int)v4 >= *((_DWORD *)v23 + 2) )
          goto LABEL_11;
      }
      result = v23;
      LODWORD(v4) = v21;
    }
  }
  v17 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    result = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    return (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return result;
}
