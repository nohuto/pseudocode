/*
 * XREFs of ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z
 * Callers:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ
 * Callees:
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsFilteredByProperty
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_AddColumnToListView(
        CListViewHost *this,
        struct _tagpropertykey *a2,
        unsigned int a3,
        int a4)
{
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int128 v10; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h]
  unsigned int v14; // [rsp+68h] [rbp-98h] BYREF
  struct IListControlHost *v15; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v17[528]; // [rsp+90h] [rbp-70h] BYREF

  v14 = a3;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  LODWORD(v10) = 239;
  (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, _BYTE *, __int64))(**((_QWORD **)this + 129) + 136LL))(
    *((_QWORD *)this + 129),
    a2,
    v17,
    260LL);
  *(_QWORD *)&v11 = v17;
  DWORD1(v12) = a4;
  (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, char *))(**((_QWORD **)this + 129) + 144LL))(
    *((_QWORD *)this + 129),
    a2,
    (char *)&v10 + 4);
  (*(void (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *, char *))(**((_QWORD **)this + 129) + 160LL))(
    *((_QWORD *)this + 129),
    0LL,
    a2,
    (char *)&v10 + 8);
  (*(void (__fastcall **)(_QWORD, __int64, struct _tagpropertykey *, char *))(**((_QWORD **)this + 129) + 160LL))(
    *((_QWORD *)this + 129),
    2LL,
    a2,
    (char *)&v12 + 8);
  (*(void (__fastcall **)(_QWORD, __int64, struct _tagpropertykey *, char *))(**((_QWORD **)this + 129) + 160LL))(
    *((_QWORD *)this + 129),
    1LL,
    a2,
    (char *)&v12 + 12);
  (*(void (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *, char *))(**((_QWORD **)this + 129) + 216LL))(
    *((_QWORD *)this + 129),
    0LL,
    a2,
    (char *)&v11 + 12);
  v7 = (_QWORD *)((char *)this + 896);
  if ( (WORD2(v10) & 0x8000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v7 + 648LL))(*v7, 2LL, 2LL);
    DWORD1(v10) &= ~0x8000u;
  }
  if ( (unsigned int)IsFilteredByProperty(
                       *((const struct _ITEMIDLIST_ABSOLUTE **)this + 108),
                       *((_QWORD *)this + 104),
                       a2) )
  {
    DWORD1(v10) |= 0x2000000u;
  }
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *, unsigned int *))(*(_QWORD *)*v7 + 528LL))(
         *v7,
         v14,
         &v10,
         &v14) >= 0 )
  {
    if ( *((_DWORD *)this + 255) != 4 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v7 + 576LL))(*v7, v14, 4294967294LL);
    }
    CListViewHost::_UpdateArrangeFeedback(this);
    v15 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v15) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v15 + 176LL))(v15);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_DefView_AddColumn_Info, v9, 1u, &v16);
    }
    if ( v15 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
}
