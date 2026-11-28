/*
 * XREFs of ?Invoke@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180160520
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::Invoke(
        SystemSettings::Personalization::CSlideshowFolder *this,
        HWND a2)
{
  (*(void (__fastcall **)(_QWORD, SystemSettings::Personalization::CSlideshowFolder *))(**((_QWORD **)this + 27) + 72LL))(
    *((_QWORD *)this + 27),
    this);
  return 0LL;
}
