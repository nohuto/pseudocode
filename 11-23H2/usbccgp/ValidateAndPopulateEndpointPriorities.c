/*
 * XREFs of ValidateAndPopulateEndpointPriorities @ 0x1C000E978
 * Callers:
 *     QueryEndpointPriorities @ 0x1C000E814 (QueryEndpointPriorities.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C000DAD0 (__security_check_cookie.c)
 *     RtlStringLengthWorkerW @ 0x1C000E930 (RtlStringLengthWorkerW.c)
 *     WPP_RECORDER_SF_S @ 0x1C000F2A8 (WPP_RECORDER_SF_S.c)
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
  _WORD *Pool2; // r13
  int v12; // r9d
  wchar_t *v13; // rax
  STRSAFE_PCNZWCH *v14; // r12
  unsigned int i; // r15d
  wchar_t *v16; // rax
  int v17; // edx
  int v18; // eax
  ULONG v19; // edx
  wchar_t *v20; // r11
  __int64 v21; // r12
  wchar_t *v22; // r11
  __int16 v23; // dx
  wchar_t *v24; // r11
  wchar_t *v25; // r11
  int v26; // eax
  wchar_t *v27; // r11
  const wchar_t *v28; // r11
  wchar_t *v29; // r11
  int v30; // r8d
  int v31; // r9d
  int v32; // r9d
  int v33; // r9d
  int v34; // [rsp+20h] [rbp-E0h]
  __int64 v35; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING String2; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Value; // [rsp+40h] [rbp-C0h] BYREF
  size_t v38; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v39; // [rsp+50h] [rbp-B0h]
  size_t pcchLength; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v41; // [rsp+60h] [rbp-A0h]
  wchar_t *Str; // [rsp+68h] [rbp-98h]
  STRSAFE_PCNZWCH psz[2]; // [rsp+70h] [rbp-90h] BYREF
  STRSAFE_PCNZWCH v44[2]; // [rsp+80h] [rbp-80h]
  STRSAFE_PCNZWCH v45[2]; // [rsp+90h] [rbp-70h]
  char v46; // [rsp+A0h] [rbp-60h] BYREF

  v3 = (unsigned __int64)a3 >> 1;
  Value = 0;
  *(_QWORD *)&String2.Length = 6553600LL;
  String2.Buffer = (wchar_t *)&v46;
  LODWORD(v5) = 0;
  v6 = a2;
  Str = a2;
  *(_OWORD *)psz = 0LL;
  pcchLength = 0LL;
  *(_OWORD *)v44 = 0LL;
  v39 = 0;
  *(_OWORD *)v45 = 0LL;
  if ( *a2 )
  {
    do
    {
      if ( v3 > 0x7FFFFFFF )
      {
        v7 = -1073741811;
LABEL_115:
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
        goto LABEL_115;
      v5 = (unsigned int)(v5 + 1);
      v41 = v5;
      v9 = v8 - pcchLength;
      if ( !v9 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = 15;
          goto LABEL_119;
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
      Pool2 = (_WORD *)ExAllocatePool2(64LL, 20 * v5, 1130525525LL);
      if ( !Pool2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = 17;
          goto LABEL_119;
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
              goto LABEL_111;
            v33 = 18;
            goto LABEL_110;
          }
          *v16 = 0;
          v13 = v16 + 1;
          *v14++ = v13;
        }
        Str = wcschr(v13, 0) + 1;
        String2 = 0LL;
        if ( !psz[0] )
          goto LABEL_19;
        v38 = 0LL;
        v18 = RtlStringLengthWorkerW(psz[0], 0x7FFFuLL, &v38);
        if ( v18 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            break;
          v32 = 19;
          goto LABEL_90;
        }
        String2.Buffer = v20;
        String2.Length = 2 * v38;
        String2.MaximumLength = 2 * v38 + 2;
LABEL_19:
        if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
        {
          v21 = v39;
          Pool2[10 * v39] = -1;
          goto LABEL_24;
        }
        v18 = RtlUnicodeStringToInteger(&String2, 0, &Value);
        if ( v18 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v32 = 20;
            goto LABEL_90;
          }
        }
        else
        {
          v19 = Value;
          if ( Value - 1 > 0xFE )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v32 = 21;
              LODWORD(v35) = Value;
              goto LABEL_99;
            }
          }
          else
          {
            v21 = v39;
            Pool2[10 * v39] = Value;
LABEL_24:
            String2 = 0LL;
            if ( psz[1] )
            {
              v38 = 0LL;
              v18 = RtlStringLengthWorkerW(psz[1], 0x7FFFuLL, &v38);
              if ( v18 >= 0 )
              {
                String2.Buffer = v22;
                String2.Length = 2 * v38;
                String2.MaximumLength = 2 * v38 + 2;
                goto LABEL_27;
              }
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                break;
              v32 = 22;
LABEL_90:
              LODWORD(v35) = v18;
LABEL_99:
              LOBYTE(v19) = 2;
              WPP_RECORDER_SF_d(
                *(_QWORD *)(a1 + 392),
                v19,
                8,
                v32,
                (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
                v35,
                *(_QWORD *)&String2.Length,
                String2.Buffer);
              break;
            }
LABEL_27:
            if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
            {
              v23 = -1;
              goto LABEL_32;
            }
            v18 = RtlUnicodeStringToInteger(&String2, 0, &Value);
            if ( v18 >= 0 )
            {
              if ( (int)Value > 255 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  break;
                v32 = 24;
                LODWORD(v35) = Value;
                goto LABEL_99;
              }
              v23 = Value + *(unsigned __int8 *)(*(_QWORD *)(a1 + 240) + 5LL);
LABEL_32:
              Pool2[10 * v21 + 1] = v23;
              String2 = 0LL;
              if ( v44[0] )
              {
                v38 = 0LL;
                v18 = RtlStringLengthWorkerW(v44[0], 0x7FFFuLL, &v38);
                if ( v18 < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v32 = 25;
                  goto LABEL_90;
                }
                String2.Buffer = v24;
                String2.Length = 2 * v38;
                String2.MaximumLength = 2 * v38 + 2;
              }
              if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
              {
                Pool2[10 * v21 + 1] = -1;
              }
              else
              {
                v18 = RtlUnicodeStringToInteger(&String2, 0, &Value);
                if ( v18 < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v32 = 26;
                  goto LABEL_90;
                }
                v18 = Value;
                if ( Value > 0xFF )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v32 = 27;
                  goto LABEL_90;
                }
                Pool2[10 * v21 + 2] = Value;
              }
              String2 = 0LL;
              if ( v44[1] )
              {
                v38 = 0LL;
                v18 = RtlStringLengthWorkerW(v44[1], 0x7FFFuLL, &v38);
                if ( v18 < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v32 = 28;
                  goto LABEL_90;
                }
                String2.Buffer = v25;
                String2.Length = 2 * v38;
                String2.MaximumLength = 2 * v38 + 2;
              }
              if ( RtlEqualUnicodeString(&g_BulkIn, &String2, 1u) == 1 )
              {
                v26 = 0;
                goto LABEL_47;
              }
              if ( RtlEqualUnicodeString(&g_BulkOut, &String2, 1u) == 1 )
              {
                v26 = 1;
LABEL_47:
                *(_DWORD *)&Pool2[10 * v21 + 4] = v26;
                String2 = 0LL;
                if ( v45[0] )
                {
                  v38 = 0LL;
                  v18 = RtlStringLengthWorkerW(v45[0], 0x7FFFuLL, &v38);
                  if ( v18 < 0 )
                  {
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      break;
                    v32 = 31;
                    goto LABEL_90;
                  }
                  String2.Buffer = v27;
                  String2.Length = 2 * v38;
                  String2.MaximumLength = 2 * v38 + 2;
                }
                v18 = RtlUnicodeStringToInteger(&String2, 0, &Value);
                if ( v18 < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v32 = 32;
                  goto LABEL_90;
                }
                v18 = Value;
                if ( Value > 0xF )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v32 = 33;
                  goto LABEL_90;
                }
                v28 = v45[1];
                Pool2[10 * v21 + 6] = Value;
                String2 = 0LL;
                if ( v28 )
                {
                  v38 = 0LL;
                  v18 = RtlStringLengthWorkerW(v28, 0x7FFFuLL, &v38);
                  if ( v18 < 0 )
                  {
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      break;
                    v32 = 34;
                    goto LABEL_90;
                  }
                  String2.Buffer = v29;
                  String2.Length = 2 * v38;
                  String2.MaximumLength = 2 * v38 + 2;
                }
                if ( RtlEqualUnicodeString(&g_Video, &String2, 1u) == 1 )
                {
                  *(_DWORD *)&Pool2[10 * v21 + 8] = 1;
                  goto LABEL_61;
                }
                if ( RtlEqualUnicodeString(&g_Voice, &String2, 1u) == 1 )
                {
                  *(_DWORD *)&Pool2[10 * v21 + 8] = 2;
                  goto LABEL_61;
                }
                if ( RtlEqualUnicodeString(&g_Interactive, &String2, 1u) == 1 )
                {
                  *(_DWORD *)&Pool2[10 * v21 + 8] = 3;
LABEL_61:
                  LODWORD(v21) = v21 + 1;
                  v39 = v21;
LABEL_73:
                  LODWORD(pcchLength) = pcchLength + 1;
                  if ( (unsigned int)pcchLength < v41 )
                    continue;
                  if ( (_DWORD)v21 )
                  {
                    *(_QWORD *)(a1 + 464) = Pool2;
                    *(_DWORD *)(a1 + 472) = v21;
                    return;
                  }
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v33 = 36;
LABEL_110:
                    LOBYTE(v17) = 2;
                    WPP_RECORDER_SF_(
                      *(_QWORD *)(a1 + 392),
                      v17,
                      8,
                      v33,
                      (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
                    break;
                  }
                  break;
                }
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_73;
                v31 = 35;
              }
              else if ( RtlEqualUnicodeString(&g_InterruptIn, &String2, 1u) == 1
                     || RtlEqualUnicodeString(&g_InterruptOut, &String2, 1u) == 1
                     || RtlEqualUnicodeString(&g_IsochronousIn, &String2, 1u) == 1
                     || RtlEqualUnicodeString(&g_IsochronousOut, &String2, 1u) == 1 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_73;
                v31 = 30;
              }
              else
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_73;
                v31 = 29;
              }
              WPP_RECORDER_SF_S(*(_QWORD *)(a1 + 392), v17, v30, v31, v34, (__int64)String2.Buffer);
              goto LABEL_73;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v32 = 23;
              goto LABEL_90;
            }
          }
        }
        break;
      }
LABEL_111:
      ExFreePoolWithTag(Pool2, 0x43627355u);
      return;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 16;
LABEL_119:
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), 2, 8, v12, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
  }
}
