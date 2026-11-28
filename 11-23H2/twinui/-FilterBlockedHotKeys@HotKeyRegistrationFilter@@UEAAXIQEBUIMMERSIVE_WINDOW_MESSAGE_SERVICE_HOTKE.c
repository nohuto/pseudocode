/*
 * XREFs of ?FilterBlockedHotKeys@HotKeyRegistrationFilter@@UEAAXIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@AEAV?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@@Z @ 0x18005F8A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Reserve@?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@IEAAX_K@Z @ 0x1803E964C (-_Reserve@-$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V-$allocator@QEBUIM.c)
 */

void __fastcall HotKeyRegistrationFilter::FilterBlockedHotKeys(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        _QWORD *a4)
{
  unsigned int v8; // esi
  unsigned int *v9; // r14
  bool v10; // al
  __int64 v11; // rcx
  __int64 v12; // rdi
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    v8 = 0;
    v9 = a3;
    do
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 8LL))(a1, *v9) )
      {
        v13[0] = &a3[4 * v8];
        v10 = (unsigned __int64)v13 < a4[1] && *a4 <= (unsigned __int64)v13;
        v11 = a4[2];
        if ( v10 )
        {
          v12 = ((__int64)v13 - *a4) >> 3;
          if ( a4[1] == v11 )
            std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>::_Reserve(a4);
          *(_QWORD *)a4[1] = *(_QWORD *)(*a4 + 8 * v12);
        }
        else
        {
          if ( a4[1] == v11 )
            std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>::_Reserve(a4);
          *(_QWORD *)a4[1] = &a3[4 * v8];
        }
        a4[1] += 8LL;
      }
      ++v8;
      v9 += 4;
    }
    while ( v8 < a2 );
  }
}
