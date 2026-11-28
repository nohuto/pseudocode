/*
 * XREFs of ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x140055A4C
 * Callers:
 *     ??1?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@QEAA@XZ @ 0x140054484 (--1-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@QEAA@XZ.c)
 *     ?complete@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXXZ @ 0x140055A20 (-complete@-$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x140051874 (-evaluate_and_report@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z.c)
 *     TestQueryData @ 0x140053B48 (TestQueryData.c)
 */

void __fastcall tip2::details::shared_data<0,0,0>::complete_helper(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  __int64 v4; // rcx
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v7; // [rsp+40h] [rbp-28h]

  v2 = *(_DWORD *)(a1 + 184);
  v4 = *(_QWORD *)(a1 + 232);
  v5 = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_OWORD *)pv = 0LL;
  v7 = 0LL;
  if ( (unsigned int)TestQueryData(v4, a2, v2, &v5) )
  {
    *(_DWORD *)(a1 + 64) |= HIDWORD(pv[0]);
    if ( !pv[1] )
      *(_DWORD *)(a1 + 184) = pv[0];
    tip2::details::shared_data<1,0,0>::evaluate_and_report(a1, v7);
  }
  CoTaskMemFree(pv[1]);
}
