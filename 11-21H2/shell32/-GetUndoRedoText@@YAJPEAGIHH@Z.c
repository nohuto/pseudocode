/*
 * XREFs of ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x180021C48
 * Callers:
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x180003104 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180021A70 (-GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18023C590 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIOleUndoManager@@@@YAXPEAPEAUIOleUndoManager@@@Z @ 0x180021DDC (--$SafeRelease@UIOleUndoManager@@@@YAXPEAPEAUIOleUndoManager@@@Z.c)
 *     SHGetThreadUndoManager @ 0x180021E20 (SHGetThreadUndoManager.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetUndoRedoText(unsigned __int16 *a1, unsigned int a2, unsigned int a3, int a4)
{
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // r9
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v18; // rcx
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF

  *a1 = 0;
  ppv = 0LL;
  v8 = SHGetThreadUndoManager(&ppv);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v20 = 0LL;
  v9 = *(_QWORD *)ppv;
  if ( a4 )
    v10 = (*(__int64 (__fastcall **)(void *, __int64 *))(v9 + 80))(ppv, &v20);
  else
    v10 = (*(__int64 (__fastcall **)(void *, __int64 *))(v9 + 88))(ppv, &v20);
  v22 = 0LL;
  v8 = v10;
  v13 = 0LL;
  if ( v10 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *), _QWORD))(*(_QWORD *)v20 + 24LL))(
            v20,
            1LL,
            &v22,
            0LL);
    v13 = v22;
    v8 = v14;
  }
  v15 = 0LL;
  v23 = 0LL;
  if ( v8 >= 0 )
  {
    if ( !v13 )
      goto LABEL_8;
    v8 = (**v13)(v13, &GUID_33747358_8a56_4a62_9342_f4b86d97a8e4, &v23);
    if ( v8 >= 0 )
    {
      v15 = v23;
LABEL_8:
      if ( v15 )
        (*(void (__fastcall **)(__int64, unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)v15 + 56LL))(v15, a1, a2, a3);
    }
  }
  SafeRelease<IOleUndoManager>(&ppv, v11, v12, v13);
  v16 = v20;
  v20 = 0LL;
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  v17 = v22;
  v22 = 0LL;
  if ( v17 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v17)[2])(v17);
  v18 = v23;
  v23 = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  return (unsigned int)v8;
}
