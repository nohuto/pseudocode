/*
 * XREFs of ?_AdjustFrameHwnd@Edgy@@YAXQEAXPEAUHWND__@@@Z
 * Callers:
 *     ?_OnStateTransition@Edgy@@YAQEAXAEAUtagEDGY_DATA@@W4tagEDGY_STATE@@AEBUtagARC_DATA@1@@Z
 * Callees:
 *     INPUTDEST_FROM_PWND
 */

void __fastcall Edgy::_AdjustFrameHwnd(Edgy *this, __int64 a2, HWND a3)
{
  __int64 v4; // rax
  __int128 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-E8h]
  __int128 v11; // [rsp+30h] [rbp-D8h]
  __int128 v12; // [rsp+40h] [rbp-C8h]
  __int128 v13; // [rsp+50h] [rbp-B8h]
  __int128 v14; // [rsp+60h] [rbp-A8h]
  __int128 v15; // [rsp+70h] [rbp-98h]
  __int128 v16; // [rsp+80h] [rbp-88h]
  _OWORD v17[7]; // [rsp+90h] [rbp-78h] BYREF

  if ( this )
  {
    v4 = ValidateHwnd(a2);
    v5 = (__int128 *)INPUTDEST_FROM_PWND(v17, v4);
    v10 = *v5;
    v11 = v5[1];
    v12 = v5[2];
    v13 = v5[3];
    v14 = v5[4];
    v15 = v5[5];
    v16 = v5[6];
    v9 = *(_QWORD *)(SGDGetUserSessionState(v7, v6, v8) + 3432);
    v17[0] = v10;
    v17[1] = v11;
    v17[2] = v12;
    v17[3] = v13;
    v17[4] = v14;
    v17[5] = v15;
    v17[6] = v16;
    CTouchProcessor::AdjustEdgyFrameInputDest(v9, (__int64)this, (__int64)v17);
  }
}
