/*
 * XREFs of NtfsBuildCorruptionDescriptionString
 * Callers:
 *     NtfsEventLogCorruption
 * Callees:
 *     NtfsBuildAttributeString
 *     NtfsBuildPathNameForEventLog
 *     NtfsFormatMessage
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsBuildCorruptionDescriptionString(__int64 a1, __int64 a2, WCHAR **a3, _DWORD *a4)
{
  _DWORD *v4; // rbx
  WCHAR *PoolWithTag; // rdx
  __int64 v9; // r8
  signed int v10; // edi
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // rax
  ULONG v24; // ecx
  __int64 v25; // rdi
  __int64 v26; // rax
  __int64 v27; // r15
  __int64 v28; // r14
  __int64 v29; // rsi
  __int64 v30; // rbx
  __int64 v31; // r8
  __int64 v32; // rbx
  __int64 v33; // rax
  ULONG v34; // ecx
  int v35; // eax
  ULONG v36; // ecx
  __int64 v37; // rbx
  ULONG v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  __int64 v47; // rbx
  int v48; // edx
  int v49; // r8d
  __int64 v50; // rax
  __int64 v51; // r9
  __int64 v52; // rbx
  __int64 v53; // rax
  __int64 v54; // rdi
  __int64 v55; // rbx
  __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // rbx
  int v60; // [rsp+20h] [rbp-C8h]
  __int64 v61; // [rsp+20h] [rbp-C8h]
  int v62; // [rsp+20h] [rbp-C8h]
  int v63; // [rsp+20h] [rbp-C8h]
  UNICODE_STRING *v64; // [rsp+30h] [rbp-B8h]
  __int64 v65; // [rsp+38h] [rbp-B0h]
  char v66[4]; // [rsp+60h] [rbp-88h] BYREF
  signed int v67; // [rsp+64h] [rbp-84h]
  ULONG v68; // [rsp+68h] [rbp-80h] BYREF
  _DWORD v69[3]; // [rsp+6Ch] [rbp-7Ch] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-70h] BYREF
  UNICODE_STRING v71; // [rsp+88h] [rbp-60h] BYREF
  __int64 v72; // [rsp+98h] [rbp-50h]
  UNICODE_STRING v73; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v74; // [rsp+F8h] [rbp+10h] BYREF
  WCHAR **v75; // [rsp+100h] [rbp+18h]
  _DWORD *v76; // [rsp+108h] [rbp+20h]

  v76 = a4;
  v75 = a3;
  v4 = a4;
  v67 = 0;
  v68 = 0;
  *(_QWORD *)&v69[1] = 0LL;
  v72 = 0LL;
  DestinationString = 0LL;
  v73 = 0LL;
  LOBYTE(v74) = 0;
  LOBYTE(v69[0]) = 0;
  v71 = 0LL;
  v66[0] = 0;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, 0x10000uLL, 'cFtN');
  *a3 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v10 = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      v67 = v10;
      goto LABEL_77;
    }
    v11 = 4335341;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    goto LABEL_5;
  }
  v12 = *(unsigned __int16 *)(a2 + 24);
  if ( v12 > 0xA )
  {
    v39 = v12 - 11;
    if ( v39 )
    {
      v40 = v39 - 1;
      if ( v40 )
      {
        v41 = v40 - 1;
        if ( v41 )
        {
          v42 = v41 - 1;
          if ( v42 )
          {
            v43 = v42 - 1;
            if ( v43 )
            {
              v44 = v43 - 1;
              if ( !v44 )
              {
                v54 = *(_QWORD *)(a2 + 32);
                *(_QWORD *)&v69[1] = v54;
                NtfsBuildPathNameForEventLog(a1, v54, v9, 0, v60, &DestinationString, &v74);
                v72 = *(_QWORD *)(a2 + 40);
                v55 = v72;
                NtfsBuildPathNameForEventLog(a1, v54, v56, 0, v63, &v73, v69);
                v22 = NtfsFormatMessage(0x2100u, *a3, 0x10000u, &v68, v54, &DestinationString, v55, &v73);
                goto LABEL_75;
              }
              v45 = v44 - 1;
              if ( v45 )
              {
                v46 = v45 - 1;
                if ( v46 )
                {
                  if ( v46 != 1 )
                  {
                    goto LABEL_48;
                  }
                  v47 = *(_QWORD *)(a2 + 32);
                  *(_QWORD *)&v69[1] = v47;
                  NtfsBuildPathNameForEventLog(a1, v47, v9, 0, v60, &DestinationString, &v74);
                  v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v71, v66);
                  v67 = v10;
                  if ( v10 >= 0 )
                  {
                    v48 = *(unsigned __int8 *)(a2 + 45);
                    v49 = *(_DWORD *)((unsigned int)(2 * v48 + 14) + a2 + 32);
                    if ( v49 )
                    {
                      v51 = *(_QWORD *)((unsigned int)(2 * v48 + 18) + a2 + 32);
                      v50 = *(_QWORD *)((unsigned int)(2 * v48 + 18) + 8LL * (unsigned int)(v49 - 1) + a2 + 32);
                    }
                    else
                    {
                      v50 = -1LL;
                      v51 = -1LL;
                    }
                    v22 = NtfsFormatMessage(
                            0x2130u,
                            *a3,
                            0x10000u,
                            &v68,
                            v47,
                            &DestinationString,
                            &v71,
                            *(_DWORD *)((unsigned int)(2 * v48 + 14) + a2 + 32),
                            v51,
                            v50);
                    goto LABEL_75;
                  }
                }
                else
                {
                  v52 = *(_QWORD *)(a2 + 32);
                  *(_QWORD *)&v69[1] = v52;
                  NtfsBuildPathNameForEventLog(a1, v52, v9, 0, v60, &DestinationString, &v74);
                  v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v71, v66);
                  v67 = v10;
                  if ( v10 >= 0 )
                  {
                    v22 = NtfsFormatMessage(
                            0x2120u,
                            *a3,
                            0x10000u,
                            &v68,
                            v52,
                            &DestinationString,
                            &v71,
                            *(_DWORD *)(2 * (unsigned int)*(unsigned __int8 *)(a2 + 45) + 22 + a2 + 32),
                            *(_QWORD *)(2 * (unsigned int)*(unsigned __int8 *)(a2 + 45) + 14 + a2 + 32));
                    goto LABEL_75;
                  }
                }
              }
              else
              {
                v32 = *(_QWORD *)(a2 + 32);
                *(_QWORD *)&v69[1] = v32;
                NtfsBuildPathNameForEventLog(a1, v32, v9, 0, v60, &DestinationString, &v74);
                v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v71, v66);
                v67 = v10;
                if ( v10 >= 0 )
                {
                  v53 = *(unsigned __int8 *)(a2 + 45);
                  v65 = *(_QWORD *)(a2 + 2 * v53 + 54);
                  v64 = *(UNICODE_STRING **)(a2 + 2 * v53 + 46);
                  v34 = 8464;
                  goto LABEL_25;
                }
              }
            }
            else
            {
              v32 = *(_QWORD *)(a2 + 32);
              *(_QWORD *)&v69[1] = v32;
              NtfsBuildPathNameForEventLog(a1, v32, v9, 0, v60, &DestinationString, &v74);
              v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v71, v66);
              v67 = v10;
              if ( v10 >= 0 )
              {
                if ( *(_DWORD *)(a2 + 36) )
                {
                  v57 = *(_QWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 58);
                  v72 = v57;
                }
                else
                {
                  WORD2(v72) = -1;
                  LODWORD(v72) = -1;
                  v57 = v72;
                }
                v65 = v57;
                v64 = &v71;
                v34 = 8432;
                goto LABEL_25;
              }
            }
          }
          else
          {
            v37 = *(_QWORD *)(a2 + 32);
            *(_QWORD *)&v69[1] = v37;
            NtfsBuildPathNameForEventLog(a1, v37, v9, 0, v60, &DestinationString, &v74);
            v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v71, v66);
            v67 = v10;
            if ( v10 >= 0 )
            {
              v38 = 8416;
              goto LABEL_74;
            }
          }
        }
        else
        {
          v37 = *(_QWORD *)(a2 + 32);
          *(_QWORD *)&v69[1] = v37;
          NtfsBuildPathNameForEventLog(a1, v37, v9, 0, v60, &DestinationString, &v74);
          v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v71, v66);
          v67 = v10;
          if ( v10 >= 0 )
          {
            v38 = 8400;
            goto LABEL_74;
          }
        }
      }
      else
      {
        v58 = *(_QWORD *)(a2 + 32);
        *(_QWORD *)&v69[1] = v58;
        NtfsBuildPathNameForEventLog(a1, v58, v9, 0, v60, &DestinationString, &v74);
        v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v71, v66);
        v67 = v10;
        if ( v10 >= 0 )
        {
          v22 = NtfsFormatMessage(
                  0x20C0u,
                  *a3,
                  0x10000u,
                  &v68,
                  v58,
                  &DestinationString,
                  &v71,
                  *(_QWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 46),
                  *(_QWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 54),
                  *(_DWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 66));
          goto LABEL_75;
        }
      }
    }
    else
    {
      v37 = *(_QWORD *)(a2 + 32);
      *(_QWORD *)&v69[1] = v37;
      NtfsBuildPathNameForEventLog(a1, v37, v9, 0, v60, &DestinationString, &v74);
      v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v71, v66);
      v67 = v10;
      if ( v10 >= 0 )
      {
        v38 = 8368;
        goto LABEL_74;
      }
    }
  }
  else
  {
    if ( v12 != 10 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( !v15 )
          {
            *(_QWORD *)&v69[1] = *(_QWORD *)(a2 + 32);
            NtfsBuildPathNameForEventLog(a1, *(__int64 *)&v69[1], v9, 0, v60, &DestinationString, &v74);
            v22 = NtfsFormatMessage(0x2030u, *a3, 0x10000u, &v68, *(_QWORD *)&v69[1], &DestinationString);
            goto LABEL_75;
          }
          v16 = v15 - 1;
          if ( !v16 )
          {
            if ( *(_DWORD *)(a2 + 32) )
            {
              v23 = *(_QWORD *)(a2 + 36);
              *(_QWORD *)&v69[1] = v23;
            }
            else
            {
              LOWORD(v69[2]) = -1;
              v69[1] = -1;
              v23 = *(_QWORD *)&v69[1];
            }
            v24 = 8256;
            goto LABEL_31;
          }
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( v18 )
            {
              v19 = v18 - 1;
              if ( v19 )
              {
                v20 = v19 - 1;
                if ( v20 )
                {
                  if ( v20 == 1 )
                  {
                    if ( *(_DWORD *)(a2 + 36) )
                    {
                      v21 = *(_QWORD *)(a2 + 40);
                      *(_QWORD *)&v69[1] = v21;
                    }
                    else
                    {
                      LOWORD(v69[2]) = -1;
                      v69[1] = -1;
                      v21 = *(_QWORD *)&v69[1];
                    }
                    NtfsBuildPathNameForEventLog(a1, v21, v9, 0, v60, &DestinationString, &v74);
                    LODWORD(v61) = *(_DWORD *)(a2 + 32);
                    v22 = NtfsFormatMessage(0x2090u, *a3, 0x10000u, &v68, v61, v21, &DestinationString);
                    goto LABEL_75;
                  }
LABEL_48:
                  v10 = -1073741811;
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_5;
                  }
                  v11 = 4335921;
                  goto LABEL_4;
                }
                v23 = *(_QWORD *)(a2 + 32);
                v24 = 8320;
                goto LABEL_31;
              }
              v25 = *(_QWORD *)(a2 + 32);
              *(_QWORD *)&v69[1] = v25;
              NtfsBuildPathNameForEventLog(a1, v25, v9, 0, v60, &DestinationString, &v74);
              v26 = *(unsigned __int8 *)(a2 + 45);
              v27 = *(_QWORD *)(a2 + 2 * v26 + 46);
              v28 = *(_QWORD *)(a2 + 2 * v26 + 54);
              v29 = a2 + 2 * v26;
              v30 = *(_QWORD *)(v29 + 66);
              v72 = v30;
              NtfsBuildPathNameForEventLog(a1, v30, v31, 0, v62, &v73, v69);
              v22 = NtfsFormatMessage(
                      0x2070u,
                      *a3,
                      0x10000u,
                      &v68,
                      v25,
                      &DestinationString,
                      v27,
                      v28,
                      v30,
                      &v73,
                      *(_QWORD *)(v29 + 2LL * *(unsigned __int8 *)(v29 + 79) + 80),
                      *(_QWORD *)(v29 + 2LL * *(unsigned __int8 *)(v29 + 79) + 88));
LABEL_75:
              v10 = v22;
              v67 = v22;
              goto LABEL_76;
            }
            v23 = *(_QWORD *)(a2 + 32);
            v24 = 8288;
LABEL_31:
            v35 = NtfsFormatMessage(v24, PoolWithTag, 0x10000u, &v68, v23);
LABEL_36:
            v10 = v35;
            v67 = v35;
            goto LABEL_77;
          }
          v32 = *(_QWORD *)(a2 + 32);
          *(_QWORD *)&v69[1] = v32;
          NtfsBuildPathNameForEventLog(a1, v32, v9, 0, v60, &DestinationString, &v74);
          v33 = *(unsigned __int8 *)(a2 + 45);
          v65 = *(_QWORD *)(a2 + 2 * v33 + 54);
          v64 = *(UNICODE_STRING **)(a2 + 2 * v33 + 46);
          v34 = 8272;
LABEL_25:
          v22 = NtfsFormatMessage(v34, *a3, 0x10000u, &v68, v32, &DestinationString, v64, v65);
          goto LABEL_75;
        }
        v36 = 8224;
      }
      else
      {
        v36 = 8208;
      }
      v35 = NtfsFormatMessage(v36, PoolWithTag, 0x10000u, &v68);
      goto LABEL_36;
    }
    v37 = *(_QWORD *)(a2 + 32);
    *(_QWORD *)&v69[1] = v37;
    NtfsBuildPathNameForEventLog(a1, v37, v9, 0, v60, &DestinationString, &v74);
    v10 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v71, v66);
    v67 = v10;
    if ( v10 >= 0 )
    {
      v38 = 8352;
LABEL_74:
      v22 = NtfsFormatMessage(v38, *a3, 0x10000u, &v68, v37, &DestinationString, &v71);
      goto LABEL_75;
    }
  }
LABEL_76:
  v4 = v76;
LABEL_77:
  if ( v66[0] )
  {
    ExFreePoolWithTag(v71.Buffer, 0);
  }
  if ( LOBYTE(v69[0]) )
  {
    ExFreePoolWithTag(v73.Buffer, 0);
  }
  if ( (_BYTE)v74 )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( v10 < 0 )
  {
    if ( *a3 )
    {
      ExFreePoolWithTag(*a3, 0);
      *a3 = 0LL;
    }
    v68 = 0;
  }
  if ( v4 )
  {
    *v4 = v68;
  }
  return (unsigned int)v10;
}
