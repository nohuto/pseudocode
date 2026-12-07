/*
 * XREFs of FindOffsetAtLocalTime
 * Callers:
 *     GetOffsetAtLocalTime
 * Callees:
 *     __security_check_cookie
 *     CanCheckPreviousEntry
 *     CheckRuleRange
 *     GetDstDataForPreviousYear
 *     GetLastRuleOffset
 *     GetTransitionInfo
 */

__int64 __fastcall FindOffsetAtLocalTime(
        __int64 a1,
        const SYSTEMTIME *a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v9; // rax
  int TransitionInfo; // r14d
  int v11; // r13d
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  int v15; // ecx
  _DWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-99h]
  __int64 v20; // [rsp+30h] [rbp-99h]
  __int64 v21; // [rsp+38h] [rbp-91h] BYREF
  _FILETIME FileTime; // [rsp+40h] [rbp-89h] BYREF
  __int128 v23; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-71h] BYREF
  _DWORD *v25; // [rsp+60h] [rbp-69h]
  __int128 v26; // [rsp+68h] [rbp-61h] BYREF
  __int64 v27; // [rsp+78h] [rbp-51h]
  _BYTE v28[80]; // [rsp+80h] [rbp-49h] BYREF

  v25 = a6;
  v9 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 48);
  if ( !v9 )
  {
    v9 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 56);
  }
  if ( !v9 )
  {
    *a4 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
    return 0;
  }
  v26 = 0LL;
  v27 = 0LL;
  v23 = 0LL;
  TransitionInfo = GetTransitionInfo(a1, (_FILETIME *)&v26, (int *)&v23);
  if ( TransitionInfo >= 0 )
  {
    SystemTimeToFileTime(a2, &FileTime);
    v11 = DWORD1(v23);
    v12 = *((_QWORD *)&v26 + 1);
    v13 = v26;
    LODWORD(v19) = DWORD2(v23);
    v21 = v26 + 600000000LL * (HIDWORD(v23) - (int)v23);
    v14 = *((_QWORD *)&v26 + 1) + 600000000LL * (DWORD2(v23) - DWORD1(v23));
    v24 = v14;
    if ( (unsigned int)CheckRuleRange(
                         (unsigned __int64 *)&FileTime,
                         (unsigned __int64 *)&v26 + 1,
                         &v24,
                         v27,
                         (unsigned __int64 *)&v26,
                         (unsigned __int64 *)&v21,
                         v19,
                         v21) )
    {
      v15 = v20;
    }
    else
    {
      if ( !(unsigned int)CheckRuleRange(
                            (unsigned __int64 *)&FileTime,
                            (unsigned __int64 *)&v26,
                            (unsigned __int64 *)&v21,
                            v27 == 0,
                            (unsigned __int64 *)&v26 + 1,
                            &v24,
                            v20,
                            v21) )
      {
        if ( (unsigned int)CanCheckPreviousEntry(a1) )
        {
          TransitionInfo = GetDstDataForPreviousYear(v17, (__int64)v28);
          if ( TransitionInfo >= 0 )
          {
            return (unsigned int)GetLastRuleOffset((__int64)v28, a4);
          }
        }
        else
        {
          *a4 = HIDWORD(v27);
        }
        return (unsigned int)TransitionInfo;
      }
      v11 = v23;
      v12 = v13;
      v15 = HIDWORD(v23);
      v14 = v21;
    }
    TransitionInfo = 0;
    if ( v14 > *(_QWORD *)&FileTime )
    {
      if ( *(_QWORD *)&FileTime >= v12 )
      {
        *a4 = v15;
        return 262657;
      }
LABEL_16:
      *a4 = v11;
      return (unsigned int)TransitionInfo;
    }
    if ( v12 <= *(_QWORD *)&FileTime )
    {
      goto LABEL_16;
    }
    v16 = v25;
    *a4 = v15;
    if ( v16 )
    {
      *v16 = v11;
    }
    return 262656;
  }
  return (unsigned int)TransitionInfo;
}
