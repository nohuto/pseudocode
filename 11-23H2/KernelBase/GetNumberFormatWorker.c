/*
 * XREFs of GetNumberFormatWorker @ 0x18000401C
 * Callers:
 *     GetNumberFormatW @ 0x180003F90 (GetNumberFormatW.c)
 *     GetNumberFormatEx @ 0x1800F4C70 (GetNumberFormatEx.c)
 * Callees:
 *     IsValidNumberFormat @ 0x18000415C (IsValidNumberFormat.c)
 *     DoFormatNumber @ 0x180004218 (DoFormatNumber.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetUserOverrideString @ 0x180039FF0 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003B220 (GetUserOverrideWord.c)
 *     NlsIsUserDefaultLocale @ 0x18003B380 (NlsIsUserDefaultLocale.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800F4CF6 (NlsConvertGroupingStringToUINT.c)
 *     ConvertGroupingWordsToInt @ 0x18013EC90 (ConvertGroupingWordsToInt.c)
 */

__int64 __fastcall GetNumberFormatWorker(__int64 a1, int a2, int a3, int *a4, unsigned __int16 *a5, int a6)
{
  unsigned __int16 *v6; // r14
  BOOL v7; // esi
  unsigned __int16 *v8; // r12
  int v13; // ebx
  __int64 v15; // rbx
  _QWORD *v16; // r14
  _BYTE *v17; // rax
  _BYTE *v18; // rax
  DWORD v19; // ecx
  unsigned __int16 *Heap; // rax
  DWORD v21; // ecx
  _WORD v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 *v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+54h] [rbp-ACh]
  int v27; // [rsp+58h] [rbp-A8h]
  _BYTE *v28; // [rsp+60h] [rbp-A0h]
  _BYTE *v29; // [rsp+68h] [rbp-98h]
  int v30; // [rsp+70h] [rbp-90h]
  _BYTE v31[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v32[158]; // [rsp+82h] [rbp-7Eh] BYREF
  _BYTE v33[160]; // [rsp+120h] [rbp+20h] BYREF
  char v34; // [rsp+1C0h] [rbp+C0h] BYREF

  v6 = a5;
  v7 = 0;
  v23 = 0;
  v8 = 0LL;
  v24 = a5;
  if ( a2 >= 0 )
    v7 = NlsIsUserDefaultLocale() != 0;
  if ( (a2 & 0x3FFFFFFF) != 0 )
    goto LABEL_43;
  if ( a4 )
  {
    if ( a2 >= 0 )
      goto LABEL_6;
LABEL_43:
    v19 = 1004;
    goto LABEL_44;
  }
  a4 = &v25;
  if ( v7 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1194LL, v22) )
  {
    v15 = a1 + 40;
    v25 = v22[0];
  }
  else
  {
    v15 = a1 + 40;
    v25 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 12LL);
    if ( !v7 )
      goto LABEL_21;
  }
  if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1196LL, v22) )
  {
LABEL_21:
    v26 = *(unsigned __int16 *)(*(_QWORD *)v15 + 22LL);
    if ( !v7 )
      goto LABEL_24;
    goto LABEL_22;
  }
  v26 = v22[0];
LABEL_22:
  if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1198LL, v22) )
  {
    v30 = v22[0];
    goto LABEL_25;
  }
LABEL_24:
  v30 = *(unsigned __int16 *)(*(_QWORD *)v15 + 14LL);
  if ( !v7 )
    goto LABEL_27;
LABEL_25:
  if ( !(unsigned int)GetUserOverrideString(a1, 0, 202, (unsigned int)v31, 80LL, 1) )
  {
LABEL_27:
    v27 = ConvertGroupingWordsToInt(*(_QWORD *)(a1 + 48) + 2LL * *(unsigned int *)(*(_QWORD *)v15 + 36LL));
    v16 = (_QWORD *)(a1 + 48);
    if ( !v7 )
      goto LABEL_30;
    goto LABEL_28;
  }
  v27 = NlsConvertGroupingStringToUINT(v32);
  v16 = (_QWORD *)(a1 + 48);
LABEL_28:
  if ( (unsigned int)GetUserOverrideString(a1, 0, 182, (unsigned int)v33, 80LL, 1) )
  {
    v17 = v33;
    goto LABEL_31;
  }
LABEL_30:
  v17 = (_BYTE *)(*v16 + 2LL * *(unsigned int *)(*(_QWORD *)v15 + 48LL));
LABEL_31:
  v28 = v17 + 2;
  if ( v7 && (unsigned int)GetUserOverrideString(a1, 0, 192, (unsigned int)v31, 80LL, 1) )
    v18 = v31;
  else
    v18 = (_BYTE *)(*v16 + 2LL * *(unsigned int *)(*(_QWORD *)v15 + 52LL));
  v6 = v24;
  v29 = v18 + 2;
LABEL_6:
  if ( !(unsigned int)IsValidNumberFormat(a4) )
  {
    v19 = 87;
LABEL_44:
    SetLastError_0(v19);
    return 0LL;
  }
  v24 = (unsigned __int16 *)&v34;
  v13 = DoFormatNumber(a1, v7, a3, (_DWORD)a4, (__int64)&v24, 256, (__int64)&v23, 0);
  if ( !v13 && v23 > 0 )
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v23);
    v8 = Heap;
    if ( Heap )
    {
      v24 = Heap;
      v13 = DoFormatNumber(a1, v7, a3, (_DWORD)a4, (__int64)&v24, v23, (__int64)&v23, 1);
    }
  }
  if ( !a6 || !v13 )
    goto LABEL_12;
  if ( a6 < v13 )
  {
    v21 = 122;
LABEL_42:
    SetLastError_0(v21);
    v13 = 0;
    goto LABEL_12;
  }
  if ( (int)StringCchCopyW(v6, a6, v24) < 0 )
  {
    v21 = 14;
    goto LABEL_42;
  }
LABEL_12:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  return (unsigned int)v13;
}
