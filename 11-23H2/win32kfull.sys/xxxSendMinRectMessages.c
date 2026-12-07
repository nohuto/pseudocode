/*
 * XREFs of xxxSendMinRectMessages
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     NtUserGetWindowMinimizeRect
 *     xxxMinimizeHungWindow
 *     xxxRealDefWindowProc
 * Callees:
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendMinRectMessages(unsigned __int64 *a1, unsigned int *a2)
{
  unsigned int v2; // edi
  unsigned __int64 v3; // rbp
  __int64 v4; // r14
  void *v5; // rcx
  unsigned int v6; // ebx
  ULONG_PTR v7; // rsi
  unsigned int *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int128 v13; // [rsp+50h] [rbp-58h] BYREF
  __int64 v14; // [rsp+60h] [rbp-48h]
  __int128 v15; // [rsp+68h] [rbp-40h] BYREF
  __int64 v16; // [rsp+78h] [rbp-30h]
  __int64 v17; // [rsp+B0h] [rbp+8h] BYREF

  v2 = 0;
  if ( a1 )
  {
    v3 = *a1;
  }
  else
  {
    v3 = 0LL;
  }
  v13 = 0LL;
  v14 = 0LL;
  if ( ((*(_DWORD *)(gptiCurrent + 688LL) | *(_DWORD *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x800) != 0 )
  {
    xxxCallHook(5LL, v3, a2, 10);
    v2 = 1;
  }
  v4 = *(_QWORD *)(gptiCurrent + 472LL);
  if ( *(_QWORD *)(v4 + 240) )
  {
    PushW32ThreadLock(*(_QWORD *)(gptiCurrent + 464LL), &v13, UserDereferenceObject);
    v5 = *(void **)(gptiCurrent + 464LL);
    if ( v5 )
    {
      ObfReferenceObject(v5);
    }
    v6 = 0;
    v7 = 0LL;
    while ( 1 )
    {
      v8 = *(unsigned int **)(v4 + 240);
      if ( !v8 || v8[3] || v6 >= *v8 )
      {
        break;
      }
      if ( *(_QWORD *)&v8[4 * v6 + 6] == v7 )
      {
        ++v6;
      }
      if ( v6 >= *v8 )
      {
        break;
      }
      v7 = *(_QWORD *)&v8[4 * v6 + 6];
      if ( !v7 )
      {
        break;
      }
      v17 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      ThreadLock(v7, (__int64)&v15);
      if ( xxxSendTransformableMessageTimeout(v7, 0, 100, (__int64)&v17, 1, 0) )
      {
        v2 = 1;
      }
      ThreadUnlock1(v10, v9, v11);
    }
    PopAndFreeW32ThreadLock((__int64)&v13);
  }
  return v2;
}
