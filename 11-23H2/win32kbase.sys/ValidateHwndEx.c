/*
 * XREFs of ValidateHwndEx
 * Callers:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     EtwTraceInputProcessDelay
 *     EtwTraceMessageCheckDelay
 *     UserGetDesktopDC
 *     UserIsWindowGdiScaled
 *     ValidateHwnd
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     _guard_dispatch_icall_nop
 *     EtwTraceUIPIHandleValidationError
 *     IsGetDesktopViewSupported
 *     IsHandleEntrySecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall ValidateHwndEx(__int64 a1, int a2, int a3)
{
  unsigned int v6; // r10d
  char *v7; // r14
  __int64 *v8; // rbx
  __int16 v9; // ax
  __int64 v10; // rbp
  __int64 *ThreadWin32Thread; // rax
  __int64 v12; // rbx
  __int64 v13; // r15
  __int64 v14; // rdi
  __int64 *v15; // rax
  __int64 v16; // r8
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // edx
  int v21; // r9d
  int v22; // r10d
  PEPROCESS *v23; // rdx
  unsigned int v24; // edi
  unsigned int v25; // esi
  unsigned int *v26; // rax

  if ( (unsigned __int64)(unsigned __int16)a1 >= *((_QWORD *)gpsi + 1) )
  {
    goto LABEL_37;
  }
  v6 = dword_1C0285EB0 * (unsigned __int16)a1;
  v7 = (char *)qword_1C0285EA8 + v6;
  v8 = (__int64 *)((char *)gpKernelHandleTable + 24 * ((__int64)v6 >> 5));
  v9 = WORD1(a1) & 0x7FFF;
  if ( (WORD1(a1) & 0x7FFF) != *((_WORD *)v7 + 13) && v9 != 0x7FFF && (v9 || !PsGetCurrentProcessWow64Process()) )
  {
    goto LABEL_37;
  }
  if ( v7[24] != 1 )
  {
    goto LABEL_37;
  }
  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v10 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v10 = *ThreadWin32Thread;
  }
  v12 = *v8;
  if ( v12
    && (v13 = *(_QWORD *)(v12 + 16), (v7[25] & 1) == 0)
    && (!a2
     || v13 == v10
     || *(_QWORD *)(v12 + 24) == *(_QWORD *)(v10 + 464)
     || (*(_DWORD *)(v10 + 496) & 4) != 0
     || (int)IsGetDesktopViewSupported() >= 0
     && qword_1C028D1F0
     && ((__int64 (__fastcall *)(_QWORD, _QWORD))qword_1C028D1F0)(*(_QWORD *)(v10 + 432), *(_QWORD *)(v12 + 24))) )
  {
    if ( a3 && *(_DWORD *)(*(_QWORD *)(v13 + 432) + 904LL) != 1 )
    {
      a3 = 0;
    }
    if ( !IS_USERCRIT_OWNED_AT_ALL() )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v14 = 0LL;
    v15 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v15 )
    {
      v14 = *v15;
    }
    if ( *(_DWORD *)(v14 + 1556) != 1 )
    {
      goto LABEL_41;
    }
    if ( !v13 )
    {
      goto LABEL_41;
    }
    v18 = *(_QWORD *)(v13 + 432);
    v19 = *(_QWORD *)(v10 + 432);
    if ( !UIPrivelegeIsolation::fEnforce )
    {
      goto LABEL_41;
    }
    v20 = *(_DWORD *)(v19 + 896);
    v16 = *(unsigned int *)(v18 + 896);
    if ( v20 > (unsigned int)v16 )
    {
      goto LABEL_41;
    }
    if ( v20 == (_DWORD)v16 )
    {
      v21 = *(_DWORD *)(v19 + 900);
      v22 = *(_DWORD *)(v18 + 900);
      if ( v21 == v22 || v21 == -1 || v22 == -1 )
      {
        goto LABEL_41;
      }
    }
    if ( a3
      && v20 == (_DWORD)v16
      && (v24 = *(_DWORD *)(v18 + 900),
          v25 = *(_DWORD *)(v19 + 900),
          v26 = (unsigned int *)SGDGetUserSessionState(v19),
          (unsigned __int8)SeIsParentOfChildAppContainer(*v26, v25, v24))
      || (v23 = *(PEPROCESS **)(v13 + 432), *v23 == gpepCSRSS) )
    {
LABEL_41:
      if ( (*(_DWORD *)(v10 + 496) & 0x20000000) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 432) + 768LL) + 24LL) & 1) != 0
        && !(unsigned int)IsHandleEntrySecure(a1, (__int64)v7, v16) )
      {
        UserSetLastError(1400);
        return 0LL;
      }
      return v12;
    }
    else
    {
      EtwTraceUIPIHandleValidationError(*(PEPROCESS **)(v10 + 432), v23, a1, v7[24]);
      UserSetLastError(5);
      return 0LL;
    }
  }
  else
  {
LABEL_37:
    UserSetLastError(1400);
    return 0LL;
  }
}
