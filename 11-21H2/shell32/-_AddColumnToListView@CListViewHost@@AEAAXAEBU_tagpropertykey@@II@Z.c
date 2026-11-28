/*
 * XREFs of ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x18006246C
 * Callers:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800622DC (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800626E4 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180062724 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     IsFilteredByProperty @ 0x180062798 (IsFilteredByProperty.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_AddColumnToListView(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        int a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int128 v9; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v10; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v11; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A0h]
  unsigned int v13; // [rsp+68h] [rbp-98h] BYREF
  struct IListControlHost *v14; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v15[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v16[528]; // [rsp+90h] [rbp-70h] BYREF

  v13 = a3;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  LODWORD(v9) = 239;
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, _BYTE *, __int64))(**((_QWORD **)this + 129) + 136LL))(
    *((_QWORD *)this + 129),
    a2,
    v16,
    260LL);
  *(_QWORD *)&v10 = v16;
  DWORD1(v11) = a4;
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 129) + 144LL))(
    *((_QWORD *)this + 129),
    a2,
    (char *)&v9 + 4);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 129) + 160LL))(
    *((_QWORD *)this + 129),
    0LL,
    a2,
    (char *)&v9 + 8);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 129) + 160LL))(
    *((_QWORD *)this + 129),
    2LL,
    a2,
    (char *)&v11 + 8);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 129) + 160LL))(
    *((_QWORD *)this + 129),
    1LL,
    a2,
    (char *)&v11 + 12);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 129) + 216LL))(
    *((_QWORD *)this + 129),
    0LL,
    a2,
    (char *)&v10 + 12);
  if ( (WORD2(v9) & 0x8000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 112) + 648LL))(
      *((_QWORD *)this + 112),
      2LL,
      2LL);
    DWORD1(v9) &= ~0x8000u;
  }
  if ( (unsigned int)IsFilteredByProperty(*((_QWORD *)this + 108), *((_QWORD *)this + 104), a2) )
    DWORD1(v9) |= 0x2000000u;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *, unsigned int *))(**((_QWORD **)this + 112) + 528LL))(
         *((_QWORD *)this + 112),
         v13,
         &v9,
         &v13) >= 0 )
  {
    if ( *((_DWORD *)this + 255) != 4 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 112) + 576LL))(
        *((_QWORD *)this + 112),
        v13,
        4294967294LL);
    CListViewHost::_UpdateArrangeFeedback(this);
    v14 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v14) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v14 + 176LL))(v14);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_DefView_AddColumn_Info, v8, 1LL, v15);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
  }
}
