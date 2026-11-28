/*
 * XREFs of ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1803F4EE0
 * Callers:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18011AC1C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4B00 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x1803F4E48 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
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
