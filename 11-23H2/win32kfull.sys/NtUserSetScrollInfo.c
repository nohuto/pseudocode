/*
 * XREFs of NtUserSetScrollInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     UserSetLastError
 *     xxxSetScrollBar
 */

__int64 __fastcall NtUserSetScrollInfo(__int64 a1, unsigned int a2, tagSCROLLINFO *a3, int a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagWND *v13; // rsi
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int128 v19; // [rsp+30h] [rbp-78h] BYREF
  __int64 v20; // [rsp+40h] [rbp-68h]
  tagSCROLLINFO v21; // [rsp+50h] [rbp-58h] BYREF

  memset(&v21, 0, sizeof(v21));
  v19 = 0LL;
  v20 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = ValidateHwnd(a1);
  v13 = (struct tagWND *)v8;
  v14 = 0;
  if ( v8 )
  {
    v10 = (*(_WORD *)(*(_QWORD *)(v8 + 40) + 42LL) & 0x2FFFu) - 669;
    if ( (v10 & 0xFFFFFFFD) != 0 )
    {
      *(_QWORD *)&v19 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v19;
      *((_QWORD *)&v19 + 1) = v8;
      HMLockObject(v8);
      if ( a2 > 3 )
      {
        UserSetLastError(87);
      }
      else
      {
        if ( (unsigned __int64)a3 >= MmUserProbeAddress )
        {
          a3 = (tagSCROLLINFO *)MmUserProbeAddress;
        }
        v21 = *a3;
        v14 = xxxSetScrollBar(v13, a2, &v21, a4);
      }
      ThreadUnlock1(v16, v15, v17);
    }
  }
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v14;
}
