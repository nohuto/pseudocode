/*
 * XREFs of ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x1800B4AEC
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A7CD0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z @ 0x180562870 (-Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z.c)
 * Callees:
 *     IListView_GetItemCount @ 0x1800B4828 (IListView_GetItemCount.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_FocusOnSomething(CListViewHost *this)
{
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-30h] BYREF
  __int64 v4; // [rsp+38h] [rbp-28h] BYREF
  int v5; // [rsp+40h] [rbp-20h] BYREF
  int v6; // [rsp+44h] [rbp-1Ch] BYREF
  _BYTE v7[8]; // [rsp+48h] [rbp-18h] BYREF

  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 112))(
         *((_QWORD *)this + 112),
         &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc,
         &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 32LL))(v3, &v5);
    if ( v5 == -1 )
    {
      v2 = *((_QWORD *)this + 112);
      v4 = -1LL;
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v2 + 328LL))(v2, -1LL, 1LL, &v4);
      if ( (_DWORD)v4 == -1
        && ((*((_DWORD *)this + 218) & 0x200) == 0
         || (*(int (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 112) + 880LL))(*((_QWORD *)this + 112), v7) < 0) )
      {
        if ( (int)IListView_GetItemCount(*((_QWORD *)this + 112)) > 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 112) + 328LL))(
                 *((_QWORD *)this + 112),
                 v4,
                 80LL,
                 &v4) >= 0 )
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(**((_QWORD **)this + 112) + 160LL))(
              *((_QWORD *)this + 112),
              (unsigned int)v4,
              HIDWORD(v4),
              1LL,
              1);
        }
        else
        {
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 24LL))(v3, &v6);
          if ( v6 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, 0LL);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
