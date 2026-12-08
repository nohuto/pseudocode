/*
 * XREFs of xxxPointerCallHook
 * Callers:
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ?GetThreadPointerData@@YA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     ?MakeThreadPointerHookData@@YAHPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveThreadPointerHookData@@YAXPEAUtagTHREADINPUTPOINTERLIST@@@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     IsMiPPointerMessage
 *     PhkFirstValid
 *     PrepareSentPointerMessageForClient
 */

__int64 __fastcall xxxPointerCallHook(int a1, unsigned __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  unsigned int v5; // edi
  __int128 *v7; // rbx
  __int16 *v9; // rsi
  _LIST_ENTRY *ThreadPointerData; // rbp
  unsigned int *v11; // r14
  struct _LIST_ENTRY *v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  unsigned int *v17; // rcx
  __int64 *v18; // r8
  void **v19; // rdx
  struct tagHOOK *Valid; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // [rsp+30h] [rbp-68h] BYREF
  __int128 v25; // [rsp+40h] [rbp-58h]
  __int128 v26; // [rsp+50h] [rbp-48h]
  int v28; // [rsp+B8h] [rbp+20h] BYREF

  v5 = a5;
  v28 = 0;
  v24 = 0LL;
  v7 = (__int128 *)a3;
  v25 = 0LL;
  v26 = 0LL;
  v9 = (__int16 *)(a3 + 16);
  ThreadPointerData = 0LL;
  v11 = (unsigned int *)(a3 + 8);
  v12 = (struct _LIST_ENTRY *)PtiCurrentShared();
  switch ( a4 )
  {
    case 3:
      if ( (unsigned int)IsMiPPointerMessage(*v11) )
      {
        return v5;
      }
      ThreadPointerData = GetThreadPointerData(v12 + 71, *v9, 0LL, 0LL);
      break;
    case 4:
      if ( (unsigned int)IsMiPPointerMessage(*(_DWORD *)v9) )
      {
        return v5;
      }
      ThreadPointerData = *(_LIST_ENTRY **)v7;
      break;
    case 12:
      if ( !(unsigned int)IsMiPPointerMessage(*((_DWORD *)v7 + 6)) )
      {
        ThreadPointerData = *(_LIST_ENTRY **)v11;
      }
      break;
    default:
      return v5;
  }
  if ( ThreadPointerData )
  {
    v16 = SGDGetUserSessionState(v14, v13, v15);
    if ( !(unsigned int)CTouchProcessor::IsPointerMsgRedirected(
                          *(_QWORD *)(v16 + 3432),
                          (__int64)ThreadPointerData,
                          (__int64)&v28)
      || v28 )
    {
      if ( a4 == 3 )
      {
        if ( !(unsigned int)MakeThreadPointerHookData(v12 + 71, *v9) )
        {
          return v5;
        }
        v22 = v7[1];
        v24 = *v7;
        v23 = v7[2];
        v7 = &v24;
        v25 = v22;
        v26 = v23;
        goto LABEL_18;
      }
      if ( a4 == 4 )
      {
        v18 = (__int64 *)v7;
        v19 = (void **)v7 + 1;
        v17 = (unsigned int *)(v7 + 1);
      }
      else
      {
        v17 = (unsigned int *)v7 + 6;
        v18 = (__int64 *)v7 + 1;
        v19 = (void **)(v7 + 1);
      }
      if ( (unsigned int)PrepareSentPointerMessageForClient(v17, v19, v18, 1) )
      {
LABEL_18:
        Valid = (struct tagHOOK *)PhkFirstValid((__int64)v12, a4);
        v5 = xxxCallHook2(Valid, a1, a2, (__int64)v7, 0LL, 0);
        RemoveThreadPointerHookData((struct tagTHREADINPUTPOINTERLIST *)&v12[71]);
      }
    }
  }
  return v5;
}
