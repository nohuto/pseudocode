/*
 * XREFs of GetCalendarInfoWorker @ 0x180036D80
 * Callers:
 *     GetCalendarInfoEx @ 0x180036BF0 (GetCalendarInfoEx.c)
 *     GetCalendarInfoW @ 0x18008A2B0 (GetCalendarInfoW.c)
 *     NlsSetSingleOverride @ 0x18013754C (NlsSetSingleOverride.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetNlsTebCache @ 0x18003667C (GetNlsTebCache.c)
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     NlsCheckStaleCache @ 0x180039B10 (NlsCheckStaleCache.c)
 *     GetCSRSSCache @ 0x180039F64 (GetCSRSSCache.c)
 *     GetStringFromArrayInPool @ 0x180039FBC (GetStringFromArrayInPool.c)
 *     UpdateNlsInfoCache @ 0x18005C980 (UpdateNlsInfoCache.c)
 *     GetTwoDigitYearInfo @ 0x18007943C (GetTwoDigitYearInfo.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18007AA94 (NlsInitIsInteractiveUserProcess.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     GetEraNameCountedString @ 0x180136D70 (GetEraNameCountedString.c)
 *     GetPtrCalDataByEra @ 0x180137044 (GetPtrCalDataByEra.c)
 *     InitJapaneseEraStruct @ 0x1801424C0 (InitJapaneseEraStruct.c)
 */

__int64 __fastcall GetCalendarInfoWorker(__int64 a1, unsigned int a2, __int64 a3, int a4, _WORD *a5, int a6, ULONG *a7)
{
  _WORD *v7; // rbx
  unsigned int v8; // r12d
  int v10; // r10d
  wchar_t *StringFromArrayInPool; // rdi
  int v13; // r15d
  unsigned int v14; // r14d
  __int64 v15; // r8
  struct _TEB *v16; // rcx
  HANDLE *NlsCache; // r14
  __int64 IsImpersonating; // rdx
  int IsInteractiveUserProcess; // eax
  __int16 v20; // cx
  __int64 v21; // rbp
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // edx
  int v26; // ecx
  __int64 v27; // rax
  ULONG v28; // r14d
  unsigned __int16 v29; // dx
  int v30; // r9d
  int v31; // r9d
  __int64 v32; // rcx
  int v33; // r8d
  signed __int64 v34; // rdi
  __int16 v35; // ax
  __int64 result; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned int v39; // ecx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // r8
  ULONG *v48; // rbx
  __int64 v49; // rdx
  unsigned __int16 *v50; // r8
  __int64 v51; // r8
  __int64 v52; // rax
  HANDLE *Heap; // rax
  unsigned __int16 *v54; // rdx
  unsigned __int16 *v55; // rcx
  unsigned __int16 *v56; // rdx
  __int64 v57; // r8
  _WORD *PtrCalDataByEra; // rax
  __int16 v59; // ax
  __int64 v60; // r8
  _WORD *v61; // rax
  __int64 EraNameCountedString; // rax
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int16 v66; // r8
  __int16 v67; // r8
  int v68; // ecx
  __int64 i; // r10
  __int16 v70; // cx
  DWORD v71; // ecx
  unsigned __int16 v72; // [rsp+20h] [rbp-128h]
  unsigned int v73; // [rsp+28h] [rbp-120h]
  int v74; // [rsp+2Ch] [rbp-11Ch]
  int v75; // [rsp+34h] [rbp-114h] BYREF
  int v76; // [rsp+38h] [rbp-110h]
  int v77; // [rsp+3Ch] [rbp-10Ch]
  PULONG Value; // [rsp+48h] [rbp-100h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-F8h] BYREF
  _BYTE v80[160]; // [rsp+60h] [rbp-E8h] BYREF

  v7 = a5;
  v8 = 0;
  v72 = 0;
  v10 = 1;
  v77 = a4 & 0x20000000;
  Value = a7;
  StringFromArrayInPool = 0LL;
  v74 = 1;
  v13 = 0;
  if ( (a4 & 0x20000000) != 0 )
  {
    if ( a5 || a6 || !a7 )
      goto LABEL_196;
  }
  else if ( a7 || a6 < 0 || !a5 && a6 )
  {
    goto LABEL_196;
  }
  if ( a4 < 0 )
    v74 = 0;
  v14 = a4 & 0xFFFFFFF;
  v15 = a4 & 0x10000000;
  v76 = a4 & 0xFFFFFFF;
  v73 = a4 & 0x10000000;
  if ( (a4 & 0xFFFFFFF) == 0x30 )
    goto LABEL_20;
  v16 = NtCurrentTeb();
  NlsCache = 0LL;
  IsImpersonating = v16->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v25 = IsImpersonating - 1;
    if ( v25 )
    {
      if ( v25 == 1 )
      {
        v26 = 0;
        if ( !BasepIsSecureProcess )
        {
          NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
          if ( !NlsCache )
          {
            Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
            NlsCache = Heap;
            if ( Heap )
            {
              *Heap = 0LL;
              v26 = 1;
              Heap[1] = 0LL;
              Heap[2] = 0LL;
              *((_WORD *)Heap + 842) = 3;
              *((_WORD *)Heap + 843) = 1;
            }
            else
            {
              NlsCache = &gNlsProcessLocalCache;
              v26 = 0;
            }
            NtCurrentTeb()->NlsCache = NlsCache;
          }
          if ( NlsCache != &gNlsProcessLocalCache && (v26 || *((_WORD *)NlsCache + 843) == 1) )
          {
            *((_WORD *)NlsCache + 843) = 1;
            UpdateNlsInfoCache(NlsCache, 0LL);
          }
          goto LABEL_14;
        }
        goto LABEL_13;
      }
    }
    else
    {
      NlsCache = GetNlsTebCache(1);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(v16, IsImpersonating, v15);
    if ( !IsInteractiveUserProcess )
    {
      NlsCheckStaleCache(v16, IsImpersonating, v15);
LABEL_13:
      NlsCache = &gNlsProcessLocalCache;
      goto LABEL_14;
    }
    NlsCache = (HANDLE *)GetCSRSSCache(v16, IsImpersonating, v15);
  }
LABEL_14:
  if ( (HANDLE)a1 != NlsCache[2] || !a2 || !(unsigned int)GetLocaleInfoHelper(a1, 536875017LL, &v75, 2LL) || v75 != a2 )
  {
    v54 = (unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 40) + 124LL));
    v55 = &v54[*v54];
    v56 = v54 + 1;
    if ( v56 > v55 )
    {
LABEL_116:
      LOWORD(a2) = 0;
    }
    else
    {
      while ( a2 != *v56 )
      {
        if ( ++v56 > v55 )
          goto LABEL_116;
      }
      LOWORD(a2) = *v56;
    }
  }
  a2 = (unsigned __int16)a2;
  if ( !(_WORD)a2 )
    goto LABEL_196;
  v14 = v76;
  v10 = 1;
  v15 = v73;
