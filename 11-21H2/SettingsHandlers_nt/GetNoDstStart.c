/*
 * XREFs of GetNoDstStart @ 0x1801F4794
 * Callers:
 *     ReadObservanceInfo @ 0x1801F52D8 (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     GetDstDataForPreviousYear @ 0x1801F43F0 (GetDstDataForPreviousYear.c)
 *     GetTransitionInfo @ 0x1801F4ED4 (GetTransitionInfo.c)
 */

__int64 __fastcall GetNoDstStart(__int128 *a1, int a2, __int64 a3, _DWORD *a4)
{
  int TransitionInfo; // edi
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  int v12; // ebx
  int v13; // eax
  int DstDataForPreviousYear; // ecx
  int v15; // ebx
  int v16; // eax
  FILETIME v17; // rax
  int v18; // eax
  _DWORD v20[2]; // [rsp+20h] [rbp-B9h] BYREF
  int v21; // [rsp+28h] [rbp-B1h]
  int v22; // [rsp+2Ch] [rbp-ADh]
  FILETIME FileTime; // [rsp+30h] [rbp-A9h] BYREF
  __int128 v24; // [rsp+40h] [rbp-99h] BYREF
  __int128 v25; // [rsp+50h] [rbp-89h]
  __int128 v26; // [rsp+60h] [rbp-79h]
  __int128 v27; // [rsp+70h] [rbp-69h]
  __int64 v28; // [rsp+80h] [rbp-59h]
  __int128 v29; // [rsp+90h] [rbp-49h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-39h]
  __int128 v31; // [rsp+B0h] [rbp-29h]
  __int128 v32; // [rsp+C0h] [rbp-19h]
  __int64 v33; // [rsp+D0h] [rbp-9h]
  _QWORD v34[3]; // [rsp+E0h] [rbp+7h] BYREF

  TransitionInfo = 0;
  memset_0((void *)a3, 0, 0x114uLL);
  v9 = a1[1];
  v24 = *a1;
  v10 = a1[2];
  v25 = v9;
  v11 = a1[3];
  v26 = v10;
  v28 = *((_QWORD *)a1 + 8);
  v27 = v11;
  while ( 1 )
  {
    v12 = 0;
    v13 = 1;
    if ( !(_WORD)v25 || (_WORD)v25 == (_WORD)v28 )
      v13 = 0;
    if ( !v13 )
      break;
    DstDataForPreviousYear = GetDstDataForPreviousYear((__int64)&v24, (__int64)&v29);
    if ( DstDataForPreviousYear >= 0 )
    {
      if ( v31 == v32 && (_WORD)v30 && (_WORD)v30 != (_WORD)v33 )
        v12 = 1;
      else
        LOWORD(v29) = v30;
    }
    TransitionInfo = DstDataForPreviousYear;
    v24 = v29;
    v26 = v31;
    v25 = v30;
    v28 = v33;
    v27 = v32;
    if ( !v12 || DstDataForPreviousYear < 0 )
      goto LABEL_16;
  }
  LOWORD(v24) = v24 - 1;
LABEL_16:
  if ( TransitionInfo >= 0 )
  {
    if ( v26 == v27 )
    {
      v15 = 0;
      *a4 = 0;
LABEL_25:
      *(_DWORD *)(a3 + 272) = v15;
      return 0;
    }
    TransitionInfo = GetTransitionInfo(&v24, v34, v20);
    if ( TransitionInfo >= 0 )
    {
      if ( a2 )
      {
        v16 = v22;
        v15 = v20[0];
        *a4 = v22;
        v17 = (FILETIME)(v34[0] + 600000000LL * (v16 - v15));
      }
      else
      {
        v18 = v21;
        v15 = v20[1];
        *a4 = v21;
        v17 = (FILETIME)(v34[1] + 600000000LL * (v18 - v15));
      }
      FileTime = v17;
      TransitionInfo = -2147467259;
      if ( !*(_QWORD *)&v17 || FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a3 + 256)) )
        goto LABEL_25;
    }
  }
  return (unsigned int)TransitionInfo;
}
