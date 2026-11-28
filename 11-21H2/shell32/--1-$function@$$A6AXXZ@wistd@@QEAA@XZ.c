/*
 * XREFs of ??1?$function@$$A6AXXZ@wistd@@QEAA@XZ @ 0x18005155C
 * Callers:
 *     ??1event_watcher_state@details@wil@@QEAA@XZ @ 0x1800511CC (--1event_watcher_state@details@wil@@QEAA@XZ.c)
 *     ??0Wallpaper2@@QEAA@PEAUHWND__@@@Z @ 0x180051460 (--0Wallpaper2@@QEAA@PEAUHWND__@@@Z.c)
 *     _Wallpaper2::Wallpaper2_::_1_::dtor$20 @ 0x18014F6A3 (_Wallpaper2--Wallpaper2_--_1_--dtor$20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::function<void (void)>::~function<void (void)>(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  return result;
}
