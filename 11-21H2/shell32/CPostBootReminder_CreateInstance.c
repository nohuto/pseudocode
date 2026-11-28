/*
 * XREFs of CPostBootReminder_CreateInstance @ 0x180057400
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x1800577F0 (InlineIsEqualGUID.c)
 *     ??$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPostBootReminder@@@12@XZ @ 0x180057820 (--$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPostBootReminder@@@12@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D98C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPostBootReminder_CreateInstance(__int64 a1, const GUID *a2, _QWORD *a3)
{
  int v5; // edi
  __int64 v6; // rbx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    Microsoft::WRL::Details::Make<CPostBootReminder,>(&v11);
    v6 = v11;
    if ( v11 )
    {
      *a3 = 0LL;
      if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a3 = v6;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        v5 = 0;
      }
      else
      {
        if ( InlineIsEqualGUID(v7, &GUID_968edb91_8a70_4930_8332_5f15838a64f9) )
        {
          *a3 = v6;
          v5 = 0;
          v9 = v6;
        }
        else if ( InlineIsEqualGUID(v8, &GUID_8e282aae_ace9_4821_83ad_849c1d08939d) )
        {
          *a3 = v9;
          v5 = 0;
        }
        else
        {
          if ( InlineIsEqualGUID(a2, &GUID_7307055c_b24a_486b_9f25_163e597a28a9) )
          {
            *a3 = v9;
            v5 = 0;
          }
          else
          {
            v5 = -2147467262;
            v9 = 0LL;
          }
          if ( v5 < 0 )
            goto LABEL_8;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      }
LABEL_8:
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(v6);
    }
  }
  return (unsigned int)v5;
}
