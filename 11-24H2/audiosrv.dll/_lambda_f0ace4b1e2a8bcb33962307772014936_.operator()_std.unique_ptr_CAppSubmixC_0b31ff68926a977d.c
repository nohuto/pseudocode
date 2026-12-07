/*
 * XREFs of _lambda_f0ace4b1e2a8bcb33962307772014936_::operator()_std::unique_ptr_CAppSubmixClientContext_std::default_delete_CAppSubmixClientContext____const__
 * Callers:
 *     ?GetAppSubmixClientContextHelper@CProcessSubmixManager@@AEAAJKW4ProcessSubmixCapture@@PEBGKPEAUIAudioProcess@@PEAPEAVCAppSubmixClient@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall lambda_f0ace4b1e2a8bcb33962307772014936_::operator()_std::unique_ptr_CAppSubmixClientContext_std::default_delete_CAppSubmixClientContext____const__(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rdi
  int v4; // esi
  int v5; // ecx
  LPCWCH *v6; // rax
  char v7; // bl

  v3 = *a2;
  v4 = (*(__int64 (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 32) + 48LL))(**(_QWORD **)(a1 + 32));
  if ( *(_DWORD *)(v3 + 112) != **(_DWORD **)(a1 + 24) )
  {
    return 0;
  }
  v5 = **(_DWORD **)(a1 + 8);
  if ( v5 != 4 )
  {
    return *(_DWORD *)(v3 + 16) == v4 && *(_DWORD *)(v3 + 8) == **(_DWORD **)a1 && *(_DWORD *)(v3 + 12) == v5;
  }
  v6 = *(LPCWCH **)(a1 + 16);
  v7 = 1;
  if ( CompareStringOrdinal(*(LPCWCH *)v3, -1, *v6, -1, 1) != 2 || *(_DWORD *)(v3 + 16) != v4 )
  {
    return 0;
  }
  return v7;
}
