/*
 * XREFs of ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800DF6B4
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800DF5B8 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x1800DF75C (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_OnPostViewModeSwitch(CListViewHost *this, unsigned int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  __m128i si128; // [rsp+20h] [rbp-28h] BYREF

  CListViewHost::_AdjustColumnHeaderForViewMode(this, a2, a3);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v6 = a3 - 5;
  if ( !v6 )
    goto LABEL_9;
  v7 = v6 - 1;
  if ( !v7 )
    goto LABEL_7;
  v8 = v7 - 1;
  if ( !v8 )
  {
LABEL_9:
    (*(void (__fastcall **)(_QWORD, __m128i *))(**((_QWORD **)this + 112) + 1048LL))(*((_QWORD *)this + 112), &si128);
    return;
  }
  if ( v8 != 1 )
  {
LABEL_5:
    (*(void (__fastcall **)(_QWORD, __m128i *))(**((_QWORD **)this + 112) + 1048LL))(*((_QWORD *)this + 112), &si128);
    return;
  }
LABEL_7:
  if ( a2 != 6 )
    goto LABEL_5;
}
