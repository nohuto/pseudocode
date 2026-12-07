/*
 * XREFs of ?_UndoThread@@YAKPEAX@Z
 * Callers:
 *     ?Redo@CUndoRedoCommand@@UEAAJXZ
 *     ?Undo@CUndoRedoCommand@@UEAAJXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?CanDo@@YAHH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHGetThreadUndoManager
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _UndoThread(__int64 lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r8
  HCURSOR CursorW; // rax
  HCURSOR v6; // rdi
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __int16 dwItem1; // [rsp+40h] [rbp-30h] BYREF
  int dwItem1_2; // [rsp+42h] [rbp-2Eh]
  __int16 dwItem1_6; // [rsp+46h] [rbp-2Ah]
  int v13; // [rsp+48h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+50h] [rbp-20h] BYREF

  v3 = lpThreadParameter;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(lpThreadParameter, &ShellTask_Undo_UndoThread_Start, a3, 1u, &v14);
  }
  if ( !v3 )
  {
    if ( (unsigned int)CanDo(0) )
    {
      goto LABEL_6;
    }
LABEL_12:
    MessageBeep(0);
    return 0LL;
  }
  if ( !(unsigned int)CanDo(1) )
  {
    goto LABEL_12;
  }
  LODWORD(v3) = 1;
LABEL_6:
  ppv = 0LL;
  if ( (int)SHGetThreadUndoManager(&ppv) >= 0 )
  {
    v9 = 0LL;
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(ppv, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, &v9) >= 0
      && (*(int (__fastcall **)(__int64))(*(_QWORD *)v9 + 152LL))(v9) >= 0 )
    {
      dwItem1_6 = 0;
      v13 = 0;
      dwItem1 = 10;
      dwItem1_2 = 15;
      SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
      v6 = SetCursor(CursorW);
      if ( (_DWORD)v3 )
      {
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 64LL))(ppv, 0LL);
      }
      else
      {
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, 0LL);
      }
      SetCursor(v6);
      if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v9 + 160LL))(v9) >= 0 )
      {
        v14.Ptr = 983050LL;
        v14.Size = 0;
        SHChangeNotify(0x4000000, 0x3000u, &v14, 0LL);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)&v14, &ShellTask_Undo_UndoThread_Stop, v4, 1u, &v14);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return 1LL;
}
