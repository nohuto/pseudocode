/*
 * XREFs of NtUserUpdateWindowTrackingInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?IsShellParticipatesInSizing@@YA_NPEAUtagWND@@@Z
 *     ?TransformWindowTrackInfo@ShellWindowManagement@@YAXPEAUtagWND@@PEAUtagSIZE@@1W4TransformWindowTrackInfoDirection@1@@Z
 *     IAMThreadAccessGranted
 *     UpdateSizeTrackingInfo
 *     UserSetLastError
 */

__int64 __fastcall NtUserUpdateWindowTrackingInfo(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  const struct tagWND *v11; // rsi
  int updated; // ebx
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v21[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v22; // [rsp+30h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-28h]
  __int64 v24; // [rsp+88h] [rbp+20h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  EnterCrit(0LL, 1LL);
  v6 = ValidateHwnd(a1);
  v11 = (const struct tagWND *)v6;
  updated = 0;
  if ( v6 )
  {
    v8 = (*(_WORD *)(*(_QWORD *)(v6 + 40) + 42LL) & 0x2FFFu) - 669;
    if ( (v8 & 0xFFFFFFFD) != 0 )
    {
      *(_QWORD *)&v22 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v22;
      *((_QWORD *)&v22 + 1) = v6;
      HMLockObject(v6);
      if ( IsShellParticipatesInSizing(v11) )
      {
        if ( *(_QWORD *)(gptiCurrent + 432LL) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 464LL)
                                                                                   + 328LL)
                                                                       + 16LL)
                                                           + 432LL)
          && (LOBYTE(v17) = IAMThreadAccessGranted(gptiCurrent), v17) )
        {
          if ( (unsigned __int64)a2 >= MmUserProbeAddress )
          {
            a2 = (__int64 *)MmUserProbeAddress;
          }
          v18 = *a2;
          v21[0] = *a2;
          if ( (unsigned __int64)a3 >= MmUserProbeAddress )
          {
            a3 = (__int64 *)MmUserProbeAddress;
          }
          v19 = *a3;
          v24 = *a3;
          if ( (int)v18 > 0
            && SHIDWORD(v18) > 0
            && (int)v19 > 0
            && SHIDWORD(v19) > 0
            && (int)v18 >= (int)v19
            && SHIDWORD(v21[0]) >= SHIDWORD(v24) )
          {
            ShellWindowManagement::TransformWindowTrackInfo((__int64)v11, (INT *)v21, (INT *)&v24, 1, v21[0]);
            updated = UpdateSizeTrackingInfo(v11, (int *)v21, (int *)&v24);
            goto LABEL_21;
          }
          v13 = 87;
        }
        else
        {
          v13 = 5;
        }
      }
      else
      {
        v13 = 5023;
      }
      UserSetLastError(v13);
LABEL_21:
      ThreadUnlock1(v15, v14, v16);
    }
  }
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return updated;
}
