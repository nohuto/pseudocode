/*
 * XREFs of ?MakeThreadPointerHookData@@YAHPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 * Callers:
 *     xxxPointerCallHook
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     HMValidateHandleNoSecure
 *     INPUTDEST_FROM_PWND
 */

_LIST_ENTRY *__fastcall MakeThreadPointerHookData(struct _LIST_ENTRY *a1, unsigned __int16 a2)
{
  _LIST_ENTRY *result; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int128 *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // [rsp+28h] [rbp-170h]
  __int128 v13; // [rsp+40h] [rbp-158h]
  __int128 v14; // [rsp+50h] [rbp-148h]
  __int128 v15; // [rsp+60h] [rbp-138h]
  __int128 v16; // [rsp+70h] [rbp-128h]
  __int128 v17; // [rsp+80h] [rbp-118h]
  __int128 v18; // [rsp+90h] [rbp-108h]
  __int128 v19; // [rsp+A0h] [rbp-F8h]
  _OWORD v20[7]; // [rsp+B0h] [rbp-E8h] BYREF
  _DWORD v21[28]; // [rsp+120h] [rbp-78h] BYREF

  result = FindThreadPointerData(a1, a2);
  v5 = (__int64)result;
  if ( result )
  {
    v6 = HMValidateHandleNoSecure((int)result[2].Blink, 1);
    v7 = (__int128 *)INPUTDEST_FROM_PWND(v21, v6);
    v13 = *v7;
    v14 = v7[1];
    v15 = v7[2];
    v16 = v7[3];
    v17 = v7[4];
    v18 = v7[5];
    v19 = v7[6];
    v8 = SGDGetUserSessionState();
    v9 = *(_QWORD *)(v5 + 24);
    v10 = *(_QWORD *)(v8 + 3432);
    LODWORD(v8) = *(_DWORD *)(v5 + 32);
    v11 = *(unsigned int *)(v5 + 20);
    v20[0] = v13;
    v20[1] = v14;
    LODWORD(v12) = v8;
    v20[2] = v15;
    v20[3] = v16;
    v20[4] = v17;
    v20[5] = v18;
    v20[6] = v19;
    return (_LIST_ENTRY *)CTouchProcessor::AddThreadPointerHookData(v10, (__int64)a1, a2, v11, v9, v12, (__int64)v20);
  }
  return result;
}
