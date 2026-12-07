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

__int64 __fastcall xxxPointerCallHook(
        unsigned int a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v5; // edi
  __int128 *v7; // rbx
  __int64 *v9; // rsi
  _LIST_ENTRY *ThreadPointerData; // rbp
  unsigned int *v11; // r14
  struct _LIST_ENTRY *v12; // r15
  __int64 v13; // rax
  unsigned int *v14; // rcx
  __int64 *v15; // r8
  void **v16; // rdx
  struct tagHOOK *Valid; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // [rsp+30h] [rbp-68h] BYREF
  __int128 v22; // [rsp+40h] [rbp-58h]
  __int128 v23; // [rsp+50h] [rbp-48h]
  int v25; // [rsp+B8h] [rbp+20h] BYREF

  v5 = a5;
  v25 = 0;
  v21 = 0LL;
  v7 = (__int128 *)a3;
  v22 = 0LL;
  v23 = 0LL;
  v9 = (__int64 *)(a3 + 16);
  ThreadPointerData = 0LL;
  v11 = (unsigned int *)(a3 + 8);
  v12 = (struct _LIST_ENTRY *)PtiCurrentShared();
  switch ( a4 )
  {
    case 3u:
      if ( (unsigned int)IsMiPPointerMessage(*v11, *v9) )
      {
        return v5;
      }
      ThreadPointerData = GetThreadPointerData(v12 + 71, *(_WORD *)v9, 0LL, 0LL);
      break;
    case 4u:
      if ( (unsigned int)IsMiPPointerMessage(*(_DWORD *)v9, *(_QWORD *)v11) )
      {
        return v5;
      }
      ThreadPointerData = *(_LIST_ENTRY **)v7;
      break;
    case 0xCu:
      if ( !(unsigned int)IsMiPPointerMessage(*((_DWORD *)v7 + 6), *v9) )
      {
        ThreadPointerData = *(_LIST_ENTRY **)v11;
      }
      break;
    default:
      return v5;
  }
  if ( ThreadPointerData )
  {
    v13 = SGDGetUserSessionState();
    if ( !(unsigned int)CTouchProcessor::IsPointerMsgRedirected(
                          *(_QWORD *)(v13 + 3432),
                          (__int64)ThreadPointerData,
                          (__int64)&v25)
      || v25 )
    {
      if ( a4 == 3 )
      {
        if ( !(unsigned int)MakeThreadPointerHookData(v12 + 71, *(_WORD *)v9) )
        {
          return v5;
        }
        v19 = v7[1];
        v21 = *v7;
        v20 = v7[2];
        v7 = &v21;
        v22 = v19;
        v23 = v20;
        goto LABEL_18;
      }
      if ( a4 == 4 )
      {
        v15 = (__int64 *)v7;
        v16 = (void **)v7 + 1;
        v14 = (unsigned int *)(v7 + 1);
      }
      else
      {
        v14 = (unsigned int *)v7 + 6;
        v15 = (__int64 *)v7 + 1;
        v16 = (void **)(v7 + 1);
      }
      if ( (unsigned int)PrepareSentPointerMessageForClient(v14, v16, v15, 1) )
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
