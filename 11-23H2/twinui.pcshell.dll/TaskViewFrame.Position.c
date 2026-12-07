/*
 * XREFs of ?Position@TaskViewFrame@@UEAA?AUtagRECT@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRect@Geometry@@QEAA@VRect@Foundation@Windows@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

struct tagRECT *__fastcall TaskViewFrame::Position(TaskViewFrame *this, struct tagRECT *__return_ptr retstr)
{
  __int64 v2; // rcx
  signed int v4; // eax
  struct tagRECT v5; // xmm0
  struct tagRECT *result; // rax
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v9[6]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 9);
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v2 + 48LL))(v2, &v7);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  v8 = v7;
  v5 = *(struct tagRECT *)Geometry::CRect::CRect(v9, (float *)&v8);
  result = retstr;
  *retstr = v5;
  return result;
}
