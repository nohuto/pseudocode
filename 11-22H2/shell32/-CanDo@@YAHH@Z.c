/*
 * XREFs of ?CanDo@@YAHH@Z @ 0x180035FC0
 * Callers:
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x180024A70 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     ?GetState@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180035E00 (-GetState@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18037E5A0 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1803C1FC0 (-_UndoThread@@YAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetThreadUndoManager @ 0x1800360D0 (SHGetThreadUndoManager.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CanDo(int a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  int v4; // eax
  BSTR bstrString; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF

  v2 = 0;
  ppv = 0LL;
  if ( !(unsigned int)SHGetThreadUndoManager(&ppv) )
  {
    v8 = 0LL;
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(ppv, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, &v8) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8) )
    {
      bstrString = 0LL;
      v3 = *(_QWORD *)ppv;
      if ( a1 )
        v4 = (*(__int64 (__fastcall **)(void *, BSTR *))(v3 + 96))(ppv, &bstrString);
      else
        v4 = (*(__int64 (__fastcall **)(void *, BSTR *))(v3 + 104))(ppv, &bstrString);
      if ( v4 >= 0 )
      {
        v2 = 1;
        SysFreeString(bstrString);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return v2;
}
