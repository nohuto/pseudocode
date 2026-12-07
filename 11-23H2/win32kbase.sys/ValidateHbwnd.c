/*
 * XREFs of ValidateHbwnd
 * Callers:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?ivSendForegroundUpdate@IVForegroundSync@@YAXPEAUHWND__@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     NtUserConfigureActivationObject
 *     NtUserGetInputContainerId
 *     ValidateHbwndOwnedByCallingThread
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall ValidateHbwnd(unsigned __int64 a1, __int64 a2)
{
  unsigned int v3; // ecx
  _QWORD *v4; // rbp
  char *v5; // rbx
  __int64 v6; // rsi
  unsigned __int64 v7; // r8
  __int64 v8; // rdi
  char v9; // al
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v11; // r8
  __int16 v12; // ax
  _QWORD *v13; // rax
  __int64 v14; // rax

  if ( (unsigned __int64)(unsigned __int16)a1 < *((_QWORD *)gpsi + 1) )
  {
    v3 = dword_1C0285EB0 * (unsigned __int16)a1;
    v4 = gpKernelHandleTable;
    v7 = a1 >> 16;
    v5 = (char *)qword_1C0285EA8 + v3;
    v6 = 3 * ((__int64)v3 >> 5);
    LOWORD(v7) = v7 & 0x7FFF;
    if ( ((_WORD)v7 == *((_WORD *)v5 + 13) || (_WORD)v7 == 0x7FFF || !(_WORD)v7 && PsGetCurrentProcessWow64Process())
      && v5[24] == 23 )
    {
      v8 = *((_QWORD *)gpKernelHandleTable + 3 * (unsigned int)((v5 - (char *)qword_1C0285EA8) >> 5));
      if ( v8 )
      {
        v9 = v5[25];
        if ( (v9 & 1) == 0 )
        {
          if ( v9 >= 0 )
          {
            return v8;
          }
          CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(
                                                   3LL * (unsigned int)((v5 - (char *)qword_1C0285EA8) >> 5),
                                                   a2,
                                                   v7);
          v11 = CurrentProcessWin32Process;
          if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
          {
            return v8;
          }
          v12 = *((_WORD *)&unk_1C0239D6C + 12 * (unsigned __int8)v5[24]);
          if ( (v12 & 2) != 0 )
          {
            v13 = (_QWORD *)v4[v6 + 1];
          }
          else
          {
            if ( (v12 & 1) == 0 )
            {
              return v8;
            }
            v14 = v4[v6 + 1];
            if ( !v14 )
            {
              return v8;
            }
            v13 = *(_QWORD **)(v14 + 432);
          }
          if ( !v13 || v13 == v11 )
          {
            return v8;
          }
        }
      }
    }
  }
  UserSetLastError(1400);
  return 0LL;
}
