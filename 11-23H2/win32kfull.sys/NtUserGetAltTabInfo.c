/*
 * XREFs of NtUserGetAltTabInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _GetAltTabInfo
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetAltTabInfo(__int64 a1, __int64 a2, ULONG64 a3, volatile void *a4, ULONG a5, int a6)
{
  int v8; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  HWND v14; // r14
  int AltTabInfo; // esi
  __int64 v16; // rax
  _BYTE *v17; // rdx
  SIZE_T v18; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  __int64 v20; // rax
  unsigned __int16 v21; // di
  __int64 v22; // rcx
  unsigned __int16 v23; // dx
  INT v24; // ebx
  __int128 v26; // [rsp+68h] [rbp-60h] BYREF
  INT a[4]; // [rsp+78h] [rbp-50h]
  __int64 v28; // [rsp+88h] [rbp-40h] BYREF

  v8 = a2;
  v26 = 0LL;
  *(_OWORD *)a = 0LL;
  v28 = 0LL;
  EnterSharedCrit(a1, a2);
  if ( a1 )
  {
    v14 = (HWND)ValidateHwnd(a1);
    if ( !v14 )
    {
      AltTabInfo = 0;
      goto LABEL_29;
    }
  }
  else
  {
    v14 = 0LL;
  }
  if ( !v14 || v14 == gspwndAltTab )
  {
    if ( PsGetCurrentProcessWow64Process() )
    {
      v16 = 0LL;
    }
    else
    {
      v16 = 3LL;
    }
    if ( (v16 & a3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v17 = (_BYTE *)a3;
    if ( a3 >= MmUserProbeAddress )
    {
      v17 = (_BYTE *)MmUserProbeAddress;
    }
    *v17 = *v17;
    v17[39] = v17[39];
    v18 = a5;
    if ( !a6 )
    {
      v18 = 2LL * a5;
    }
    ProbeForWrite(a4, v18, 2u);
    if ( *(_DWORD *)a3 == 40 )
    {
      LODWORD(v26) = 40;
      AltTabInfo = GetAltTabInfo(v8, (__int64)&v26, (CHAR *)a4, a5, a6);
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
      if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v14, CurrentThreadDpiAwarenessContext) )
      {
        v20 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v14 + 5) + 256LL));
        if ( v20 )
        {
          v21 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
          v22 = v20 + 40;
          if ( !v21 )
          {
            v21 = *(_WORD *)(*(_QWORD *)v22 + 60LL);
          }
          v23 = (*(_DWORD *)(*((_QWORD *)v14 + 5) + 288LL) >> 8) & 0x1FF;
          if ( !v23 )
          {
            v23 = *(_WORD *)(*(_QWORD *)v22 + 60LL);
          }
          v24 = v23;
          a[2] = EngMulDiv(a[2], v21, v23);
          a[3] = EngMulDiv(a[3], v21, v24);
        }
        TransformPointBetweenCoordinateSpaces((__int64)&v28, (__int64)&v28, 0LL, (__int64)v14);
      }
      if ( AltTabInfo )
      {
        *(_OWORD *)a3 = v26;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)a;
        *(_QWORD *)(a3 + 32) = v28;
      }
    }
    else
    {
      UserSetLastError(87);
      AltTabInfo = 0;
    }
  }
  else
  {
    AltTabInfo = 0;
    UserSetLastError(1400);
  }
LABEL_29:
  UserSessionSwitchLeaveCrit(v11, v10, v12, v13);
  return AltTabInfo;
}
