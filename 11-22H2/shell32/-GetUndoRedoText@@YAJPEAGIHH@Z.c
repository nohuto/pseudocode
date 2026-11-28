/*
 * XREFs of ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x180035E2C
 * Callers:
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x180024A70 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180035D60 (-GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18037E5A0 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIOleUndoManager@@@@YAXPEAPEAUIOleUndoManager@@@Z @ 0x180035D20 (--$SafeRelease@UIOleUndoManager@@@@YAXPEAPEAUIOleUndoManager@@@Z.c)
 *     SHGetThreadUndoManager @ 0x1800360D0 (SHGetThreadUndoManager.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetUndoRedoText(unsigned __int16 *a1, unsigned int a2, unsigned int a3, int a4)
{
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // r9
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF

  *a1 = 0;
  ppv = 0LL;
  v8 = SHGetThreadUndoManager(&ppv);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v18 = 0LL;
  v9 = *(_QWORD *)ppv;
  if ( a4 )
    v10 = (*(__int64 (__fastcall **)(void *, __int64 *))(v9 + 80))(ppv, &v18);
  else
    v10 = (*(__int64 (__fastcall **)(void *, __int64 *))(v9 + 88))(ppv, &v18);
  v20 = 0LL;
  v8 = v10;
  v11 = 0LL;
  if ( v10 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *), _QWORD))(*(_QWORD *)v18 + 24LL))(
            v18,
            1LL,
            &v20,
            0LL);
    v11 = v20;
    v8 = v12;
  }
  v13 = 0LL;
  v21 = 0LL;
  if ( v8 >= 0 )
  {
    if ( !v11 )
      goto LABEL_8;
    v8 = (**v11)(v11, &GUID_33747358_8a56_4a62_9342_f4b86d97a8e4, &v21);
    if ( v8 >= 0 )
    {
      v13 = v21;
LABEL_8:
      if ( v13 )
        (*(void (__fastcall **)(__int64, unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)v13 + 56LL))(v13, a1, a2, a3);
    }
  }
  SafeRelease<IOleUndoManager>((__int64 *)&ppv);
  v14 = v18;
  v18 = 0LL;
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  v15 = v20;
  v20 = 0LL;
  if ( v15 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v15)[2])(v15);
  v16 = v21;
  v21 = 0LL;
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)v8;
}
