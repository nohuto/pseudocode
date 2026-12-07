/*
 * XREFs of NtUserGetComboBoxInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     UserSetLastError
 *     xxxGetComboBoxInfo
 */

BOOL NtUserGetComboBoxInfo(HWND WindowHandleCombo, PCOMBOBOXINFO pcbi)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 *v6; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  int ComboBoxInfo; // ebx
  __int64 v10; // rax
  _BYTE *v11; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int128 v17; // [rsp+40h] [rbp-88h] BYREF
  __int64 v18; // [rsp+50h] [rbp-78h]
  __int128 v19; // [rsp+70h] [rbp-58h] BYREF
  _OWORD v20[3]; // [rsp+80h] [rbp-48h] BYREF

  memset_0(&v19, 0, 0x40uLL);
  v17 = 0LL;
  v18 = 0LL;
  EnterCrit(0LL, 0LL);
  v6 = (unsigned __int64 *)ValidateHwnd((__int64)WindowHandleCombo);
  if ( v6 )
  {
    *(_QWORD *)&v17 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v17;
    *((_QWORD *)&v17 + 1) = v6;
    HMLockObject((__int64)v6);
    if ( PsGetCurrentProcessWow64Process() )
    {
      v10 = 0LL;
    }
    else
    {
      v10 = 3LL;
    }
    if ( (v10 & (unsigned __int64)pcbi) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v11 = pcbi;
    if ( (unsigned __int64)pcbi >= MmUserProbeAddress )
    {
      v11 = (_BYTE *)MmUserProbeAddress;
    }
    *v11 = *v11;
    v11[63] = v11[63];
    LODWORD(v19) = pcbi->cbSize;
    ComboBoxInfo = xxxGetComboBoxInfo(v6, &v19);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v6, CurrentThreadDpiAwarenessContext) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)v20 + 4, (__int64)v20 + 4, 0LL, (__int64)v6);
      TransformRectBetweenCoordinateSpaces((__int64)&v19 + 4, (__int64)&v19 + 4, 0LL, (__int64)v6);
    }
    if ( ComboBoxInfo )
    {
      *(_OWORD *)&pcbi->cbSize = v19;
      *(_OWORD *)&pcbi->rcItem.bottom = v20[0];
      *(_OWORD *)&pcbi->rcButton.bottom = v20[1];
      *(_OWORD *)&pcbi->hwndItem = v20[2];
    }
    ThreadUnlock1(v14, v13, v15);
  }
  else
  {
    ComboBoxInfo = 0;
  }
  UserSessionSwitchLeaveCrit(v5, v4, v7, v8);
  return ComboBoxInfo;
}
