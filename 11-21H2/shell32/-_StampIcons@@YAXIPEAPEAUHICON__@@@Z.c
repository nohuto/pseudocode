/*
 * XREFs of ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z @ 0x180275788
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180067B40 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x18009271C (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x180092D78 (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 */

void __fastcall _StampIcons(__int16 a1, HICON *a2)
{
  __int64 v4; // rdi
  unsigned __int16 v5; // ax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HICON v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = 2LL;
  do
  {
    if ( *a2 )
    {
      v5 = CRecoveryTable::ConvertGILtoRE(a1);
      v6 = ApplyIconStamp(*a2, v5, &v8);
      if ( v6 >= 0 )
      {
        DestroyIcon(*a2);
        *a2 = v8;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE6D,
          (int)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)v6);
      }
    }
    ++a2;
    --v4;
  }
  while ( v4 );
}
