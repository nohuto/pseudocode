/*
 * XREFs of ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1802489B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0bac765c4350383c2cce47378e808710_::operator() @ 0x180022C68 (_lambda_0bac765c4350383c2cce47378e808710_--operator().c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180050E58 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800525A0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
_DWORD *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  int v6; // [rsp+20h] [rbp-29h] BYREF
  int v7; // [rsp+24h] [rbp-25h] BYREF
  _QWORD v8[3]; // [rsp+28h] [rbp-21h] BYREF
  char v9; // [rsp+40h] [rbp-9h]
  _QWORD v10[8]; // [rsp+50h] [rbp+7h] BYREF

  v7 = 0;
  v6 = 0;
  v8[0] = a1;
  v8[1] = &v6;
  v8[2] = &v7;
  v9 = 1;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  wil::details::ResetEvent(*(wil::details **)(a1 + 104), a2);
  v10[0] = off_18033A858;
  v10[1] = a1;
  v10[7] = v10;
  Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)(a1 + 112), (__int64)v10);
  std::_Func_class<void,>::_Tidy((__int64)v10, v4);
  if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 104), 0xBB8u) )
  {
    v6 = *(_DWORD *)(a1 + 96);
    v7 = *(_DWORD *)(a1 + 92);
  }
  else
  {
    v7 = -2147023436;
  }
  *a2 = v6;
  if ( v9 )
  {
    v9 = 0;
    lambda_0bac765c4350383c2cce47378e808710_::operator()(v8);
  }
  return a2;
}
