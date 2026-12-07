/*
 * XREFs of ?NotifyInvalid@BufferingMessageCallHost@BamoImpl@Microsoft@@UEAAJPEAUMsgCallState@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::BamoImpl::BufferingMessageCallHost::NotifyInvalid(
        Microsoft::BamoImpl::BufferingMessageCallHost *this,
        struct MsgCallState *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct MsgCallState *))(**((_QWORD **)this + 1) + 48LL))(
           *((_QWORD *)this + 1),
           a2);
}
