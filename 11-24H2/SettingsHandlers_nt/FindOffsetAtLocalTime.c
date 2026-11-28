/*
 * XREFs of FindOffsetAtLocalTime @ 0x1802769B4
 * Callers:
 *     GetOffsetAtLocalTime @ 0x180274F68 (GetOffsetAtLocalTime.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     CanCheckPreviousEntry @ 0x180276634 (CanCheckPreviousEntry.c)
 *     CheckRuleRange @ 0x18027668C (CheckRuleRange.c)
 *     GetDstDataForPreviousYear @ 0x180276D28 (GetDstDataForPreviousYear.c)
 *     GetLastRuleOffset @ 0x180276EA8 (GetLastRuleOffset.c)
 *     GetTransitionInfo @ 0x1802778D0 (GetTransitionInfo.c)
 */

__int64 __fastcall FindOffsetAtLocalTime(
        __int64 a1,
        const SYSTEMTIME *a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v7; // rcx
  __int64 v10; // rcx
  int TransitionInfo; // r14d
  int v12; // r13d
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rdi
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r8
  _DWORD *v19; // rax
  _FILETIME FileTime; // [rsp+30h] [rbp-99h] BYREF
  int v22; // [rsp+38h] [rbp-91h]
  unsigned __int64 v23; // [rsp+40h] [rbp-89h] BYREF
  __int128 v24; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int64 v25; // [rsp+58h] [rbp-71h] BYREF
  _DWORD *v26; // [rsp+60h] [rbp-69h]
  __int128 v27; // [rsp+68h] [rbp-61h] BYREF
  __int64 v28; // [rsp+78h] [rbp-51h]
  _BYTE v29[2]; // [rsp+80h] [rbp-49h] BYREF
  int v30; // [rsp+82h] [rbp-47h]
  __int16 v31; // [rsp+86h] [rbp-43h]

  v7 = *(_QWORD *)(a1 + 32);
  v26 = a6;
  v10 = v7 - *(_QWORD *)(a1 + 48);
  if ( !v10 )
    v10 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 56);
  if ( !v10 )
  {
    *a4 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
    return 0;
  }
  v28 = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  TransitionInfo = GetTransitionInfo(a1, &v27, &v24);
  if ( TransitionInfo >= 0 )
  {
    FileTime = 0LL;
    SystemTimeToFileTime(a2, &FileTime);
    v12 = DWORD1(v24);
    v13 = *((_QWORD *)&v27 + 1);
    v14 = v27;
    v22 = DWORD2(v24);
    v23 = v27 + 600000000LL * (HIDWORD(v24) - (int)v24);
    v15 = *((_QWORD *)&v27 + 1) + 600000000LL * (DWORD2(v24) - DWORD1(v24));
    v25 = v15;
    if ( (unsigned int)CheckRuleRange(
                         (unsigned __int64 *)&FileTime,
                         (unsigned __int64 *)&v27 + 1,
                         &v25,
                         v28,
                         (unsigned __int64 *)&v27,
                         &v23) )
    {
      v16 = v22;
    }
    else
    {
      if ( !(unsigned int)CheckRuleRange(
                            (unsigned __int64 *)&FileTime,
                            (unsigned __int64 *)&v27,
                            &v23,
                            v28 == 0,
                            (unsigned __int64 *)&v27 + 1,
                            &v25) )
      {
        if ( (unsigned int)CanCheckPreviousEntry(a1, v17, v18) )
        {
          v30 = 0;
          v31 = 0;
          memset_0(v29, 0, 0x42uLL);
          TransitionInfo = GetDstDataForPreviousYear(a1, v29);
          if ( TransitionInfo >= 0 )
            return (unsigned int)GetLastRuleOffset(v29, a4);
        }
        else
        {
          *a4 = HIDWORD(v28);
        }
        return (unsigned int)TransitionInfo;
      }
      v12 = v24;
      v13 = v14;
      v16 = HIDWORD(v24);
      v15 = v23;
    }
    TransitionInfo = 0;
    if ( v15 > *(_QWORD *)&FileTime )
    {
      if ( *(_QWORD *)&FileTime >= v13 )
      {
        *a4 = v16;
        return 262657;
      }
LABEL_16:
      *a4 = v12;
      return (unsigned int)TransitionInfo;
    }
    if ( v13 <= *(_QWORD *)&FileTime )
      goto LABEL_16;
    v19 = v26;
    *a4 = v16;
    if ( v19 )
      *v19 = v12;
    return 262656;
  }
  return (unsigned int)TransitionInfo;
}
