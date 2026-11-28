/*
 * XREFs of ?_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z @ 0x1804E4454
 * Callers:
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1804E5134 (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x1800249C4 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAJPEBUtagITEM_CHANGE_RECORD@@PEAH@Z @ 0x1804E0C28 (-AppendItem@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAJPEBUtagITEM_CHANGE_RECORD@@PEAH@Z.c)
 */

__int64 __fastcall CFilterTask::_AddFilterRecord(__int64 a1, __int64 *a2, int a3, int a4)
{
  __int64 v4; // rax
  HDSA *v5; // rbx
  __int64 v6; // rdx
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+24h] [rbp-34h]
  int v11; // [rsp+2Ch] [rbp-2Ch]
  int v12; // [rsp+30h] [rbp-28h]

  v4 = *a2;
  v5 = (HDSA *)(a1 + 136);
  v6 = *(_QWORD *)(a1 + 136);
  v9 = 3;
  v10 = v4;
  v11 = a3;
  v12 = a4;
  if ( !v6 )
  {
    CDSA_Base<tagITEM_CHANGE_RECORD>::Create((HDSA *)(a1 + 136), 32);
    v6 = *(_QWORD *)(a1 + 136);
  }
  result = 2147942414LL;
  if ( v6 )
    return CDSA_Base<tagITEM_CHANGE_RECORD>::AppendItem(v5, &v9);
  return result;
}
