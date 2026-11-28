/*
 * XREFs of Internal_EnumSystemLocales @ 0x18003EDF0
 * Callers:
 *     EnumSystemLocalesEx @ 0x180005730 (EnumSystemLocalesEx.c)
 *     EnumSystemLocalesA @ 0x18008AD80 (EnumSystemLocalesA.c)
 *     EnumSystemLocalesW @ 0x180141350 (EnumSystemLocalesW.c)
 * Callees:
 *     sub_180004EC0 @ 0x180004EC0 (sub_180004EC0.c)
 *     sub_180005038 @ 0x180005038 (sub_180005038.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_1800333D8 @ 0x1800333D8 (sub_1800333D8.c)
 *     sub_1800363AC @ 0x1800363AC (sub_1800363AC.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_18003A6A0 @ 0x18003A6A0 (sub_18003A6A0.c)
 *     sub_18003BB90 @ 0x18003BB90 (sub_18003BB90.c)
 *     GetUserDefaultLCID @ 0x18006A750 (GetUserDefaultLCID.c)
 *     sub_18007A458 @ 0x18007A458 (sub_18007A458.c)
 *     IsValidLocale @ 0x18007C800 (IsValidLocale.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Internal_EnumSystemLocales(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // rbp
  _BOOL8 v6; // r13
  unsigned int v7; // edi
  int v8; // r12d
  BOOL v9; // r15d
  BOOL v10; // r14d
  bool v11; // cf
  __int64 v12; // rdi
  __int64 v13; // rcx
  signed int v14; // edi
  int v15; // eax
  int v16; // r15d
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // r11d
  int v21; // ecx
  unsigned int v22; // r11d
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  int v26; // r14d
  unsigned int v27; // edi
  int v28; // r15d
  int v29; // r13d
  __int64 v30; // rax
  _WORD *v32; // rdx
  char v33; // cl
  __int64 v34; // rax
  int v35; // r15d
  int v36; // edx
  unsigned int v37; // eax
  char v38; // bl
  int v39; // r15d
  BOOL v40; // eax
  __int64 v41; // rax
  __int64 v42; // rdx
  int v43; // eax
  int v44; // ecx
  int v45; // eax
  __int64 v46; // rdx
  HANDLE v47; // rcx
  ULONG v48; // edx
  ULONG i; // edx
  ULONG v50; // ecx
  __int64 v51; // r8
  int v52; // eax
  int v53; // eax
  __int64 v54; // r8
  _DWORD *v55; // rax
  _DWORD *v56; // r10
  int v57; // r11d
  int v58; // edx
  int v59; // eax
  int v60; // r8d
  int v61; // ecx
  int v62; // r9d
  int v63; // edx
  int v64; // eax
  __int64 NamedLocaleHashNode; // rax
  __int64 v66; // r8
  int v67; // eax
  int v68; // eax
  bool v69; // zf
  const wchar_t *v70; // r8
  __int64 v71; // rdx
  _BYTE *v72; // rcx
  int v73; // ebx
  int v74; // eax
  unsigned int v75; // r8d
  _WORD *v76; // rdx
  char v77; // cl
  __int64 v78; // rax
  int v79; // [rsp+50h] [rbp+0h] BYREF

  v5 = (unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL;
  v6 = 0LL;
  *(_DWORD *)(v5 + 80) = a4;
  *(_DWORD *)(v5 + 116) = a3;
  *(_QWORD *)(v5 + 88) = a1;
  v7 = 0;
  if ( !a1 )
  {
    v50 = 87;
    goto LABEL_114;
  }
  if ( a4 )
  {
    v37 = 55;
    if ( (_DWORD)a2 )
      v37 = a2;
    v38 = v37;
    if ( (v37 & 0xFFFFFFC8) != 0 )
      goto LABEL_113;
    v39 = (v37 >> 2) & 1;
    v40 = (v37 & 0x21) != 0;
    *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = v40;
    v10 = (v38 & 0x21) != 0;
    LOBYTE(v7) = (v38 & 0x11) != 0;
    *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v40;
    *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v7;
    *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v7;
    *(_DWORD *)v5 = v7;
    if ( (v38 & 0x21) != 0 )
    {
      *(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = sub_180039910(v7, a2, a3)[2];
      v41 = sub_1800363AC();
      v42 = *(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60);
      *(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68) = v41;
      v43 = (v38 & 0x21) != 0;
      v8 = v39;
      v9 = v43;
      if ( v42 )
      {
        v44 = *(_DWORD *)(v42 + 76);
        *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = v44;
        if ( (v44 & 0x10000) != 0 )
        {
          v51 = *(_QWORD *)(v42 + 16);
          *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v7;
          v9 = (v38 & 0x21) != 0;
          *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v7;
          *(_DWORD *)v5 = v7;
          *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = v10;
          *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v10;
          if ( (unsigned int)sub_180022D30((_WORD *)(v5 + 128), 85LL, v51) )
          {
            v43 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C);
          }
          else
          {
            if ( (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                   + 0x58))(
                   v5 + 128,
                   *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) & 0x3F,
                   a5) != 1 )
              return 1LL;
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v7;
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v7;
            *(_DWORD *)v5 = v7;
            v43 = (v38 & 0x21) != 0;
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = v10;
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v10;
          }
        }
      }
      *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = v43;
      v45 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
      v46 = *(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68);
      *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v10;
      *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = v7;
      *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) = v45;
      *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34) = v7;
      if ( v46 != *(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) )
      {
        if ( v46 )
        {
          v52 = *(_DWORD *)(v46 + 76);
          *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = v52;
          if ( (v52 & 0x10000) != 0 )
          {
            v53 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C);
            *(_DWORD *)v5 = v7;
            v54 = *(_QWORD *)(v46 + 16);
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v53;
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                             + 0x28);
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v7;
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v10;
            if ( !(unsigned int)sub_180022D30((_WORD *)(v5 + 128), 85LL, v54) )
            {
              if ( (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                     + 0x58))(
                     v5 + 128,
                     *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) & 0x3F,
                     a5) != 1 )
                return 1LL;
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                               + 0x34);
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                            + 0x2C);
              *(_DWORD *)((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                      + 0x30);
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                               + 0x28);
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                            + 0x20);
            }
          }
        }
      }
    }
    else
    {
      v8 = v39;
      v9 = 0;
    }
    if ( (v38 & 0x32) == 0 || (sub_180005038(), v47 = KeyHandle, v48 = 0, !KeyHandle) )
    {
LABEL_49:
      if ( v9 || v7 )
      {
        sub_180004EC0();
        if ( qword_180383BE0 )
        {
          *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14) = 0;
          memset((void *)(v5 + 352), 0, 0x214uLL);
          for ( i = 0;
                NtEnumerateValueKey(
                  qword_180383BE0,
                  i,
                  KeyValueFullInformation,
                  (PVOID)(v5 + 352),
                  0x213u,
                  (PULONG)(v5 + 112)) >= 0;
                i = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14) )
          {
            *(_WORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                     + 0x174
                     + 2
                     * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x170) >> 1)) = 0;
            NamedLocaleHashNode = GetNamedLocaleHashNode((_WORD *)(v5 + 372), 0);
            v66 = NamedLocaleHashNode;
            if ( NamedLocaleHashNode )
            {
              v67 = *(_DWORD *)(NamedLocaleHashNode + 76);
              if ( (v67 & 0x8000) != 0 )
              {
                v68 = v67 & 0x3F;
                *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = v68;
                v69 = (v68 & 0x10) != 0
                    ? *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) == 0
                    : *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) == 0;
                if ( !v69
                  && !(unsigned int)sub_180022D30((_WORD *)(v5 + 128), 85LL, *(_QWORD *)(v66 + 16))
                  && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                       + 0x58))(
                       v5 + 128,
                       *(unsigned int *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60),
                       a5) != 1 )
                {
                  return 1LL;
                }
              }
            }
            ++*(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14);
            memset((void *)(v5 + 352), 0, 0x214uLL);
          }
        }
      }
LABEL_5:
      if ( v8 | v9 | v7 )
      {
        v11 = word_18038360A != 0;
        *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = 0;
        if ( v11 )
        {
          v12 = 0LL;
          *(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = 0LL;
          do
          {
            v13 = qword_180383628;
            v14 = *(_DWORD *)(v12 + qword_180383628 + 4);
            if ( !*(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) && v14 == 4096 || v14 < 0 )
              goto LABEL_22;
            v15 = *(_DWORD *)v5;
            v16 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = *(_DWORD *)((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL);
            *(_DWORD *)v5 = v15;
            v17 = *(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48);
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x78) = v16;
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v16;
            v18 = *(unsigned __int16 *)(v17 + v13);
            *(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = qword_180383630;
            *(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v18;
            v19 = sub_1800333D8();
            if ( v19 )
              v20 = *(_DWORD *)(v19 + 76) & 0x3F;
            else
              LOWORD(v20) = 16
                          * (*(_WORD *)((unsigned __int16)word_180383610
                                      * *(unsigned __int16 *)(*(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                        + 0x48)
                                                            + qword_180383628
                                                            + 2)
                                      + qword_180383618
                                      + 24) & 1)
                          + 17;
            v21 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v21;
            if ( (v14 & 0xF0000) != 0
              || v14 == 1034 && *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) )
            {
              v35 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60);
              v36 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x78);
              *(_DWORD *)v5 = v35;
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v36;
              if ( !v8 )
                goto LABEL_22;
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v21;
              *(_DWORD *)v5 = v35;
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v36;
            }
            else
            {
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v21;
              if ( (v20 & 0x10) != 0
                || (*(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v21, v14 == 127) )
              {
                *(_DWORD *)v5 = *(_DWORD *)v5;
                *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v16;
                if ( !v21 )
                  goto LABEL_22;
              }
              else
              {
                *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v21;
                if ( !v10 )
                {
                  *(_DWORD *)v5 = *(_DWORD *)v5;
                  *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v21;
                  *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v16;
                  goto LABEL_22;
                }
              }
            }
            if ( *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) )
            {
              if ( (unsigned int)sub_18003A6A0(
                                   (_WORD *)(v5 + 128),
                                   85LL,
                                   *(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38)
                                 + 2 * (*(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) + 1LL),
                                   *(unsigned __int16 *)(*(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                   + 0x38)
                                                       + 2LL
                                                       * *(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                   + 0x40))) )
              {
LABEL_112:
                v50 = 1009;
                goto LABEL_114;
              }
              v23 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                 + 0x58))(
                      v5 + 128,
                      v22,
                      a5);
              goto LABEL_21;
            }
            if ( !v6 || IsValidLocale(v14, 1u) )
            {
              *(_WORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x90) = 0;
              v32 = (_WORD *)(v5 + 142);
              do
              {
                v33 = v14;
                v14 = (unsigned int)v14 >> 4;
                *v32-- = (v33 & 0xF) + ((v33 & 0xFu) < 0xA ? 48 : 87);
              }
              while ( (unsigned __int64)v32 >= v5 + 128 );
              v34 = sub_18007A458(
                      *(unsigned int *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x74),
                      v5 + 128,
                      v5 + 304);
              v23 = (*(__int64 (__fastcall **)(__int64))(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58))(v34);
LABEL_21:
              if ( v23 != 1 )
                return 1LL;
            }
LABEL_22:
            v24 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) + 1;
            v25 = (unsigned __int16)word_18038360A;
            v12 = *(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) + 8LL;
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = v24;
            *(_QWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = v12;
          }
          while ( v24 < v25 );
        }
        v26 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
        v27 = 0x2000;
        v28 = *(_DWORD *)v5;
        v29 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50);
        while ( 1 )
        {
          v30 = sub_18003BB90(v27, 1);
          if ( v30 )
          {
            v73 = *(_DWORD *)(v30 + 76);
            if ( (v73 & 0x10) != 0 || v27 == 127 )
            {
              if ( !v28 )
                goto LABEL_25;
            }
            else if ( !v26 )
            {
              goto LABEL_25;
            }
            if ( (v73 & 0x10000) != 0 )
            {
              if ( v29 )
              {
                if ( (unsigned int)sub_180022D30((_WORD *)(v5 + 128), 85LL, *(_QWORD *)(v30 + 16)) )
                  goto LABEL_112;
                v74 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                   + 0x58))(
                        v5 + 128,
                        v73 & 0x3D | 2u,
                        a5);
              }
              else
              {
                v75 = v27;
                *(_WORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x90) = 0;
                v76 = (_WORD *)(v5 + 142);
                do
                {
                  v77 = v75;
                  v75 >>= 4;
                  *v76-- = (v77 & 0xF) + ((v77 & 0xFu) < 0xA ? 48 : 87);
                }
                while ( (unsigned __int64)v76 >= v5 + 128 );
                v78 = sub_18007A458(
                        *(unsigned int *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x74),
                        v5 + 128,
                        v5 + 304);
                v74 = (*(__int64 (__fastcall **)(__int64))(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58))(v78);
              }
              if ( v74 != 1 )
                return 1LL;
            }
          }
LABEL_25:
          v27 += 1024;
          if ( v27 > 0x4C00 )
            return 1LL;
        }
      }
      return 1LL;
    }
    *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14) = 0;
    *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x78) = v38 & 0x12;
    *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = v38 & 0x22;
    while ( 1 )
    {
      if ( NtEnumerateValueKey(v47, v48, KeyValueFullInformation, (PVOID)(v5 + 352), 0x213u, (PULONG)(v5 + 112)) < 0 )
        goto LABEL_49;
      *(_WORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
               + 0x174
               + 2
               * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x170) >> 1)) = 0;
      v55 = (_DWORD *)GetNamedLocaleHashNode((_WORD *)(v5 + 372), 0);
      v56 = v55;
      if ( v55 )
      {
        v57 = v55[19];
        if ( (v57 & 2) != 0 || *v55 == 1281 || *v55 == 1534 || *v55 == 2305 || *v55 == 2559 )
        {
          v58 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
          v59 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C);
          v60 = *(_DWORD *)v5;
          v61 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
          v62 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
          *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = v58;
          if ( (v57 & 0x10000) == 0 )
          {
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v57;
            *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) &= 0x3Fu;
            *(_DWORD *)v5 = v60;
            if ( (v57 & 0x10) != 0 )
            {
              v69 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x78) == 0;
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v62;
              v63 = v59;
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = v59;
              v64 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18);
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v61;
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v64;
              if ( v69 )
                goto LABEL_78;
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v62;
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v61;
              *(_DWORD *)v5 = v60;
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = v63;
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v64;
            }
            else
            {
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = v59;
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v62;
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v61;
              *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v58;
              if ( !*(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) )
                goto LABEL_78;
            }
            if ( !(unsigned int)sub_180022D30((_WORD *)(v5 + 128), 85LL, *((_QWORD *)v56 + 2))
              && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                   + 0x58))(
                   v5 + 128,
                   *(unsigned int *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20),
                   a5) != 1 )
            {
              return 1LL;
            }
          }
        }
      }
LABEL_78:
      ++*(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14);
      memset((void *)(v5 + 352), 0, 0x214uLL);
      v48 = *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14);
      v47 = KeyHandle;
    }
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (a2 & 0xFFFFFFF8) == 0 )
  {
    *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = 0;
    *(_DWORD *)v5 = 0;
    v8 = a2 & 4;
    v9 = a2 != 4;
    *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v9;
    v10 = v9;
    v6 = (a2 & 1) != 0;
    if ( GetUserDefaultLCID() != 3072 )
      goto LABEL_5;
    v70 = L"00000c00";
    v71 = 8LL;
    if ( *(_DWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x74) )
    {
      *(_WORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x90) = 0;
      *(_OWORD *)(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80) = *(_OWORD *)L"00000c00";
    }
    else
    {
      v72 = (_BYTE *)(v5 + 128);
      do
      {
        v71 = (unsigned int)(v71 - 1);
        *v72++ = *v70++;
      }
      while ( (int)v71 > 0 );
      *v72 = 0;
    }
    if ( (*(unsigned int (__fastcall **)(unsigned __int64, __int64, const wchar_t *))(((unsigned __int64)&v79 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                    + 0x58))(
           v5 + 128,
           v71,
           v70) == 1 )
      goto LABEL_5;
    return 1LL;
  }
LABEL_113:
  v50 = 1004;
LABEL_114:
  RtlSetLastWin32Error(v50);
  return 0LL;
}
