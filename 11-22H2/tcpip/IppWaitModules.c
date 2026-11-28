/*
 * XREFs of IppWaitModules @ 0x1C017D128
 * Callers:
 *     IppWaitProtocolManager @ 0x1C017D260 (IppWaitProtocolManager.c)
 *     NlCleanup @ 0x1C0251AEC (NlCleanup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x1C017C8E4 (WPP_SF_s_ea_1C017C8E4.c)
 */

__int64 __fastcall IppWaitModules(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v5; // rdi
  void (__fastcall **v7)(__int64); // rbx

  v5 = a2 - 1;
  if ( a2 - 1 >= 0 )
  {
    v7 = (void (__fastcall **)(__int64))(48 * v5 + a1 + 32);
    do
    {
      if ( (a3 & *(_DWORD *)(v7 - 4)) != 0 && *v7 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
            (const char *)*(v7 - 3));
        }
        (*v7)(a4);
      }
      v7 -= 6;
      --v5;
    }
    while ( v5 >= 0 );
  }
  return 0LL;
}
