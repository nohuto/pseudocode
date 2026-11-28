/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1802DE784
 * Callers:
 *     ??1?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802DE6B8 (--1-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_1802DE6B8.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800412AC (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18019D214 (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  __int64 *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = wil::details::static_lazy<NotesManagerLogging>::get(
           (__int64)a1,
           (void (__cdecl *)())_lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<70368744177664,5>((_DWORD *)v2[1]);
  }
  *a1 = 3;
}
