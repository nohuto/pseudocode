/*
 * XREFs of ?OnMessage@CShellSnapComponent@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterRawInput@CShellSnapComponent@@AEAAXXZ
 *     ?ToggleSnapFlyout@CShellSnapComponent@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CShellSnapComponent::OnMessage(CShellSnapComponent *this, __int64 a2, int a3, const char *a4)
{
  __int64 v5; // r8
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8

  v5 = (unsigned int)(a3 - 101);
  if ( !(_DWORD)v5 )
  {
    CShellSnapComponent::ToggleSnapFlyout((CShellSnapComponent *)((char *)this - 152), a2, v5, a4);
    return 0LL;
  }
  v6 = v5 - 2;
  if ( !v6 )
  {
    v10 = (__int64 *)((char *)this - 8);
    v11 = *v10;
    v12 = 2424841LL;
    goto LABEL_11;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v10 = (__int64 *)((char *)this - 8);
    v11 = *v10;
    v12 = 2555913LL;
    goto LABEL_11;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v10 = (__int64 *)((char *)this - 8);
    v11 = *v10;
    v12 = 2490377LL;
    goto LABEL_11;
  }
  if ( v8 == 1 )
  {
    v10 = (__int64 *)((char *)this - 8);
    v11 = *v10;
    v12 = 2621449LL;
LABEL_11:
    (*(void (__fastcall **)(__int64 *, _QWORD, __int64))(v11 + 32))(v10, 0LL, v12);
    CShellSnapComponent::RegisterRawInput((CShellSnapComponent *)((char *)this - 152));
  }
  return 0LL;
}
