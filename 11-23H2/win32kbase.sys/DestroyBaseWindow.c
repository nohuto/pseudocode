/*
 * XREFs of DestroyBaseWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteBaseWindowProperties@@YAXPEAUtagBWND@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?UnreferenceMsgDataExternal@CTouchProcessor@@QEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     _guard_dispatch_icall_nop
 *     CleanupInputDelegation
 *     HandleBaseWindowDestruction
 *     HMDestroyObject
 */

__int64 __fastcall DestroyBaseWindow(_DWORD *a1)
{
  char *v2; // rdx
  char **v3; // rsi
  char *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rax
  char *v7; // rdx
  char *v8; // rdx

  a1[7] |= 0x80u;
  if ( a1[18] )
  {
    CleanupInputDelegation(a1);
  }
  if ( qword_1C028ED70 )
  {
    qword_1C028ED70(a1);
  }
  if ( *((_QWORD *)a1 + 10) )
  {
    DeleteBaseWindowProperties((struct tagBWND *)a1);
    v2 = (char *)*((_QWORD *)a1 + 10);
    if ( v2 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v2);
    }
    *((_QWORD *)a1 + 10) = 0LL;
  }
  v3 = (char **)(a1 + 24);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == (char *)v3 )
    {
      break;
    }
    if ( *((char ***)v4 + 1) != v3 || (v5 = *(_QWORD *)v4, *(char **)(*(_QWORD *)v4 + 8LL) != v4) )
    {
      __fastfail(3u);
    }
    *v3 = (char *)v5;
    *(_QWORD *)(v5 + 8) = v3;
    v6 = SGDGetUserSessionState(a1);
    CTouchProcessor::UnreferenceMsgDataExternal(*(struct _KTHREAD ***)(v6 + 3424), *((_QWORD *)v4 + 2), 7, (__int64)v4);
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v4);
  }
  v7 = (char *)*((_QWORD *)a1 + 15);
  if ( v7 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v7);
    *((_QWORD *)a1 + 15) = 0LL;
  }
  HandleBaseWindowDestruction((__int64)a1);
  v8 = (char *)*((_QWORD *)a1 + 17);
  if ( v8 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v8);
    *((_QWORD *)a1 + 17) = 0LL;
  }
  *((_QWORD *)a1 + 7) = 0LL;
  return HMDestroyObject(a1);
}
