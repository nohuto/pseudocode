/*
 * XREFs of ?OnRenderStreamCountChanged@CProcessSubmixManager@@UEAAJPEAUIProcessSubmixProxy@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_a8a3ec141be49a0429a3d190c13e56dc_::_lambda_a8a3ec141be49a0429a3d190c13e56dc_
 *     _lambda_c5d80b4e9379b78d9485d05d02f60667_::operator()_std::unique_ptr_CAppSubmixClientContext_std::default_delete_CAppSubmixClientContext____const__
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProcessSubmixManager::OnRenderStreamCountChanged(
        CProcessSubmixManager *this,
        struct IProcessSubmixProxy *a2)
{
  __int64 v3; // rax
  __int64 *i; // rbx
  const WCHAR *v6; // rax
  unsigned int v7; // r14d
  bool v8; // zf
  __int64 v9; // r14
  __int64 v10; // r14
  __int64 *v11[2]; // [rsp+30h] [rbp-10h] BYREF
  struct IProcessSubmixProxy *v12; // [rsp+68h] [rbp+28h] BYREF
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF

  v12 = a2;
  if ( !(*(unsigned __int8 (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)a2 + 144LL))(a2) )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)v12;
  v13 = 0LL;
  (*(void (__fastcall **)(struct IProcessSubmixProxy *, __int64 *))(v3 + 64))(v12, &v13);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v13 + 264LL))(v13) )
  {
    goto LABEL_7;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  lambda_a8a3ec141be49a0429a3d190c13e56dc_::_lambda_a8a3ec141be49a0429a3d190c13e56dc_(v11, (__int64)&v12, (__int64)this);
  for ( i = (__int64 *)*((_QWORD *)this + 7); i != *((__int64 **)this + 8); ++i )
  {
    switch ( *(_DWORD *)(*i + 12) )
    {
      case 1:
        v10 = *i;
        if ( *(_DWORD *)(v10 + 16) == (*(unsigned int (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)v12 + 208LL))(v12)
          && *(_DWORD *)(v10 + 8) )
        {
          v8 = *(_DWORD *)(*i + 8) == (*(unsigned int (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)v12 + 128LL))(v12);
LABEL_27:
          if ( !v8 )
          {
            continue;
          }
LABEL_28:
          lambda_c5d80b4e9379b78d9485d05d02f60667_::operator()_std::unique_ptr_CAppSubmixClientContext_std::default_delete_CAppSubmixClientContext____const__(
            v11,
            i);
          continue;
        }
        break;
      case 2:
        v9 = *i;
        if ( *(_DWORD *)(v9 + 16) == (*(unsigned int (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)v12
                                                                                                  + 208LL))(v12)
          && (*(unsigned __int8 (__fastcall **)(struct IProcessSubmixProxy *, _QWORD))(*(_QWORD *)v12 + 136LL))(
               v12,
               *(unsigned int *)(v9 + 8)) )
        {
          goto LABEL_28;
        }
        break;
      case 3:
        if ( *(_DWORD *)(*i + 16) == (*(unsigned int (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)v12
                                                                                                  + 208LL))(v12) )
        {
          v7 = *(_DWORD *)(*i + 8);
          if ( v7 != (*(unsigned int (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)v12 + 128LL))(v12) )
          {
            v8 = (*(unsigned __int8 (__fastcall **)(struct IProcessSubmixProxy *, _QWORD))(*(_QWORD *)v12 + 136LL))(
                   v12,
                   v7) == 0;
            goto LABEL_27;
          }
        }
        break;
      case 4:
        v6 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)v12 + 200LL))(v12);
        if ( CompareStringOrdinal(*(LPCWCH *)*i, -1, v6, -1, 1) == 2
          && *(_DWORD *)(*i + 16) == (*(unsigned int (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)v12
                                                                                                  + 208LL))(v12) )
        {
          goto LABEL_28;
        }
        break;
    }
  }
  if ( this != (CProcessSubmixManager *)-16LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  }
LABEL_7:
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return 0LL;
}
