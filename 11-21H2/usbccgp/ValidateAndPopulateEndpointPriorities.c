/*
 * XREFs of ValidateAndPopulateEndpointPriorities @ 0x1C000DEF4
 * Callers:
 *     QueryEndpointPriorities @ 0x1C000DD90 (QueryEndpointPriorities.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000D560 (__security_check_cookie.c)
 *     RtlStringLengthWorkerW @ 0x1C000DEAC (RtlStringLengthWorkerW.c)
 *     WPP_RECORDER_SF_S @ 0x1C000E85C (WPP_RECORDER_SF_S.c)
 */

void __fastcall ValidateAndPopulateEndpointPriorities(__int64 a1, wchar_t *a2, unsigned int a3)
{
  size_t v3; // r11
  __int64 v5; // r15
  const wchar_t *v6; // rbx
  NTSTATUS v7; // eax
  __int64 v8; // r11
  size_t v9; // r11
  void *v10; // rcx
  char *Pool2; // r13
  int v12; // r9d
  wchar_t *v13; // rax
  STRSAFE_PCNZWCH *v14; // r12
  unsigned int i; // r15d
  wchar_t *v16; // rax
  int v17; // edx
  NTSTATUS v18; // r15d
  int v19; // eax
  ULONG v20; // edx
  wchar_t *v21; // r11
  __int64 v22; // r12
  wchar_t *v23; // r11
  __int16 v24; // ax
  wchar_t *v25; // r11
  wchar_t *v26; // r11
  int v27; // eax
  wchar_t *v28; // r11
  const wchar_t *v29; // r11
  wchar_t *v30; // r11
  int v31; // r8d
  int v32; // eax
  int v33; // r9d
  int v34; // r9d
  int v35; // r9d
  int v36; // [rsp+20h] [rbp-E0h]
  __int64 v37; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING String2; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v39; // [rsp+40h] [rbp-C0h]
  ULONG Value; // [rsp+44h] [rbp-BCh] BYREF
  size_t v41; // [rsp+48h] [rbp-B8h] BYREF
  size_t pcchLength; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v43; // [rsp+58h] [rbp-A8h]
  wchar_t *Str; // [rsp+60h] [rbp-A0h]
  STRSAFE_PCNZWCH psz[2]; // [rsp+70h] [rbp-90h] BYREF
  STRSAFE_PCNZWCH v46[2]; // [rsp+80h] [rbp-80h]
  STRSAFE_PCNZWCH v47[2]; // [rsp+90h] [rbp-70h]
  char v48; // [rsp+A0h] [rbp-60h] BYREF

  v3 = (unsigned __int64)a3 >> 1;
  Value = 0;
  *(_QWORD *)&String2.Length = 6553600LL;
  String2.Buffer = (wchar_t *)&v48;
  LODWORD(v5) = 0;
  v6 = a2;
  Str = a2;
  *(_OWORD *)psz = 0LL;
  pcchLength = 0LL;
  *(_OWORD *)v46 = 0LL;
  v39 = 0;
  *(_OWORD *)v47 = 0LL;
  if ( *a2 )
  {
    do
    {
      if ( v3 > 0x7FFFFFFF )
      {
        v7 = -1073741811;
LABEL_118:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 392),
            2,
            8,
            14,
            (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
            v7,
            *(_QWORD *)&String2.Length,
            String2.Buffer);
        return;
      }
      v7 = RtlStringLengthWorkerW(v6, v3, &pcchLength);
      if ( v7 < 0 )
        goto LABEL_118;
      v5 = (unsigned int)(v5 + 1);
      v43 = v5;
      v9 = v8 - pcchLength;
      if ( !v9 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = 15;
          goto LABEL_122;
        }
        return;
      }
      v3 = v9 - 1;
      v6 += pcchLength + 1;
    }
    while ( *v6 );
    if ( (_DWORD)v5 )
    {
      v10 = *(void **)(a1 + 464);
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0x43627355u);
        *(_DWORD *)(a1 + 472) = 0;
      }
      Pool2 = (char *)ExAllocatePool2(64LL, 20 * v5, 1130525525LL);
      if ( !Pool2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = 17;
          goto LABEL_122;
        }
        return;
      }
      LODWORD(pcchLength) = 0;
      while ( 2 )
      {
        v13 = Str;
        v14 = &psz[1];
        psz[0] = Str;
        for ( i = 1; i < 6; ++i )
        {
          v16 = wcschr(v13, 0x2Cu);
          if ( !v16 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_114;
            v35 = 18;
            goto LABEL_113;
          }
          *v16 = 0;
          v13 = v16 + 1;
          *v14++ = v13;
        }
        v18 = 0;
        Str = wcschr(v13, 0) + 1;
        String2 = 0LL;
        if ( !psz[0] )
          goto LABEL_19;
        v41 = 0LL;
        v19 = RtlStringLengthWorkerW(psz[0], 0x7FFFuLL, &v41);
        if ( v19 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            break;
          v34 = 19;
          goto LABEL_91;
        }
        String2.Buffer = v21;
        String2.Length = 2 * v41;
        String2.MaximumLength = 2 * v41 + 2;
LABEL_19:
        if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
        {
          v22 = 20LL * v39;
          *(_WORD *)&Pool2[v22] = -1;
          goto LABEL_24;
        }
        v19 = RtlUnicodeStringToInteger(&String2, 0, &Value);
        if ( v19 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v34 = 20;
            goto LABEL_91;
          }
        }
        else
        {
          v20 = Value;
          if ( Value - 1 > 0xFE )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v34 = 21;
              LODWORD(v37) = Value;
              goto LABEL_102;
            }
          }
          else
          {
            v22 = 20LL * v39;
            *(_WORD *)&Pool2[v22] = Value;
LABEL_24:
            String2 = 0LL;
            if ( psz[1] )
            {
              v41 = 0LL;
              v19 = RtlStringLengthWorkerW(psz[1], 0x7FFFuLL, &v41);
              if ( v19 >= 0 )
              {
                String2.Buffer = v23;
                String2.Length = 2 * v41;
                String2.MaximumLength = 2 * v41 + 2;
                goto LABEL_27;
              }
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                break;
              v34 = 22;
LABEL_91:
              LODWORD(v37) = v19;
LABEL_102:
              LOBYTE(v20) = 2;
              WPP_RECORDER_SF_d(
                *(_QWORD *)(a1 + 392),
                v20,
                8,
                v34,
                (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
                v37,
                *(_QWORD *)&String2.Length,
                String2.Buffer);
              break;
            }
LABEL_27:
            if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
            {
              v24 = -1;
              goto LABEL_32;
            }
            v19 = RtlUnicodeStringToInteger(&String2, 0, &Value);
            if ( v19 >= 0 )
            {
              if ( (int)Value > 255 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  break;
                v34 = 24;
                LODWORD(v37) = Value;
                goto LABEL_102;
              }
              v24 = Value + *(unsigned __int8 *)(*(_QWORD *)(a1 + 240) + 5LL);
LABEL_32:
              *(_WORD *)&Pool2[v22 + 2] = v24;
              String2 = 0LL;
              if ( v46[0] )
              {
                v41 = 0LL;
                v19 = RtlStringLengthWorkerW(v46[0], 0x7FFFuLL, &v41);
                if ( v19 < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v34 = 25;
                  goto LABEL_91;
                }
                String2.Buffer = v25;
                String2.Length = 2 * v41;
                String2.MaximumLength = 2 * v41 + 2;
              }
              if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
              {
                *(_WORD *)&Pool2[v22 + 2] = -1;
              }
              else
              {
                v19 = RtlUnicodeStringToInteger(&String2, 0, &Value);
                if ( v19 < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v34 = 26;
                  goto LABEL_91;
                }
                v19 = Value;
                if ( Value > 0xFF )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v34 = 27;
                  goto LABEL_91;
                }
                *(_WORD *)&Pool2[v22 + 4] = Value;
              }
              String2 = 0LL;
              if ( v46[1] )
              {
                v41 = 0LL;
                v18 = RtlStringLengthWorkerW(v46[1], 0x7FFFuLL, &v41);
                if ( v18 < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v34 = 28;
                  LODWORD(v37) = v18;
                  goto LABEL_102;
                }
                String2.Buffer = v26;
                String2.Length = 2 * v41;
                String2.MaximumLength = 2 * v41 + 2;
              }
              if ( RtlEqualUnicodeString(&g_BulkIn, &String2, 1u) == 1 )
              {
                v27 = 0;
                goto LABEL_47;
              }
              if ( RtlEqualUnicodeString(&g_BulkOut, &String2, 1u) == 1 )
              {
                v27 = 1;
LABEL_47:
                *(_DWORD *)&Pool2[v22 + 8] = v27;
                String2 = 0LL;
                if ( v47[0] )
                {
                  v41 = 0LL;
                  v19 = RtlStringLengthWorkerW(v47[0], 0x7FFFuLL, &v41);
                  if ( v19 < 0 )
                  {
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      break;
                    v34 = 31;
                    goto LABEL_91;
                  }
                  String2.Buffer = v28;
                  String2.Length = 2 * v41;
                  String2.MaximumLength = 2 * v41 + 2;
                }
                v19 = RtlUnicodeStringToInteger(&String2, 0, &Value);
                if ( v19 < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v34 = 32;
                  goto LABEL_91;
                }
                v19 = Value;
                if ( Value > 0xF )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v34 = 33;
                  goto LABEL_91;
                }
                v29 = v47[1];
                *(_WORD *)&Pool2[v22 + 12] = Value;
                v19 = 0;
                String2 = 0LL;
                if ( v29 && (v41 = 0LL, v19 = RtlStringLengthWorkerW(v29, 0x7FFFuLL, &v41), v18 = v19, v19 >= 0) )
                {
                  String2.Buffer = v30;
                  String2.Length = 2 * v41;
                  String2.MaximumLength = 2 * v41 + 2;
                }
                else
                {
                  v18 = v19;
                  if ( v19 < 0 )
                  {
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      break;
                    v34 = 34;
                    goto LABEL_91;
                  }
                }
                if ( RtlEqualUnicodeString(&g_Video, &String2, 1u) == 1 )
                {
                  *(_DWORD *)&Pool2[v22 + 16] = 1;
                  goto LABEL_62;
                }
                if ( RtlEqualUnicodeString(&g_Voice, &String2, 1u) == 1 )
                {
                  *(_DWORD *)&Pool2[v22 + 16] = 2;
                  goto LABEL_62;
                }
                if ( RtlEqualUnicodeString(&g_Interactive, &String2, 1u) == 1 )
                {
                  *(_DWORD *)&Pool2[v22 + 16] = 3;
LABEL_62:
                  v32 = ++v39;
LABEL_75:
                  LODWORD(pcchLength) = pcchLength + 1;
                  if ( (unsigned int)pcchLength < v43 )
                    continue;
                  if ( v32 )
                  {
                    if ( v18 >= 0 )
                    {
                      *(_QWORD *)(a1 + 464) = Pool2;
                      *(_DWORD *)(a1 + 472) = v32;
                      return;
                    }
                    break;
                  }
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v35 = 36;
LABEL_113:
                  LOBYTE(v17) = 2;
                  WPP_RECORDER_SF_(
                    *(_QWORD *)(a1 + 392),
                    v17,
                    8,
                    v35,
                    (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
                  break;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v33 = 35;
                  goto LABEL_73;
                }
LABEL_74:
                v32 = v39;
                goto LABEL_75;
              }
              if ( RtlEqualUnicodeString(&g_InterruptIn, &String2, 1u) == 1
                || RtlEqualUnicodeString(&g_InterruptOut, &String2, 1u) == 1
                || RtlEqualUnicodeString(&g_IsochronousIn, &String2, 1u) == 1
                || RtlEqualUnicodeString(&g_IsochronousOut, &String2, 1u) == 1 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_74;
                v33 = 30;
              }
              else
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_74;
                v33 = 29;
              }
LABEL_73:
              WPP_RECORDER_SF_S(*(_QWORD *)(a1 + 392), v17, v31, v33, v36, (__int64)String2.Buffer);
              goto LABEL_74;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v34 = 23;
              goto LABEL_91;
            }
          }
        }
        break;
      }
LABEL_114:
      ExFreePoolWithTag(Pool2, 0x43627355u);
      return;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 16;
LABEL_122:
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), 2, 8, v12, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
  }
}
