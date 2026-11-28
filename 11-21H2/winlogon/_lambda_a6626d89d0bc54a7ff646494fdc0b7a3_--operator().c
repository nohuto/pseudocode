/*
 * XREFs of _lambda_a6626d89d0bc54a7ff646494fdc0b7a3_::operator() @ 0x140070E20
 * Callers:
 *     ?RequestBsdrOnVailHost@@YAJK@Z @ 0x140070F68 (-RequestBsdrOnVailHost@@YAJK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     MyRtlAdjustPrivilege @ 0x140025DA8 (MyRtlAdjustPrivilege.c)
 */

void __fastcall lambda_a6626d89d0bc54a7ff646494fdc0b7a3_::operator()(__int64 a1)
{
  unsigned __int32 v2; // eax

  if ( !**(_BYTE **)a1 )
  {
    v2 = MyRtlAdjustPrivilege(0x13u, 0, 1, *(bool **)a1);
    **(_DWORD **)(a1 + 8) = v2;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_b673ce783fc23e1c510d39c0e0f70581_Traceguids, v2);
    }
  }
}
