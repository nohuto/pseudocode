/*
 * XREFs of xxxDoDeferredPointerActivate
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     INPUTDEST_FROM_PWND
 */

__int64 __fastcall xxxDoDeferredPointerActivate(__int64 a1)
{
  __int64 result; // rax
  __int128 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-158h]
  __int128 v11; // [rsp+30h] [rbp-148h]
  __int128 v12; // [rsp+40h] [rbp-138h]
  __int128 v13; // [rsp+50h] [rbp-128h]
  __int128 v14; // [rsp+60h] [rbp-118h]
  __int128 v15; // [rsp+70h] [rbp-108h]
  __int128 v16; // [rsp+80h] [rbp-F8h]
  _OWORD v17[7]; // [rsp+90h] [rbp-E8h] BYREF
  _DWORD v18[30]; // [rsp+100h] [rbp-78h] BYREF

  result = ValidateHwnd(*(_QWORD *)(a1 + 16));
  if ( result )
  {
    v3 = (__int128 *)INPUTDEST_FROM_PWND(v18, result);
    v10 = *v3;
    v11 = v3[1];
    v12 = v3[2];
    v13 = v3[3];
    v14 = v3[4];
    v15 = v3[5];
    v16 = v3[6];
    v7 = SGDGetUserSessionState(v5, v4, v6);
    v8 = *(_QWORD *)(a1 + 40);
    v9 = *(_QWORD *)(v7 + 3432);
    v17[0] = v10;
    v17[1] = v11;
    v17[2] = v12;
    v17[3] = v13;
    v17[4] = v14;
    v17[5] = v15;
    v17[6] = v16;
    return CTouchProcessor::DoDeferredPointerActivate(v9, (__int64)v17, v8);
  }
  return result;
}