LABEL_20:
  v20 = a2;
  if ( !a2 || a2 > (unsigned __int16)word_18037864E || a2 > 0x18 || !qword_180378678 )
    goto LABEL_196;
  if ( a1 )
  {
    if ( a2 == 6 )
    {
      v20 = *(_WORD *)(a1 + 82);
    }
    else if ( a2 == 22 )
    {
      v20 = *(_WORD *)(a1 + 84);
    }
  }
  v21 = qword_180378678 + (unsigned __int16)word_180378652 * (unsigned __int16)(v20 - 1);
  if ( !v21 )
    goto LABEL_196;
  switch ( v14 )
  {
    case 1u:
      v28 = 10;
      v29 = a2;
      v72 = a2;
      v13 = 2;
      goto LABEL_48;
    case 2u:
      v49 = *(_QWORD *)(a1 + 48);
      v50 = (unsigned __int16 *)(v49 + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 40) + 212LL));
      if ( *v50 < a2
        || (StringFromArrayInPool = (wchar_t *)(v49 + 2LL * *(unsigned int *)&v50[2 * a2 - 1]), !*StringFromArrayInPool)
        || *StringFromArrayInPool == 0xFEFF )
      {
        StringFromArrayInPool = *(wchar_t **)(a1 + 48);
      }
      if ( !*StringFromArrayInPool )
        StringFromArrayInPool = (wchar_t *)(qword_180378670 + 2LL * *(unsigned int *)(v21 + 40));
      v13 = 1;
      goto LABEL_46;
    case 3u:
      v57 = *(unsigned int *)(v21 + 20);
      v28 = 10;
      v29 = 0;
      v72 = 0;
      v13 = 2;
      if ( !(_DWORD)v57 && a2 != 3 )
        goto LABEL_48;
      PtrCalDataByEra = (_WORD *)GetPtrCalDataByEra(a2, qword_180378670, v57, 0LL);
      if ( !*PtrCalDataByEra )
        goto LABEL_47;
      v59 = PtrCalDataByEra[5];
      if ( v59 >= 0 )
      {
        v29 = v59 + 1;
        v72 = v59 + 1;
      }
      else
      {
        v29 = -v59;
        v72 = -v59;
      }
      goto LABEL_48;
    case 4u:
    case 0x39u:
      v60 = *(unsigned int *)(v21 + 20);
      v29 = 0;
      v72 = 0;
      if ( !(_DWORD)v60 && a2 != 3 )
        goto LABEL_135;
      v61 = (_WORD *)GetPtrCalDataByEra(a2, qword_180378670, v60, 0LL);
      if ( *v61 )
      {
        v29 = v61[1];
        v72 = v29;
        if ( v29 )
        {
          EraNameCountedString = GetEraNameCountedString(a2, v21, v29, v14);
          v10 = 1;
LABEL_144:
          v29 = v72;
          StringFromArrayInPool = (wchar_t *)EraNameCountedString;
          goto LABEL_145;
        }
      }
      else
      {
        v29 = 0;
      }
      v10 = 1;
