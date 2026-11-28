/*
 * XREFs of GetNoDstStart @ 0x180224624
 * Callers:
 *     ReadObservanceInfo @ 0x180225118 (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     CanMoveToPreviousEntry @ 0x180223C28 (CanMoveToPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x180224260 (GetDstDataForPreviousYear.c)
 *     GetTransitionInfo @ 0x180224D44 (GetTransitionInfo.c)
 */

__int64 __fastcall GetNoDstStart(__int128 *a1, int a2, __int64 a3, _DWORD *a4)
{
  int TransitionInfo; // edi
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  int v12; // ebx
  int DstDataForPreviousYear; // r9d
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  int v17; // ebx
  FILETIME v18; // rax
  int v19; // eax
  _DWORD v21[2]; // [rsp+20h] [rbp-A9h] BYREF
  int v22; // [rsp+28h] [rbp-A1h]
  int v23; // [rsp+2Ch] [rbp-9Dh]
  FILETIME FileTime; // [rsp+38h] [rbp-91h] BYREF
  __int128 v25; // [rsp+40h] [rbp-89h] BYREF
  __int128 v26; // [rsp+50h] [rbp-79h]
  __int128 v27; // [rsp+60h] [rbp-69h]
  __int128 v28; // [rsp+70h] [rbp-59h]
  __int64 v29; // [rsp+80h] [rbp-49h]
  __int128 v30; // [rsp+90h] [rbp-39h] BYREF
  __int128 v31; // [rsp+A0h] [rbp-29h]
  __int128 v32; // [rsp+B0h] [rbp-19h]
  __int128 v33; // [rsp+C0h] [rbp-9h]
  __int64 v34; // [rsp+D0h] [rbp+7h]
  _QWORD v35[3]; // [rsp+E0h] [rbp+17h] BYREF

  TransitionInfo = 0;
  memset_0((void *)a3, 0, 0x114uLL);
  v9 = a1[1];
  v25 = *a1;
  v10 = a1[2];
  v26 = v9;
  v11 = a1[3];
  v27 = v10;
  v29 = *((_QWORD *)a1 + 8);
  v28 = v11;
  while ( 1 )
  {
    v12 = 0;
    if ( !(unsigned int)CanMoveToPreviousEntry((__int64)&v25) )
      break;
    DstDataForPreviousYear = GetDstDataForPreviousYear((__int64)&v25, (__int64)&v30);
    if ( DstDataForPreviousYear >= 0 )
    {
      v14 = v32 - v33;
      if ( (_QWORD)v32 == (_QWORD)v33 )
        v14 = *((_QWORD *)&v32 + 1) - *((_QWORD *)&v33 + 1);
      if ( v14 || !(unsigned int)CanMoveToPreviousEntry((__int64)&v30) )
        LOWORD(v30) = v31;
      else
        v12 = 1;
    }
    TransitionInfo = DstDataForPreviousYear;
    v25 = v30;
    v27 = v32;
    v26 = v31;
    v29 = v34;
    v28 = v33;
    if ( !v12 || DstDataForPreviousYear < 0 )
      goto LABEL_14;
  }
  LOWORD(v25) = v25 - 1;
LABEL_14:
  if ( TransitionInfo >= 0 )
  {
    v15 = v27 - v28;
    if ( (_QWORD)v27 == (_QWORD)v28 )
      v15 = *((_QWORD *)&v27 + 1) - *((_QWORD *)&v28 + 1);
    if ( v15 )
    {
      TransitionInfo = GetTransitionInfo(&v25, v35, v21);
      if ( TransitionInfo < 0 )
        return (unsigned int)TransitionInfo;
      if ( a2 )
      {
        v16 = v23;
        v17 = v21[0];
        *a4 = v23;
        v18 = (FILETIME)(v35[0] + 600000000LL * (v16 - v17));
      }
      else
      {
        v19 = v22;
        v17 = v21[1];
        *a4 = v22;
        v18 = (FILETIME)(v35[1] + 600000000LL * (v19 - v17));
      }
    }
    else
    {
      v17 = 0;
      *a4 = 0;
      v18 = 0LL;
    }
    FileTime = v18;
    TransitionInfo = -2147467259;
    if ( !*(_QWORD *)&v18 || FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a3 + 256)) )
    {
      *(_DWORD *)(a3 + 272) = v17;
      return 0;
    }
  }
  return (unsigned int)TransitionInfo;
}
