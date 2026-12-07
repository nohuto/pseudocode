/*
 * XREFs of ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 * Callers:
 *     ?_UnregisterHotKey@@YAHPEAUtagWND@@H@Z
 *     DestroyWindowsHotKeys
 * Callees:
 *     ?HKRemoveHotkeyIfEmptyPlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 *     ?HKRemoveHotkeyOrMakePlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 *     ?HKRemoveMatchingChildHotkeys@@YA_NPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     Feature_1628156217__private_IsEnabledDeviceUsage
 */

char __fastcall HKRemoveMatchingHotkeys(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // r15d
  char v8; // di
  __int64 v9; // rbp
  __int64 v10; // r13
  struct tagHOTKEY **v11; // rbx
  struct tagHOTKEY *v12; // rax
  bool v14; // zf
  struct tagHOTKEY *v15; // rax

  v5 = a3;
  v8 = 0;
  v9 = 12744LL;
  v10 = 128LL;
  do
  {
    v11 = (struct tagHOTKEY **)(SGDGetUserSessionState(a1, a2, a3) + v9);
    while ( 1 )
    {
      v12 = *v11;
      if ( !*v11 )
      {
        break;
      }
      if ( a4 )
      {
        switch ( a4 )
        {
          case 1:
            v14 = *((_QWORD *)v12 + 2) == a2;
            goto LABEL_18;
          case 2:
            goto LABEL_14;
          case 3:
            if ( *(_QWORD *)v12 != a1 )
            {
              break;
            }
LABEL_14:
            if ( *((_QWORD *)v12 + 2) != a2 )
            {
              break;
            }
            v14 = *((_DWORD *)v12 + 10) == v5;
            goto LABEL_18;
          case 4:
            goto LABEL_19;
        }
LABEL_8:
        v8 |= HKRemoveMatchingChildHotkeys((__int64)v12, a1, a2, v5, a4);
        if ( !HKRemoveHotkeyIfEmptyPlaceholder(v11) )
        {
          v11 = (struct tagHOTKEY **)((char *)*v11 + 48);
        }
      }
      else
      {
        v14 = *(_QWORD *)v12 == a1;
LABEL_18:
        if ( !v14 )
        {
          goto LABEL_8;
        }
LABEL_19:
        if ( HKRemoveHotkeyOrMakePlaceholder(v11) )
        {
          goto LABEL_25;
        }
        if ( !(unsigned int)Feature_1628156217__private_IsEnabledDeviceUsage() )
        {
          goto LABEL_23;
        }
        v15 = *v11;
        if ( a4 != 3 )
        {
          HKRemoveMatchingChildHotkeys((__int64)v15, a1, a2, v5, a4);
          if ( HKRemoveHotkeyIfEmptyPlaceholder(v11) )
          {
            goto LABEL_25;
          }
LABEL_23:
          v11 = (struct tagHOTKEY **)((char *)*v11 + 48);
          goto LABEL_25;
        }
        v11 = (struct tagHOTKEY **)((char *)v15 + 48);
LABEL_25:
        v8 = 1;
      }
    }
    v9 += 8LL;
    --v10;
  }
  while ( v10 );
  return v8;
}
