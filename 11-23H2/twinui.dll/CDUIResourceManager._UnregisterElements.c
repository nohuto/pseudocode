/*
 * XREFs of ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z
 * Callers:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDUIResourceManager::_UnregisterElements(CDUIResourceManager *this, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v4; // rbx
  __int64 v5; // rdi
  void (*v6)(void); // rax

  v2 = *((_QWORD *)this + 8);
  if ( v2 && a2 )
  {
    v4 = 0LL;
    v5 = a2;
    do
    {
      v6 = *(void (**)(void))(v4 + v2 + 8);
      if ( v6 )
      {
        v6();
        v2 = *((_QWORD *)this + 8);
      }
      v4 += 16LL;
      --v5;
    }
    while ( v5 );
  }
}
