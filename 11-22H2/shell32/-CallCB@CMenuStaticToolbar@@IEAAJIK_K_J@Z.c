/*
 * XREFs of ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18004876C
 * Callers:
 *     ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x1800485E0 (-_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x18006B9C0 (-v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x1806856E4 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 *     ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x1806859AC (-_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z.c)
 *     ?v_CallCBItem@CMenuStaticToolbar@@MEAAJHI_K_J@Z @ 0x180685B80 (-v_CallCBItem@CMenuStaticToolbar@@MEAAJHI_K_J@Z.c)
 *     ?v_ExecItem@CMenuStaticToolbar@@MEAAJH@Z @ 0x180685CE0 (-v_ExecItem@CMenuStaticToolbar@@MEAAJH@Z.c)
 *     ?v_GetInfoTip@CMenuStaticToolbar@@MEAAJHPEAGI@Z @ 0x180685E90 (-v_GetInfoTip@CMenuStaticToolbar@@MEAAJHPEAGI@Z.c)
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180685F70 (-v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z @ 0x180686490 (-v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuStaticToolbar::CallCB(CMenuStaticToolbar *this, int a2, unsigned int a3)
{
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h]
  __int64 v9; // [rsp+40h] [rbp-58h]
  int v10; // [rsp+48h] [rbp-50h]
  int v11; // [rsp+4Ch] [rbp-4Ch]
  int v12; // [rsp+50h] [rbp-48h]
  __int64 v13; // [rsp+58h] [rbp-40h]
  __int64 v14; // [rsp+78h] [rbp-20h]

  v5 = *((_QWORD *)this + 5);
  if ( !*(_QWORD *)(v5 + 288) )
    return 1LL;
  v8 = *((_QWORD *)this + 40);
  v9 = *((_QWORD *)this + 37);
  v11 = *((_DWORD *)this + 82);
  v7 = 2;
  v12 = *(_DWORD *)(v5 + 244);
  v10 = a2;
  if ( v5 )
    v13 = v5 + 112;
  else
    v13 = 0LL;
  v14 = *(_QWORD *)(v5 + 328);
  return (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD))(**(_QWORD **)(v5 + 288) + 24LL))(
           *(_QWORD *)(v5 + 288),
           &v7,
           a3);
}
