/*
 * XREFs of ?FilterBlockedHotKeys@HotKeyRegistrationFilter@@UEAAXIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@AEAV?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@@Z @ 0x1800781F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Reserve@?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@IEAAX_K@Z @ 0x1803E5488 (-_Reserve@-$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V-$allocator@QEBUIM.c)
 */

void __fastcall HotKeyRegistrationFilter::FilterBlockedHotKeys(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 *a4)
{
  unsigned int v8; // edi
  unsigned int *v9; // r14
  _QWORD *v10; // rcx
  __int64 v12; // rax
  __int64 v13; // rsi
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    v8 = 0;
    v9 = a3;
    do
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 8LL))(a1, *v9) )
      {
        v10 = (_QWORD *)a4[1];
        v14[0] = &a3[4 * v8];
        if ( v14 < v10 && *a4 <= (unsigned __int64)v14 )
        {
          v12 = *a4;
          v13 = ((__int64)v14 - *a4) >> 3;
          if ( v10 == (_QWORD *)a4[2] )
          {
            std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>::_Reserve(a4);
            v12 = *a4;
            v10 = (_QWORD *)a4[1];
          }
          *v10 = *(_QWORD *)(v12 + 8 * v13);
        }
        else
        {
          if ( v10 == (_QWORD *)a4[2] )
          {
            std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>::_Reserve(a4);
            v10 = (_QWORD *)a4[1];
          }
          *v10 = &a3[4 * v8];
        }
        a4[1] += 8LL;
      }
      ++v8;
      v9 += 4;
    }
    while ( v8 < a2 );
  }
}
