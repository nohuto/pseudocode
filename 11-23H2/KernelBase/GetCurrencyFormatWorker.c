/*
 * XREFs of GetCurrencyFormatWorker @ 0x18013F540
 * Callers:
 *     GetCurrencyFormatEx @ 0x18013F420 (GetCurrencyFormatEx.c)
 *     GetCurrencyFormatW @ 0x18013F4B0 (GetCurrencyFormatW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetUserOverrideString @ 0x180039FF0 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003B220 (GetUserOverrideWord.c)
 *     NlsIsUserDefaultLocale @ 0x18003B380 (NlsIsUserDefaultLocale.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800F4CF6 (NlsConvertGroupingStringToUINT.c)
 *     ConvertGroupingWordsToInt @ 0x18013EC90 (ConvertGroupingWordsToInt.c)
 *     DoFormatCurrency @ 0x18013ECD4 (DoFormatCurrency.c)
 *     IsValidCurrencyFormat @ 0x18013F964 (IsValidCurrencyFormat.c)
 */

__int64 __fastcall GetCurrencyFormatWorker(_QWORD *a1, __int64 a2, __int64 a3, int *a4, unsigned __int16 *a5, int a6)
{
  BOOL v6; // esi
  char *v8; // r15
  int v9; // ebx
  unsigned __int16 *v11; // r12
  BOOL IsUserDefaultLocale; // r14d
  DWORD v13; // ecx
  _QWORD *v15; // rbx
  _QWORD *v16; // r15
  _WORD *v17; // rax
  __int16 *v18; // rax
  _WORD *v19; // rax
  unsigned int v20; // ebx
  unsigned __int16 *Heap; // rax
  DWORD v22; // ecx
  __int16 v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 *v25[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+5Ch] [rbp-A4h]
  int v28; // [rsp+60h] [rbp-A0h]
  _WORD *v29; // [rsp+68h] [rbp-98h]
  _WORD *v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+7Ch] [rbp-84h]
  _WORD *v33; // [rsp+80h] [rbp-80h]
  char *v34; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v35; // [rsp+90h] [rbp-70h]
  __int16 v36; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v37[79]; // [rsp+A2h] [rbp-5Eh] BYREF
  _WORD v38[80]; // [rsp+140h] [rbp+40h] BYREF
  _WORD v39[80]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v40; // [rsp+280h] [rbp+180h] BYREF

  v24 = 0;
  v6 = (int)a2 >= 0;
  v8 = (char *)a3;
  v34 = (char *)a3;
  v9 = a2;
  v35 = a5;
  v11 = 0LL;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a1, a2, a3);
  if ( (v9 & 0x3FFFFFFF) != 0 )
    goto LABEL_4;
  if ( !a4 )
  {
    a4 = &v26;
    if ( v6 && IsUserDefaultLocale && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1202LL, v23) )
    {
      v26 = (unsigned __int16)v23[0];
    }
    else
    {
      v26 = *(unsigned __int16 *)(a1[7] + 16LL);
      if ( !v6 || !IsUserDefaultLocale )
        goto LABEL_14;
    }
    if ( (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1196LL, v23) )
    {
      v15 = a1 + 5;
      v27 = (unsigned __int16)v23[0];
LABEL_16:
      if ( (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1204LL, v23) )
      {
        v32 = (unsigned __int16)v23[0];
LABEL_20:
        if ( (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1206LL, v23) )
        {
          v31 = (unsigned __int16)v23[0];
LABEL_24:
          if ( (unsigned int)GetUserOverrideString((__int64)a1, 0LL, 268LL, &v36, 0x50uLL, 1) )
          {
            v28 = NlsConvertGroupingStringToUINT(v37);
            v16 = a1 + 6;
LABEL_28:
            if ( (unsigned int)GetUserOverrideString((__int64)a1, 0LL, 248LL, v38, 0x50uLL, 1) )
            {
              v17 = v38;
              goto LABEL_31;
            }
LABEL_30:
            v17 = (_WORD *)(*v16 + 2LL * *(unsigned int *)(*v15 + 60LL));
LABEL_31:
            v29 = v17 + 1;
            if ( v6
              && IsUserDefaultLocale
              && (unsigned int)GetUserOverrideString((__int64)a1, 0LL, 258LL, &v36, 0x50uLL, 1) )
            {
              v18 = &v36;
            }
            else
            {
              v18 = (__int16 *)(*v16 + 2LL * *(unsigned int *)(*v15 + 64LL));
            }
            v30 = v18 + 1;
            if ( v6
              && IsUserDefaultLocale
              && (unsigned int)GetUserOverrideString((__int64)a1, 0LL, 1212LL, v39, 0x50uLL, 1) )
            {
              v19 = v39;
            }
            else
            {
              v19 = (_WORD *)(a1[8] + 2LL * *(unsigned int *)(a1[7] + 56LL));
            }
            v8 = v34;
            v33 = v19 + 1;
            goto LABEL_42;
          }
LABEL_26:
          v28 = ConvertGroupingWordsToInt((unsigned __int16 *)(a1[6] + 2LL * *(unsigned int *)(*v15 + 40LL)));
          v16 = a1 + 6;
          if ( !v6 || !IsUserDefaultLocale )
            goto LABEL_30;
          goto LABEL_28;
        }
LABEL_22:
        v31 = *(unsigned __int16 *)(*v15 + 20LL);
        if ( !v6 || !IsUserDefaultLocale )
          goto LABEL_26;
        goto LABEL_24;
      }
LABEL_18:
      v32 = *(unsigned __int16 *)(*v15 + 18LL);
      if ( !v6 || !IsUserDefaultLocale )
        goto LABEL_22;
      goto LABEL_20;
    }
LABEL_14:
    v15 = a1 + 5;
    v27 = *(unsigned __int16 *)(a1[5] + 22LL);
    if ( !v6 || !IsUserDefaultLocale )
      goto LABEL_18;
    goto LABEL_16;
  }
  if ( v9 < 0 )
  {
LABEL_4:
    v13 = 1004;
LABEL_5:
    SetLastError_0(v13);
    return 0LL;
  }
LABEL_42:
  if ( !(unsigned int)IsValidCurrencyFormat(a4) )
  {
    v13 = 87;
    goto LABEL_5;
  }
  v25[0] = (unsigned __int16 *)&v40;
  v20 = DoFormatCurrency(a1, v6, v8, (__int64)a4, (__int64)v25, 256, &v24, 0);
  if ( !v20 && v24 > 0 )
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v24);
    v11 = Heap;
    if ( Heap )
    {
      v25[0] = Heap;
      v20 = DoFormatCurrency(a1, v6, v8, (__int64)a4, (__int64)v25, v24, &v24, 1);
    }
  }
  if ( a6 && v20 )
  {
    if ( a6 < (int)v20 )
    {
      v22 = 122;
LABEL_54:
      SetLastError_0(v22);
      v20 = 0;
      goto LABEL_55;
    }
    if ( (int)StringCchCopyW((char *)v35, a6, (char *)v25[0]) < 0 )
    {
      v22 = 14;
      goto LABEL_54;
    }
  }
LABEL_55:
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return v20;
}