LABEL_135:
      if ( a2 != 1 )
      {
        if ( v14 == 57 )
          v65 = *(unsigned int *)(v21 + 48);
        else
          v65 = *(unsigned int *)(v21 + 16);
        EraNameCountedString = GetStringFromArrayInPool(qword_180378670, v65, 0LL);
        goto LABEL_144;
      }
      v63 = *(_QWORD *)(a1 + 40);
      if ( v14 == 57 )
        v64 = *(unsigned int *)(v63 + 268);
      else
        v64 = *(unsigned int *)(v63 + 264);
      StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 48) + 2 * v64);
LABEL_145:
      v13 = v10;
      v28 = 0;
      goto LABEL_48;
    case 5u:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_180378670, *(unsigned int *)(v21 + 4), 0LL);
      if ( *StringFromArrayInPool != (_WORD)v40 )
        goto LABEL_45;
      v41 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 92LL);
      goto LABEL_70;
    case 6u:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_180378670, *(unsigned int *)(v21 + 12), 0LL);
      if ( *StringFromArrayInPool != (_WORD)v40 )
        goto LABEL_45;
      v41 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 96LL);
      goto LABEL_70;
    case 7u:
    case 8u:
    case 9u:
    case 0xAu:
    case 0xBu:
    case 0xCu:
      v42 = *(unsigned int *)(v21 + 24);
      v43 = v14 - 6;
      if ( !(_DWORD)v42
        || (StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_180378670, v42, v43),
            !*StringFromArrayInPool) )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 48),
                                             *(unsigned int *)(*(_QWORD *)(a1 + 40) + 188LL),
                                             v43);
      }
      goto LABEL_45;
    case 0xDu:
      v45 = *(unsigned int *)(v21 + 24);
      if ( !(_DWORD)v45
        || (StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_180378670, v45, 0LL),
            *StringFromArrayInPool == v66) )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 48),
                                             *(unsigned int *)(*(_QWORD *)(a1 + 40) + 188LL),
                                             0LL);
      }
      goto LABEL_45;
    case 0xEu:
    case 0xFu:
    case 0x10u:
    case 0x11u:
    case 0x12u:
    case 0x13u:
      v44 = *(unsigned int *)(v21 + 28);
      if ( !(_DWORD)v44
        || (StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                                 qword_180378670,
                                                 v44,
                                                 (unsigned __int16)(v14 - 13)),
            !*StringFromArrayInPool) )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 48),
                                             *(unsigned int *)(*(_QWORD *)(a1 + 40) + 192LL),
                                             v14 - 13);
      }
      goto LABEL_45;
    case 0x14u:
      v46 = *(unsigned int *)(v21 + 28);
      if ( !(_DWORD)v46
        || (StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_180378670, v46, 0LL),
            *StringFromArrayInPool == v67) )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 48),
                                             *(unsigned int *)(*(_QWORD *)(a1 + 40) + 192LL),
                                             0LL);
      }
      goto LABEL_45;
    case 0x15u:
    case 0x16u:
    case 0x17u:
    case 0x18u:
    case 0x19u:
    case 0x1Au:
    case 0x1Bu:
    case 0x1Cu:
    case 0x1Du:
    case 0x1Eu:
    case 0x1Fu:
    case 0x20u:
    case 0x21u:
      v37 = *(unsigned int *)(v21 + 32);
      if ( !(_DWORD)v37 )
        goto LABEL_66;
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_180378670, v37, v14 - 21);
      if ( *StringFromArrayInPool )
        goto LABEL_45;
      LODWORD(v15) = v73;
