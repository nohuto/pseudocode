/*
 * XREFs of ?xxxDiscardPointerWindowFrameMessages@@YAHPEAUtagTHREADINFO@@_K@Z
 * Callers:
 *     xxxDiscardPointerFrameMessagesInternal
 * Callees:
 *     ?DiscardPointerMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@PEAUtagTHREADINFO@@PEAUtagQMSG@@PEAUtagWND@@PEAUtagMSG@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     Feature_4015678778__private_IsEnabledDeviceUsage
 *     PushW32ThreadLock
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall xxxDiscardPointerWindowFrameMessages(unsigned __int64 **a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  __int64 v6; // rax
  __int64 result; // rax
  __int64 v8; // r8
  unsigned __int64 *v9; // rax
  unsigned int *v10; // rbx
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // r12d
  unsigned int v14; // esi
  int v15; // r14d
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rax
  unsigned int v21; // edi
  __int64 ThreadWin32Thread; // rax
  __int64 v23; // [rsp+28h] [rbp-38h]
  __int64 HwndReference; // [rsp+30h] [rbp-30h]
  __int64 v25; // [rsp+38h] [rbp-28h]
  __int128 v26; // [rsp+40h] [rbp-20h] BYREF
  __int64 v27; // [rsp+50h] [rbp-10h]
  unsigned __int16 v29; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v30; // [rsp+B8h] [rbp+58h] BYREF

  LODWORD(v3) = 0;
  v30 = 0;
  v29 = 0;
  v6 = SGDGetUserSessionState(a1, a2, a3);
  HwndReference = CTouchProcessor::GetHwndReference(*(_QWORD *)(v6 + 3432), a2, (__int64)&v29, (__int64)&v30);
  result = ValidateHwnd(HwndReference);
  v25 = result;
  if ( result )
  {
    v9 = a1[59];
    v10 = 0LL;
    v11 = *v9;
    if ( ((*((_BYTE *)a1 + 688) | *(_BYTE *)(*v9 + 16)) & 0x10) != 0 )
    {
      v12 = 1LL;
      v11 = 48LL * v30;
      if ( v11 <= 0xFFFFFFFF && (unsigned int)v11 < 0x2710000 && (_DWORD)v11 )
      {
        v10 = (unsigned int *)Win32AllocPoolZInit((unsigned int)v11, 1735422805LL);
        v12 = 1LL;
      }
    }
    else
    {
      v12 = 0LL;
    }
    v13 = 0;
    v14 = 0;
    v15 = v10 != 0LL ? v12 : 0;
    v16 = a1[55][3];
    if ( v16 )
    {
      do
      {
        v3 = *(_QWORD *)v16;
        v17 = SGDGetUserSessionState(v11, v12, v8);
        LODWORD(v23) = 1;
        if ( (unsigned int)CTouchProcessor::IsPointerWindowFrameMessage(
                             *(_QWORD *)(v17 + 3432),
                             a2,
                             HwndReference,
                             *(unsigned int *)(v16 + 24),
                             *(_QWORD *)(v16 + 40),
                             v23)
          && (!(unsigned int)Feature_4015678778__private_IsEnabledDeviceUsage() || (*(_DWORD *)(v16 + 100) & 0x100) == 0) )
        {
          v18 = 0LL;
          if ( v15 && v14 < v30 )
          {
            v18 = (__int64)&v10[12 * v14];
          }
          v19 = DiscardPointerMessage((__int64)a1, v16, v25, v18);
          if ( v15 && v19 == 1 )
          {
            ++v14;
          }
          ++v13;
        }
        v16 = v3;
      }
      while ( v3 );
      if ( v13 )
      {
        v20 = SGDGetUserSessionState(v11, v12, v8);
        CTouchProcessor::UpdateThreadPointerList(*(_QWORD *)(v20 + 3432), (__int64)(a1 + 142), v29);
      }
    }
    if ( v15 )
    {
      v27 = 0LL;
      v26 = 0LL;
      PushW32ThreadLock((__int64)v10, &v26, (__int64)Win32FreePool);
      v21 = v3;
      if ( v14 )
      {
        do
        {
          if ( v21 >= v30 )
          {
            break;
          }
          xxxCallHook(0LL, 1uLL, &v10[12 * v21++], 3);
        }
        while ( v21 < v14 );
      }
      ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
      *(_QWORD *)(ThreadWin32Thread + 16) = v26;
    }
    if ( v10 )
    {
      Win32FreePool(v10);
    }
    return 1LL;
  }
  return result;
}
