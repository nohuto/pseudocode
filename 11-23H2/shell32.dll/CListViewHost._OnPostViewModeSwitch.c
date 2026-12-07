/*
 * XREFs of ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z
 * Callees:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CListViewHost::_OnPostViewModeSwitch(CListViewHost *this, int a2, int a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  __m128i si128; // [rsp+20h] [rbp-28h] BYREF

  CListViewHost::_AdjustColumnHeaderForViewMode(this, a2, a3);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v6 = a3 - 3;
  if ( !v6 )
  {
    goto LABEL_7;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    goto LABEL_7;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    goto LABEL_10;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    goto LABEL_9;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_10:
    (*(void (__fastcall **)(_QWORD, __m128i *))(**((_QWORD **)this + 112) + 1048LL))(*((_QWORD *)this + 112), &si128);
    return;
  }
  if ( v10 != 1 )
  {
LABEL_7:
    (*(void (__fastcall **)(_QWORD, __m128i *))(**((_QWORD **)this + 112) + 1048LL))(*((_QWORD *)this + 112), &si128);
    return;
  }
LABEL_9:
  if ( a2 != 6 )
  {
    goto LABEL_10;
  }
}
