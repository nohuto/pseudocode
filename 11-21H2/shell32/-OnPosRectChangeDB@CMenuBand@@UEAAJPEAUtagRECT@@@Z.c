/*
 * XREFs of ?OnPosRectChangeDB@CMenuBand@@UEAAJPEAUtagRECT@@@Z @ 0x1805C03C0
 * Callers:
 *     ?NegotiateSize@CMenuToolbarBase@@UEAAXXZ @ 0x1805CD130 (-NegotiateSize@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?NegotiateSize@CMenuSFToolbar@@UEAAXXZ @ 0x1805D24A0 (-NegotiateSize@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::OnPosRectChangeDB(CMenuBand *this, struct tagRECT *a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  __int64 v6; // rcx
  _DWORD *v7; // r11
  bool v8; // zf
  LONG bottom; // ecx
  LONG v10; // edx
  int v11; // eax
  int v12; // edx
  _DWORD *v13; // rcx
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int128 v19; // [rsp+58h] [rbp-18h] BYREF

  v2 = 0LL;
  v4 = *((_QWORD *)this + 13);
  v16 = 0LL;
  v15 = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 184LL))(v4, &v16);
    v2 = v16;
  }
  v6 = *((_QWORD *)this + 14);
  v18 = v2;
  if ( !v6
    || ((*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 184LL))(v6, &v18),
        v2 = v16,
        v17 = v18,
        (int)v18 <= (int)v16) )
  {
    v17 = v2;
  }
  v7 = (_DWORD *)*((_QWORD *)this + 13);
  if ( v7 )
  {
    v8 = (v7[12] & 0x10000000) == 0;
    DWORD2(v15) = a2->right;
    if ( v8 )
    {
      bottom = a2->bottom;
      v11 = bottom - HIDWORD(v16);
      v10 = bottom;
      LODWORD(v15) = 0;
      DWORD1(v15) = bottom - HIDWORD(v16);
    }
    else
    {
      bottom = HIDWORD(v16);
      v10 = a2->bottom;
      v11 = DWORD1(v15);
    }
    v12 = v10 - a2->top;
    HIDWORD(v15) = bottom;
    if ( bottom - v11 > v12 )
      HIDWORD(v15) = v12 + v11;
    (*(void (__fastcall **)(_DWORD *, __int64 *, __int128 *, _QWORD))(*(_QWORD *)v7 + 176LL))(v7, &v17, &v15, 0LL);
  }
  v13 = (_DWORD *)*((_QWORD *)this + 14);
  if ( v13 )
  {
    v19 = (__int128)*a2;
    if ( (v13[12] & 0x10000000) != 0 )
      HIDWORD(v19) = DWORD1(v15) + a2->bottom - HIDWORD(v15);
    else
      DWORD1(v19) = HIDWORD(v15) + a2->top - DWORD1(v15);
    (*(void (__fastcall **)(_DWORD *, __int64 *, __int128 *, _QWORD))(*(_QWORD *)v13 + 176LL))(v13, &v17, &v19, 0LL);
  }
  return 0LL;
}
