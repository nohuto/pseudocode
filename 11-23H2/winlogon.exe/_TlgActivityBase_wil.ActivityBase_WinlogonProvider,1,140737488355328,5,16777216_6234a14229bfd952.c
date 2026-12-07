/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0IAAAAAAAAAAA@$04@@IEAA@XZ
 * Callers:
 *     ??1?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WinlogonProvider,_TlgReflectorTag_Param0IsProviderType>,140737488355328,5>::~_TlgActivityBase<wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WinlogonProvider,_TlgReflectorTag_Param0IsProviderType>,140737488355328,5>(
        _DWORD *a1)
{
  _DWORD **v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = (_DWORD **)wil::details::static_lazy<WinlogonProvider>::get(
                      (__int64)a1,
                      _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<140737488355328,5>(v2[1], (__int64)(a1 + 2));
  }
  *a1 = 3;
}
