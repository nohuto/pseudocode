/*
 * XREFs of NtUserSetWindowLongPtr
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxSetWindowLongPtr@@YA_KPEAUtagWND@@H_KHH@Z
 *     DesktopVerifyHeapRange
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetWindowLongPtr(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int128 v20; // [rsp+30h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-18h]

  v20 = 0LL;
  v21 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = ValidateHwndEx(a1, 1LL, 1LL);
  v13 = 0LL;
  v14 = v8;
  if ( v8 )
  {
    *(_QWORD *)&v20 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v20;
    *((_QWORD *)&v20 + 1) = v8;
    HMLockObject(v8);
    if ( (unsigned int)PsGetWin32KFilterSet(v15) == 5 )
    {
      if ( a2 != -21 )
      {
        UserSetLastError(87);
        goto LABEL_4;
      }
      DesktopVerifyHeapRange(*(_QWORD *)(v14 + 24), *(_QWORD *)(v14 + 40), 328LL);
    }
    v13 = xxxSetWindowLongPtr((struct tagWND *)v14, a2, a3, a4, 1);
LABEL_4:
    ThreadUnlock1(v17, v16, v18);
  }
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v13;
}
