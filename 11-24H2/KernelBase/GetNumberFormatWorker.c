/*
 * XREFs of GetNumberFormatWorker @ 0x1800C4390
 * Callers:
 *     GetNumberFormatW @ 0x1800C4030 (GetNumberFormatW.c)
 *     GetNumberFormatEx @ 0x1800C40C0 (GetNumberFormatEx.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetUserOverrideString @ 0x18003CD10 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003D530 (GetUserOverrideWord.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     DoFormatNumber @ 0x1800C4148 (DoFormatNumber.c)
 *     IsValidNumberFormat @ 0x1800C4904 (IsValidNumberFormat.c)
 *     GetNumberString @ 0x1800C49A0 (GetNumberString.c)
 *     ConvertGroupingWordsToInt @ 0x1800C4EB8 (ConvertGroupingWordsToInt.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800C4EFC (NlsConvertGroupingStringToUINT.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetNumberFormatWorker(_QWORD *a1, int a2, _WORD *a3, __int128 *a4, __int64 a5, int a6)
{
  _WORD *v6; // rbx
  BOOL v11; // r15d
  _QWORD *v12; // rdi
  int v13; // ecx
  bool v14; // zf
  int v15; // edx
  int v16; // r14d
  int NumberString; // eax
  char *v18; // rsi
  char *v19; // rdi
  _QWORD *v20; // r14
  unsigned int v21; // edi
  char *v22; // rsi
  __int64 v23; // rcx
  char *v24; // r8
  __int16 v25; // ax
  _WORD *v26; // rax
  int v28; // edx
  __int64 v29; // r8
  unsigned __int16 *v30; // rdx
  char *v31; // rdx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  __int16 v36; // cx
  char *v37; // rax
  _QWORD *v38; // rsi
  __int16 *v39; // rax
  __int16 v40; // ax
  signed __int64 v41; // rdx
  int v42; // eax
  DWORD v43; // ecx
  char *Heap; // rax
  int v45; // [rsp+40h] [rbp-C0h] BYREF
  int v46; // [rsp+44h] [rbp-BCh] BYREF
  _QWORD *v47; // [rsp+48h] [rbp-B8h]
  char *v48; // [rsp+50h] [rbp-B0h] BYREF
  char *v49; // [rsp+58h] [rbp-A8h] BYREF
  char *v50; // [rsp+60h] [rbp-A0h]
  __int128 v51; // [rsp+68h] [rbp-98h] BYREF
  __int128 v52; // [rsp+78h] [rbp-88h]
  __int64 v53; // [rsp+88h] [rbp-78h]
  char *v54; // [rsp+90h] [rbp-70h]
  __int16 v55; // [rsp+A0h] [rbp-60h] BYREF
  char v56[158]; // [rsp+A2h] [rbp-5Eh] BYREF
  __int16 v57; // [rsp+140h] [rbp+40h] BYREF
  char v58; // [rsp+142h] [rbp+42h] BYREF
  _WORD v59[80]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v60; // [rsp+280h] [rbp+180h] BYREF
  char v61; // [rsp+296h] [rbp+196h] BYREF

  v6 = (_WORD *)a5;
  v47 = a1;
  v53 = 0LL;
  v46 = 0;
  v50 = 0LL;
  LOWORD(v45) = 0;
  v11 = 0;
  v51 = 0LL;
  v52 = 0LL;
  if ( a2 >= 0 )
    v11 = a1 == GetCurrentNlsCache()[2];
  if ( (a2 & 0x3FFFFFFF) != 0 )
    goto LABEL_78;
  if ( a4 )
  {
    if ( a2 >= 0 )
      goto LABEL_9;
LABEL_78:
    SetLastError_0(0x3ECu);
    return 0LL;
  }
  a4 = &v51;
  if ( v11 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1194LL, (__int16 *)&v45) )
  {
    v12 = a1 + 5;
    LODWORD(v51) = (unsigned __int16)v45;
  }
  else
  {
    v12 = a1 + 5;
    LODWORD(v51) = *(unsigned __int16 *)(a1[5] + 12LL);
    if ( !v11 )
      goto LABEL_52;
  }
  if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1196LL, (__int16 *)&v45) )
  {
LABEL_52:
    DWORD1(v51) = *(unsigned __int16 *)(*v12 + 22LL);
    if ( !v11 )
      goto LABEL_55;
    goto LABEL_53;
  }
  DWORD1(v51) = (unsigned __int16)v45;
LABEL_53:
  if ( (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1198LL, (__int16 *)&v45) )
  {
    LODWORD(v53) = (unsigned __int16)v45;
    goto LABEL_56;
  }
LABEL_55:
  LODWORD(v53) = *(unsigned __int16 *)(*v12 + 14LL);
  if ( !v11 )
    goto LABEL_58;
LABEL_56:
  if ( !(unsigned int)GetUserOverrideString(a1, 0LL, (char *)0xCA, &v55, 0x50uLL, 1) )
  {
LABEL_58:
    DWORD2(v51) = ConvertGroupingWordsToInt(a1[6] + 2LL * *(unsigned int *)(*v12 + 36LL));
    v38 = a1 + 6;
    if ( !v11 )
      goto LABEL_61;
    goto LABEL_59;
  }
  DWORD2(v51) = NlsConvertGroupingStringToUINT(v56);
  v38 = a1 + 6;
LABEL_59:
  if ( (unsigned int)GetUserOverrideString(a1, 0LL, (char *)0xB6, &v57, 0x50uLL, 1) )
  {
    *(_QWORD *)&v52 = &v58;
    goto LABEL_62;
  }
LABEL_61:
  *(_QWORD *)&v52 = *v38 + 2 * (*(unsigned int *)(*v12 + 48LL) + 1LL);
  if ( !v11 )
  {
LABEL_72:
    v39 = (__int16 *)(*v38 + 2LL * *(unsigned int *)(*v12 + 52LL));
    goto LABEL_64;
  }
LABEL_62:
  if ( !(unsigned int)GetUserOverrideString(a1, 0LL, (char *)0xC0, &v55, 0x50uLL, 1) )
    goto LABEL_72;
  v39 = &v55;
LABEL_64:
  *((_QWORD *)&v52 + 1) = v39 + 1;
LABEL_9:
  if ( !(unsigned int)IsValidNumberFormat(a4) )
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
  v14 = *a3 == 45;
  v48 = &v60;
  v15 = (int)a3;
  v54 = 0LL;
  v49 = &v61;
  v45 = 0;
  if ( v14 )
  {
    v16 = 1;
    v15 = (_DWORD)a3 + 2;
  }
  else
  {
    v16 = 0;
  }
  NumberString = GetNumberString(v13, v15, (_DWORD)a4, (unsigned int)&v49, 245, (__int64)&v45, (__int64)&v46, 0);
  if ( !NumberString )
  {
    v28 = v46;
    if ( v46 > 0 )
    {
      v42 = 0;
      if ( v46 + 11 > v46 )
        v42 = v46 + 11;
      v28 = v42;
      v46 = v42;
    }
    v20 = v47;
    v21 = 0;
    goto LABEL_84;
  }
  v18 = v49;
  v19 = &v49[2 * NumberString - 2];
  if ( !v45 && v16 )
  {
    v20 = v47;
    v29 = 0LL;
    if ( *((_DWORD *)a4 + 8) )
    {
      if ( v11 && (unsigned int)GetUserOverrideString(v47, 0LL, (char *)0x12E, v59, 0x50uLL, 0) )
        v30 = v59;
      else
        v30 = (unsigned __int16 *)(v20[6] + 2LL * *(unsigned int *)(v20[5] + 72LL));
      v29 = *v30;
      v31 = (char *)(v30 + 1);
    }
    else
    {
      v31 = v54;
    }
    v32 = *((_DWORD *)a4 + 8);
    if ( !v32 )
    {
      v18 -= 2;
      *(_WORD *)v18 = 40;
      *(_WORD *)v19 = 41;
      v19 += 2;
      goto LABEL_16;
    }
    v33 = v32 - 1;
    if ( v33 )
    {
      v34 = v33 - 1;
      if ( v34 )
      {
        v35 = v34 - 1;
        if ( v35 )
        {
          if ( v35 != 1 )
            goto LABEL_45;
          *(_WORD *)v19 = 32;
          v19 += 2;
        }
        v40 = *(_WORD *)v31;
        if ( *(_WORD *)v31 )
        {
          v41 = v31 - v19;
          do
          {
            *(_WORD *)v19 = v40;
            v19 += 2;
            v40 = *(_WORD *)&v19[v41];
          }
          while ( v40 );
        }
        goto LABEL_16;
      }
      v18 -= 2;
      *(_WORD *)v18 = 32;
    }
LABEL_45:
    v36 = *(_WORD *)v31;
    v18 -= 2 * v29;
    if ( *(_WORD *)v31 )
    {
      v37 = v18;
      do
      {
        *(_WORD *)v37 = v36;
        v31 += 2;
        v36 = *(_WORD *)v31;
        v37 += 2;
      }
      while ( *(_WORD *)v31 );
    }
    goto LABEL_16;
  }
  v20 = v47;
LABEL_16:
  v48 = v18;
  *(_WORD *)v19 = 0;
  v21 = ((v19 - v18) >> 1) + 1;
  if ( v21 )
  {
    v22 = 0LL;
    goto LABEL_18;
  }
  v28 = v46;
LABEL_84:
  if ( v28 <= 0 )
  {
    v22 = v50;
  }
  else
  {
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v28);
    v22 = Heap;
    if ( Heap )
    {
      v48 = Heap;
      v21 = DoFormatNumber(v20, v11, a3, (__int64)a4, &v48, v46, &v46, 1);
    }
  }
LABEL_18:
  if ( a6 && v21 )
  {
    if ( a6 < (int)v21 )
    {
      v43 = 122;
    }
    else
    {
      v23 = a6;
      if ( (unsigned __int64)a6 > 0x7FFFFFFF )
      {
        *(_WORD *)a5 = 0;
      }
      else
      {
        v24 = &v48[-a5];
        do
        {
          if ( !(v23 + 2147483646LL - a6) )
            break;
          v25 = *(_WORD *)&v24[(_QWORD)v6];
          if ( !v25 )
            break;
          *v6++ = v25;
          --v23;
        }
        while ( v23 );
        v26 = v6 - 1;
        if ( v23 )
          v26 = v6;
        *v26 = 0;
        if ( v23 )
          goto LABEL_29;
      }
      v43 = 14;
    }
    SetLastError_0(v43);
    v21 = 0;
  }
LABEL_29:
  if ( v22 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
  return v21;
}