LABEL_66:
      v38 = *(_QWORD *)(a1 + 40);
      v27 = *(unsigned int *)(v38 + 204);
      if ( (_DWORD)v27 && (_DWORD)v15 )
      {
        StringFromArrayInPool = *(wchar_t **)(a1 + 48);
      }
      else
      {
        v27 = *(unsigned int *)(v38 + 196);
        StringFromArrayInPool = *(wchar_t **)(a1 + 48);
        if ( !(_DWORD)v27 )
          goto LABEL_45;
      }
      StringFromArrayInPool += *(unsigned int *)&StringFromArrayInPool[2 * v14 - 41 + v27];
      goto LABEL_45;
    case 0x22u:
    case 0x23u:
    case 0x24u:
    case 0x25u:
    case 0x26u:
    case 0x27u:
    case 0x28u:
    case 0x29u:
    case 0x2Au:
    case 0x2Bu:
    case 0x2Cu:
    case 0x2Du:
    case 0x2Eu:
      v22 = *(unsigned int *)(v21 + 36);
      if ( !(_DWORD)v22 )
        goto LABEL_31;
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_180378670, v22, v14 - 34);
      if ( *StringFromArrayInPool )
        goto LABEL_45;
      LODWORD(v15) = v73;
LABEL_31:
      v23 = *(_QWORD *)(a1 + 40);
      v24 = *(unsigned int *)(v23 + 208);
      if ( (_DWORD)v24 && (_DWORD)v15 )
      {
        StringFromArrayInPool = *(wchar_t **)(a1 + 48);
      }
      else
      {
        v24 = *(unsigned int *)(v23 + 200);
        StringFromArrayInPool = *(wchar_t **)(a1 + 48);
        if ( !(_DWORD)v24 )
          goto LABEL_45;
      }
      StringFromArrayInPool += *(unsigned int *)&StringFromArrayInPool[2 * v14 - 67 + v24];
LABEL_45:
      v13 = v10;
