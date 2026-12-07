/*
 * XREFs of ?xxxClientShutdown2@@YAJPEAUtagBWL@@I_K@Z
 * Callers:
 *     xxxClientShutdown
 * Callees:
 *     DestroyWindowsTimers
 *     HMValidateHandleNoSecure
 *     xxxSendMessage
 */

__int64 __fastcall xxxClientShutdown2(struct tagBWL *a1, int a2, __int16 a3)
{
  _QWORD *v3; // rsi
  __int64 v4; // r15
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // edi
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]

  v3 = (_QWORD *)((char *)a1 + 32);
  v14 = 0LL;
  v15 = 0LL;
  v4 = a3 & 0x108;
  v6 = a3 & 0x100;
  while ( 1 )
  {
    if ( *v3 == 1LL )
    {
      return 1LL;
    }
    v7 = HMValidateHandleNoSecure(*v3, 1);
    v8 = v7;
    if ( v7 )
    {
      break;
    }
LABEL_3:
    ++v3;
  }
  ThreadLockAlways(v7, (__int64)&v14);
  if ( a2 != 17 )
  {
    xxxSendMessage(v8, 22LL, v6 != 0);
    v12 = 1;
    if ( v4 != 264 )
    {
      goto LABEL_2;
    }
    DestroyWindowsTimers(v8);
    goto LABEL_9;
  }
  if ( gptiCurrent == gptiShutdownNotify || xxxSendMessage(v8, 17LL, 0LL) )
  {
LABEL_9:
    ThreadUnlock1(v10, v9, v11);
    goto LABEL_3;
  }
  v12 = 0;
LABEL_2:
  ThreadUnlock1(v10, v9, v11);
  if ( v12 )
  {
    goto LABEL_3;
  }
  return 3LL;
}
