/*
 * XREFs of ?_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z @ 0x180564184
 * Callers:
 *     ?CollapseAllGroups@CListViewHost@@UEAAJXZ @ 0x18055F220 (-CollapseAllGroups@CListViewHost@@UEAAJXZ.c)
 *     ?ExpandAllGroups@CListViewHost@@UEAAJXZ @ 0x18055F510 (-ExpandAllGroups@CListViewHost@@UEAAJXZ.c)
 *     ?InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z @ 0x1805608C0 (-InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_ExpandOrCollapseGroup(CListViewHost *this, unsigned int a2, int a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  _DWORD v9[11]; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+5Ch] [rbp-A4h]
  _DWORD v11[40]; // [rsp+D0h] [rbp-30h] BYREF

  memset_0(v9, 0, 0x98uLL);
  v6 = *((_QWORD *)this + 112);
  v9[0] = 152;
  v9[1] = 4;
  v9[10] = 9;
  v7 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v6 + 792LL))(v6, 1LL, a2, v9) >= 0
    && (v10 & 8) != 0
    && (a3 != 0) == (v10 & 1) )
  {
    memset_0(v11, 0, 0x98uLL);
    v8 = *((_QWORD *)this + 112);
    v11[0] = 152;
    LOBYTE(v7) = a3 == 0;
    v11[1] = 4;
    v11[11] = v7;
    v11[10] = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v8 + 800LL))(v8, 1LL, a2, v11);
  }
}
