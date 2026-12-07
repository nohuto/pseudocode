/*
 * XREFs of ?HKRemoveMatchingChildHotkeys@@YA_NPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 * Callers:
 *     ?_RegisterHotKey@@YAHPEAUtagWND@@P6AX_K_J@ZHIIPEAUHWND__@@@Z
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     DestroyThreadsHotKeys
 * Callees:
 *     ?NotifyHotKeyRegistrationChanged@@YAXQEAUtagHOTKEY@@QEAUtagCHILDHOTKEY@@_N@Z
 */

char __fastcall HKRemoveMatchingChildHotkeys(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  char result; // al
  _QWORD *v12; // r12
  _QWORD *v13; // rcx
  _QWORD *v14; // rax

  v5 = *(_QWORD **)(a1 + 56);
  v6 = (_QWORD *)(a1 + 56);
  result = 0;
  if ( v5 != (_QWORD *)(a1 + 56) )
  {
    do
    {
      v12 = (_QWORD *)*v5;
      if ( !a5 )
      {
        if ( *(v5 - 4) == a2 )
        {
          goto LABEL_14;
        }
        goto LABEL_4;
      }
      if ( a5 == 1 )
      {
        if ( *(v5 - 3) == a3 )
        {
          goto LABEL_14;
        }
        goto LABEL_4;
      }
      if ( a5 != 2 )
      {
        if ( a5 != 3 )
        {
          if ( a5 == 4 )
          {
            goto LABEL_14;
          }
          goto LABEL_4;
        }
        if ( *(v5 - 4) != a2 )
        {
          goto LABEL_4;
        }
      }
      if ( *(v5 - 3) == a3 && *((_DWORD *)v5 - 3) == a4 )
      {
LABEL_14:
        NotifyHotKeyRegistrationChanged((struct tagHOTKEY *const)a1, (struct tagCHILDHOTKEY *const)(v5 - 4), 0);
        HMAssignmentUnlock((__int64)(v5 - 3));
        v13 = (_QWORD *)*v5;
        if ( *(_QWORD **)(*v5 + 8LL) != v5 || (v14 = (_QWORD *)v5[1], (_QWORD *)*v14 != v5) )
        {
          __fastfail(3u);
        }
        *v14 = v13;
        v13[1] = v14;
        Win32FreePool(v5 - 4);
        result = 1;
      }
LABEL_4:
      v5 = v12;
    }
    while ( v12 != v6 );
  }
  return result;
}
