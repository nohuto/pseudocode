/*
 * XREFs of ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Shell_GetImageLists
 */

__int64 __fastcall CListViewHost::_InitLVFooter(CListViewHost *this, struct IListViewFooter *a2)
{
  __int64 result; // rax
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  result = (*(__int64 (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)a2 + 64LL))(a2);
  if ( (int)result >= 0 )
  {
    LoadStringW(g_hinst, 0x5B4Bu, Buffer, 260);
    result = (*(__int64 (__fastcall **)(struct IListViewFooter *, WCHAR *))(*(_QWORD *)a2 + 48LL))(a2, Buffer);
    if ( (int)result >= 0 )
    {
      Shell_GetImageLists(0LL, &phimlSmall);
      return (*(__int64 (__fastcall **)(_QWORD, __int64, HIMAGELIST))(**((_QWORD **)this + 112) + 48LL))(
               *((_QWORD *)this + 112),
               4LL,
               phimlSmall);
    }
  }
  return result;
}
