/*
 * XREFs of ??1ShouldLogoffOtherUsers@WinlogonProvider@@QEAA@XZ @ 0x14009FC54
 * Callers:
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x1400A3274 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1400229DC (-Destroy@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 */

void __fastcall WinlogonProvider::ShouldLogoffOtherUsers::~ShouldLogoffOtherUsers(
        WinlogonProvider::ShouldLogoffOtherUsers *this)
{
  *(_QWORD *)this = &WinlogonProvider::ShouldLogoffOtherUsers::`vftable';
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
