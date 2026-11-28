/*
 * XREFs of FindOffsetAtLocalTime @ 0x1801F409C
 * Callers:
 *     GetOffsetAtLocalTime @ 0x1801F2880 (GetOffsetAtLocalTime.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     GetDstDataForPreviousYear @ 0x1801F43F0 (GetDstDataForPreviousYear.c)
 *     GetLastRuleOffset @ 0x1801F4544 (GetLastRuleOffset.c)
 *     GetTransitionInfo @ 0x1801F4ED4 (GetTransitionInfo.c)
 */

__int64 __fastcall FindOffsetAtLocalTime(
        __int64 a1,
        const SYSTEMTIME *a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        _DWORD *a6)
{
  int TransitionInfo; // esi
  unsigned __int64 v10; // rax
  int v11; // r15d
  unsigned __int64 v12; // r10
  int v13; // r11d
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r10
  unsigned __int16 v18; // ax
  __int128 v20; // [rsp+20h] [rbp-79h] BYREF
  _FILETIME FileTime; // [rsp+30h] [rbp-69h] BYREF
  __int128 v22; // [rsp+38h] [rbp-61h] BYREF
  __int64 v23; // [rsp+48h] [rbp-51h]
  _BYTE v24[80]; // [rsp+50h] [rbp-49h] BYREF

  if ( *(_QWORD *)(a1 + 32) == *(_QWORD *)(a1 + 48) && *(_QWORD *)(a1 + 40) == *(_QWORD *)(a1 + 56) )
  {
    *a4 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
    return 0;
  }
  v22 = 0LL;
  v23 = 0LL;
  v20 = 0LL;
  TransitionInfo = GetTransitionInfo(a1, &v22, &v20);
  if ( TransitionInfo < 0 )
    return (unsigned int)TransitionInfo;
  SystemTimeToFileTime(a2, &FileTime);
  v10 = *((_QWORD *)&v22 + 1);
  v11 = DWORD2(v20);
  v12 = *((_QWORD *)&v22 + 1);
  v13 = DWORD1(v20);
  v14 = *((_QWORD *)&v22 + 1) + 600000000LL * (DWORD2(v20) - DWORD1(v20));
  v15 = v22 + 600000000LL * (HIDWORD(v20) - (int)v20);
  if ( *((_QWORD *)&v22 + 1) > v14 )
    v12 = *((_QWORD *)&v22 + 1) + 600000000LL * (DWORD2(v20) - DWORD1(v20));
  if ( v12 > *(_QWORD *)&FileTime )
    goto LABEL_12;
  if ( (_DWORD)v23 )
  {
    v16 = v22;
    if ( (unsigned __int64)v22 > v15 )
      v16 = v22 + 600000000LL * (HIDWORD(v20) - (int)v20);
    if ( v16 <= *(_QWORD *)&FileTime )
    {
LABEL_12:
      v17 = v22;
      if ( (unsigned __int64)v22 > v15 )
        v17 = v22 + 600000000LL * (HIDWORD(v20) - (int)v20);
      if ( v17 > *(_QWORD *)&FileTime )
        goto LABEL_28;
      if ( !(_DWORD)v23 )
      {
        if ( *((_QWORD *)&v22 + 1) > v14 )
          v10 = *((_QWORD *)&v22 + 1) + 600000000LL * (DWORD2(v20) - DWORD1(v20));
        if ( v10 <= *(_QWORD *)&FileTime )
        {
LABEL_28:
          v18 = *(_WORD *)(a1 + 16);
          if ( !v18 || v18 == *(_WORD *)(a1 + 64) || v18 == *(_WORD *)(a1 + 66) && *(_WORD *)a1 > v18 )
          {
            *a4 = HIDWORD(v23);
          }
          else
          {
            TransitionInfo = GetDstDataForPreviousYear(a1, v24);
            if ( TransitionInfo >= 0 )
              return (unsigned int)GetLastRuleOffset(v24, a4);
          }
          return (unsigned int)TransitionInfo;
        }
      }
      v13 = v20;
      v10 = v22;
      v11 = HIDWORD(v20);
      v14 = v22 + 600000000LL * (HIDWORD(v20) - (int)v20);
    }
  }
  TransitionInfo = 0;
  if ( v14 > *(_QWORD *)&FileTime )
  {
    if ( *(_QWORD *)&FileTime >= v10 )
    {
      *a4 = v11;
      return 262657;
    }
LABEL_27:
    *a4 = v13;
    return (unsigned int)TransitionInfo;
  }
  if ( v10 <= *(_QWORD *)&FileTime )
    goto LABEL_27;
  *a4 = v11;
  if ( a6 )
    *a6 = v13;
  return 262656;
}
