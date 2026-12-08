/*
 * XREFs of PostPointerEventMessage
 * Callers:
 *     PostDeviceNotification
 *     PostPointerDeviceInRangeMessage
 *     PostPointerDeviceOutOfRangeMessage
 * Callees:
 *     _PostMessage
 *     AdjustPwndPtiPqForDelegation
 *     PHIDTtoPT
 *     PostInputMessage
 */

__int64 __fastcall PostPointerEventMessage(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  unsigned __int64 v5; // r14
  unsigned int v6; // r15d
  __int64 result; // rax
  _DWORD *v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  struct tagWND *v13; // rcx
  __int64 v14; // rsi
  bool v15; // zf
  __int64 *v16; // rax
  unsigned int v17; // [rsp+88h] [rbp+17h] BYREF
  __int64 v18; // [rsp+90h] [rbp+1Fh] BYREF
  struct tagWND *v19; // [rsp+98h] [rbp+27h] BYREF
  struct tagQ *v20; // [rsp+A0h] [rbp+2Fh] BYREF
  int v21; // [rsp+F0h] [rbp+7Fh] BYREF

  v5 = a3;
  v6 = a2;
  result = SGDGetUserSessionState(a1, a2, a3);
  v11 = (_QWORD *)(result + 16360);
  v12 = *(_QWORD **)(result + 16360);
  if ( !a4 )
  {
    result = PHIDTtoPT(a1);
    v5 = (int)result;
  }
  while ( v12 != v11 )
  {
    v13 = (struct tagWND *)*(v12 - 2);
    v14 = *((_QWORD *)v13 + 2);
    if ( a4 )
    {
      if ( v6 == 568 && v5 - 1 <= 1 )
      {
        result = *(unsigned int *)SGDGetUserSessionState(v13, v9, v10);
        v9 = *(_DWORD **)(*(_QWORD *)(v14 + 464) + 40LL);
        v15 = *v9 == (_DWORD)result;
      }
      else
      {
        result = grpdeskRitInput;
        v15 = *(_QWORD *)(v14 + 464) == grpdeskRitInput;
      }
      if ( v15 )
      {
        v16 = (__int64 *)*(v12 - 2);
        v17 = 0;
        v21 = 0;
        v19 = (struct tagWND *)v16;
        v18 = v16[2];
        v20 = *(struct tagQ **)(v18 + 440);
        result = AdjustPwndPtiPqForDelegation(
                   (__int64 *)&v20,
                   (__int64 *)&v19,
                   (struct tagTHREADINFO **)&v18,
                   v6,
                   0LL,
                   &v17,
                   &v21);
        if ( (_DWORD)result )
        {
          result = PostInputMessage(
                     v20,
                     v19,
                     v6,
                     v5,
                     *(_QWORD *)(a1 + 784),
                     0,
                     0LL,
                     0LL,
                     0,
                     0LL,
                     0LL,
                     0LL,
                     v17,
                     v21,
                     v18);
        }
      }
    }
    else if ( *((_DWORD *)v12 - 2) )
    {
      result = grpdeskRitInput;
      v9 = (_DWORD *)grpdeskRitInput;
      if ( *(_QWORD *)(v14 + 464) == grpdeskRitInput )
      {
        result = PostMessage(v13, v6, v5, *(__int128 **)(a1 + 784));
      }
    }
    v12 = (_QWORD *)*v12;
  }
  return result;
}
