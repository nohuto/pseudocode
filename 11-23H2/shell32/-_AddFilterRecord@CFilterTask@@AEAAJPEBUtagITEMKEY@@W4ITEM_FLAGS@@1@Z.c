/*
 * XREFs of ?_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z @ 0x18057E678
 * Callers:
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18057F498 (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x18005BDE4 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAJPEBUtagITEM_CHANGE_RECORD@@PEAH@Z @ 0x180579BC8 (-AppendItem@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAJPEBUtagITEM_CHANGE_RECORD@@PEAH@Z.c)
 */

__int64 __fastcall CFilterTask::_AddFilterRecord(__int64 a1, __int64 *a2, int a3, int a4)
{
  __int64 v4; // rax
  HDSA *v5; // rbx
  bool v6; // zf
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+24h] [rbp-24h]
  int v10; // [rsp+2Ch] [rbp-1Ch]
  int v11; // [rsp+30h] [rbp-18h]

  v4 = *a2;
  v5 = (HDSA *)(a1 + 136);
  v6 = *(_QWORD *)(a1 + 136) == 0LL;
  v8 = 3;
  v9 = v4;
  v10 = a3;
  v11 = a4;
  if ( v6 )
    CDSA_Base<tagITEM_CHANGE_RECORD>::Create((HDSA *)(a1 + 136), 32);
  result = 2147942414LL;
  if ( *v5 )
    return CDSA_Base<tagITEM_CHANGE_RECORD>::AppendItem(v5, &v8);
  return result;
}
