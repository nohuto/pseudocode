/*
 * XREFs of ?get_IsApplicable@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009F560
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::get_IsApplicable(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this,
        unsigned __int8 *a2)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  *a2 = byte_180385CC8;
  return 0LL;
}
