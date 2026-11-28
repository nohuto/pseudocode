/*
 * XREFs of ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z @ 0x1800DF874
 * Callers:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x1800DF75C (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 * Callees:
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800DF988 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800DFA18 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_SetColumnFormats(CListViewHost *this, __int64 a2, __int64 a3, int a4)
{
  int v6; // edi
  unsigned int v7; // ebx
  unsigned int ListViewColumnCount; // r14d
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // r12d
  int v12; // [rsp+30h] [rbp-29h] BYREF
  _OWORD v13[3]; // [rsp+38h] [rbp-21h] BYREF
  __int64 v14; // [rsp+68h] [rbp+Fh]
  _BYTE v15[24]; // [rsp+70h] [rbp+17h] BYREF

  v6 = 0;
  v7 = 0;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( ListViewColumnCount )
  {
    do
    {
      v9 = CListViewHost::_ColumnOrderToIndex(this, v7);
      v10 = *((_QWORD *)this + 112);
      v11 = v9;
      memset(v13, 0, sizeof(v13));
      v14 = 0LL;
      LODWORD(v13[0]) = 1;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v10 + 488LL))(v10, v9, v13) >= 0 )
      {
        if ( a4
          && (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**((_QWORD **)this + 129) + 208LL))(
               *((_QWORD *)this + 129),
               1LL,
               v7,
               v15) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _BYTE *, int *))(**((_QWORD **)this + 129) + 144LL))(
            *((_QWORD *)this + 129),
            v15,
            &v12);
          v6 = v12 & 3;
        }
        if ( v6 != (BYTE4(v13[0]) & 3) )
        {
          DWORD1(v13[0]) = v6 | DWORD1(v13[0]) & 0xFFFFFFFC;
          (*(void (__fastcall **)(_QWORD, _QWORD, _OWORD *))(**((_QWORD **)this + 112) + 496LL))(
            *((_QWORD *)this + 112),
            v11,
            v13);
        }
      }
      ++v7;
    }
    while ( v7 < ListViewColumnCount );
  }
}
