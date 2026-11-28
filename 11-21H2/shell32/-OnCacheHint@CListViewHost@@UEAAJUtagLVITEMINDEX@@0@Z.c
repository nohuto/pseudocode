/*
 * XREFs of ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x1800A0470
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x180061F48 (IListView_GetItemCount.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x1800A0514 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::OnCacheHint(CListViewHost *this, struct tagLVITEMINDEX a2, struct tagLVITEMINDEX a3)
{
  int v3; // eax
  CListViewHost *v4; // rdi
  int v5; // ebx
  int v6; // eax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF

  v3 = *((_DWORD *)this + 214);
  if ( (v3 & 0x400) != 0 )
  {
    *((_DWORD *)this + 214) = v3 | 0x800;
    return 0LL;
  }
  v4 = (CListViewHost *)((char *)this - 16);
  v5 = 0;
  if ( *((_QWORD *)this + 136) )
  {
    v6 = IListView_GetItemCount(*((_QWORD *)this + 110)) - 1;
    goto LABEL_5;
  }
  if ( (*(int (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 110) + 1136LL))(
         *((_QWORD *)this + 110),
         &v8,
         &v9) >= 0 )
  {
    v5 = v8;
    v6 = v9;
LABEL_5:
    CListViewHost::_UpdateCachedItems(v4, v5, v6);
  }
  return 0LL;
}