LABEL_46:
      v28 = 0;
      goto LABEL_47;
    case 0x2Fu:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_180378670, *(unsigned int *)(v21 + 8), 0LL);
      if ( *StringFromArrayInPool != (_WORD)v40 )
        goto LABEL_45;
      v41 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 100LL);
      goto LABEL_70;
    case 0x30u:
      v28 = 10;
      if ( (unsigned int)GetTwoDigitYearInfo(
                           a2,
                           v80,
                           v15,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        StringFromArrayInPool = (wchar_t *)v80;
LABEL_47:
        v29 = 0;
        goto LABEL_48;
      }
      if ( v74
        && (unsigned int)GetTwoDigitYearInfo(a2, v80, v47, L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        StringFromArrayInPool = (wchar_t *)v80;
        goto LABEL_47;
      }
      v29 = *(_WORD *)(v21 + 2);
      v13 = 2;
      v72 = v29;
LABEL_48:
      if ( v77 )
      {
        if ( v28 )
        {
          v48 = Value;
          if ( !Value )
          {
LABEL_196:
            v71 = 87;
            goto LABEL_197;
          }
          if ( v13 == 2 )
          {
            *Value = v29;
            return 2LL;
          }
          if ( v13 == 1 )
            ++StringFromArrayInPool;
          RtlInitUnicodeString(&DestinationString, StringFromArrayInPool);
          if ( !RtlUnicodeStringToInteger(&DestinationString, v28, v48) )
            return 2LL;
        }
LABEL_195:
        v71 = 1004;
LABEL_197:
        SetLastError_0(v71);
        return 0LL;
      }
      if ( v13 == 2 )
      {
        v68 = v29;
        v31 = 2;
        if ( v29 >= 0xAu )
        {
          do
          {
            ++v31;
            v68 /= 10;
          }
          while ( v68 >= 10 );
          v29 = v72;
        }
        if ( a6 )
        {
          if ( a6 < v31 )
            goto LABEL_193;
          a5[v31 - 1] = 0;
          if ( v31 == 2 )
          {
            result = 2LL;
            *a5 = v29 + 48;
            return result;
          }
          for ( i = v31 - 2; i >= 0; a5[i--] = v70 )
          {
            v70 = v29 % 0xAu + 48;
            v29 /= 0xAu;
          }
        }
        return (unsigned int)v31;
      }
      if ( v13 )
      {
        if ( v13 == 1 )
          v30 = *StringFromArrayInPool++;
        else
          v30 = 0;
      }
      else
      {
        v30 = NlsStrLenW(StringFromArrayInPool);
      }
      v31 = v30 + 1;
      if ( !a6 )
        return (unsigned int)v31;
      if ( a6 < v31 )
      {
LABEL_193:
        v71 = 122;
        goto LABEL_197;
      }
      v32 = a6;
      if ( (unsigned __int64)a6 > 0x7FFFFFFF || (unsigned __int64)v31 > 0x7FFFFFFE )
      {
        *a5 = 0;
        return 0LL;
      }
      v33 = 0;
      v34 = (char *)StringFromArrayInPool - (char *)a5;
      while ( v32 + v31 - (__int64)a6 )
      {
        v35 = *(_WORD *)((char *)v7 + v34);
        if ( !v35 )
          break;
        *v7++ = v35;
        if ( !--v32 )
        {
          --v7;
          v33 = -2147024774;
          break;
        }
      }
      *v7 = 0;
      if ( v33 >= 0 )
        return (unsigned int)v31;
      return v8;
    case 0x31u:
    case 0x32u:
    case 0x33u:
    case 0x34u:
    case 0x35u:
    case 0x36u:
    case 0x37u:
      v39 = *(_DWORD *)(v21 + 52);
      if ( v39 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             qword_180378670,
                                             v39,
                                             (unsigned __int16)(v14 - 48) % 7u);
        if ( *StringFromArrayInPool )
          goto LABEL_45;
      }
      v40 = (v14 - 48) % 7;
      v41 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 284LL);
LABEL_70:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(*(_QWORD *)(a1 + 48), v41, v40);
      goto LABEL_45;
    case 0x38u:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_180378670, *(unsigned int *)(v21 + 44), 0LL);
      if ( *StringFromArrayInPool == (_WORD)v51 )
      {
        v52 = *(_QWORD *)(a1 + 40);
        if ( *(_DWORD *)(a1 + 72) < 6u )
          StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 48) + 2LL * *(unsigned int *)(v52 + 260));
        else
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                               *(_QWORD *)(a1 + 48),
                                               *(unsigned int *)(v52 + 320),
                                               v51);
      }
      goto LABEL_45;
    case 0x3Au:
      v13 = 1;
      if ( dword_180378654 >= 4 )
      {
        StringFromArrayInPool = (wchar_t *)(qword_180378670 + 2LL * *(unsigned int *)(v21 + 56));
        if ( *StringFromArrayInPool )
          goto LABEL_46;
      }
      v28 = 0;
      v29 = 0;
      if ( *(_DWORD *)(a1 + 72) >= 4u )
      {
        StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 48) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 40) + 304LL));
      }
      else
      {
        v13 = 0;
        StringFromArrayInPool = L"dddd, MMMM dd";
      }
      goto LABEL_48;
    case 0x3Du:
      if ( a2 != 3 )
        goto LABEL_196;
      InitJapaneseEraStruct();
      StringFromArrayInPool = a1_0;
      if ( !gPreferNumericInitialJapaneseEra )
        StringFromArrayInPool = (wchar_t *)"CQt^";
      goto LABEL_46;
    default:
      goto LABEL_195;
  }
}
