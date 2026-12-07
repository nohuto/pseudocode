/*
 * XREFs of UserGetDesktopDC
 * Callers:
 *     GreCreateCompatibleDC
 *     NtGdiCreateMetafileDC
 *     NtGdiOpenDCW
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     _GetDCEx
 *     GreCreateDisplayDC
 *     UserSessionSwitchLeaveCrit
 *     ValidateHwndEx
 */

__int64 __fastcall UserGetDesktopDC(unsigned int a1, int a2, int a3)
{
  HDEV v6; // rbp
  _KTHREAD *CurrentThread; // rbx
  __int64 DisplayDC; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  _QWORD *v12; // rcx
  char v13; // [rsp+40h] [rbp+18h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v13);
  v6 = (HDEV)*((_QWORD *)gpDispInfo + 5);
  if ( a3
    && a1 != 2
    && (*((_DWORD *)gptiCurrent + 124) & 0x20000000) != 0
    && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)gptiCurrent + 54) + 768LL) + 24LL) & 1) != 0 )
  {
    v12 = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)gptiCurrent + 58) + 8LL) + 24LL);
    if ( v12 )
    {
      v12 = (_QWORD *)*v12;
    }
    if ( !ValidateHwndEx((__int64)v12, 1, 0) )
    {
      goto LABEL_16;
    }
  }
  CurrentThread = KeGetCurrentThread();
  if ( a1 || PsIsSystemThread(CurrentThread) || PsGetThreadProcess(CurrentThread) == gpepCSRSS )
  {
    DisplayDC = (__int64)GreCreateDisplayDC(v6, a1, a2 != 0);
LABEL_4:
    v10 = DisplayDC;
    goto LABEL_5;
  }
  v9 = *((_QWORD *)gptiCurrent + 58);
  if ( v9 )
  {
    DisplayDC = GetDCEx(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 24LL), 0LL, 0x80800003);
    goto LABEL_4;
  }
LABEL_16:
  v10 = 0LL;
LABEL_5:
  if ( !v13 )
  {
    UserSessionSwitchLeaveCrit(v9);
  }
  return v10;
}
