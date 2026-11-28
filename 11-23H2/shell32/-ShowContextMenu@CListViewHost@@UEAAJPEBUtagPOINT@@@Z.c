/*
 * XREFs of ?ShowContextMenu@CListViewHost@@UEAAJPEBUtagPOINT@@@Z @ 0x180562800
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800A7144 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::ShowContextMenu(CListViewHost *this, const struct tagPOINT *a2)
{
  HWND Focus; // rax
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  LONG v10; // eax
  __int64 v11; // rdx
  int Host; // ebx
  __int64 v13; // rax
  int v14; // eax
  tagPOINT Points; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  int v20; // [rsp+50h] [rbp-30h]
  int v21; // [rsp+54h] [rbp-2Ch]
  struct IListControlHost *v22; // [rsp+58h] [rbp-28h] BYREF
  LONG v23; // [rsp+60h] [rbp-20h] BYREF
  LONG v24; // [rsp+64h] [rbp-1Ch]
  int v25; // [rsp+68h] [rbp-18h]
  int v26; // [rsp+6Ch] [rbp-14h]

  v17 = -1LL;
  if ( IsWindowVisible(*((HWND *)this + 98)) )
  {
    Focus = GetFocus();
    if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 98), Focus) )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 103) + 328LL))(
             *((_QWORD *)this + 103),
             v17,
             2LL,
             &v17);
      v6 = v17;
      if ( v5 < 0 )
        v6 = -1;
      LODWORD(v17) = v6;
    }
  }
  Points = 0LL;
  if ( a2 )
  {
    Points = *a2;
    goto LABEL_27;
  }
  v18 = -1;
  if ( (*((_DWORD *)this + 200) & 0x200) == 0 )
    goto LABEL_15;
  v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 103) + 880LL))(
         *((_QWORD *)this + 103),
         &v18);
  v8 = v18;
  if ( v7 < 0 )
    v8 = 0xFFFFFFFFLL;
  v18 = v8;
  if ( (_DWORD)v8 == -1 )
  {
LABEL_15:
    if ( (_DWORD)v17 == -1 )
    {
      if ( (*((_BYTE *)this + 944) & 0x20) == 0
        || (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 103) + 752LL))(*((_QWORD *)this + 103), &v19) < 0
        || (int)v19 <= 0
        || (*(int (__fastcall **)(_QWORD, __int64, LONG *))(**((_QWORD **)this + 103) + 736LL))(
             *((_QWORD *)this + 103),
             1LL,
             &v23) < 0 )
      {
        goto LABEL_26;
      }
      Points.x = v23;
      v10 = v24;
      goto LABEL_25;
    }
    v19 = -1LL;
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 103) + 328LL))(
      *((_QWORD *)this + 103),
      -1LL,
      3LL,
      &v19);
    v11 = v19;
    if ( (_DWORD)v19 == -1 )
      v11 = v17;
    v19 = v11;
    if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, LONG *))(**((_QWORD **)this + 103) + 280LL))(
           *((_QWORD *)this + 103),
           v11,
           1LL,
           &v23) < 0 )
      goto LABEL_26;
    Points.x = (v23 + v25) / 2;
    v9 = v24 + v26;
LABEL_14:
    v10 = v9 / 2;
LABEL_25:
    Points.y = v10;
    goto LABEL_26;
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64 *))(**((_QWORD **)this + 103) + 808LL))(
         *((_QWORD *)this + 103),
         1LL,
         v8,
         2LL,
         &v19) >= 0 )
  {
    Points.x = ((int)v19 + v20) / 2;
    v9 = HIDWORD(v19) + v21;
    goto LABEL_14;
  }
LABEL_26:
  MapWindowPoints(*((HWND *)this + 98), 0LL, &Points, 1u);
LABEL_27:
  v22 = 0LL;
  Host = CListViewHost::_GetHost((CListViewHost *)((char *)this - 72), &v22);
  if ( Host >= 0 )
  {
    v13 = *(_QWORD *)v22;
    if ( (_DWORD)v17 == -1 )
      v14 = (*(__int64 (__fastcall **)(struct IListControlHost *, tagPOINT *))(v13 + 40))(v22, &Points);
    else
      v14 = (*(__int64 (__fastcall **)(struct IListControlHost *, tagPOINT *))(v13 + 32))(v22, &Points);
    Host = v14;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
  return (unsigned int)Host;
}
