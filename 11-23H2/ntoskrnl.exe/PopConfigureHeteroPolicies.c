/*
 * XREFs of PopConfigureHeteroPolicies
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     __security_check_cookie
 *     KeConfigureHeteroPolicy
 *     memset
 *     PopCapturePlatformRole
 *     PopConfigureHeteroThresholds
 *     PpmHeteroComputeBias
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

char __fastcall PopConfigureHeteroPolicies(int a1, char a2, unsigned __int8 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdi
  __int64 v7; // r12
  int v8; // eax
  __m128i si128; // xmm0
  int v10; // ecx
  unsigned int v11; // eax
  int *v12; // rcx
  __int64 v13; // r8
  int v14; // edx
  int v15; // r9d
  _BYTE *v16; // r10
  int v17; // r8d
  __int64 v18; // rsi
  __int64 v19; // r11
  __int64 v20; // rdx
  __int64 *v21; // rax
  int v22; // eax
  __m128i v23; // xmm0
  wchar_t **v24; // rdi
  __int64 v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rcx
  int v29; // edx
  int v30; // edi
  int v31; // ecx
  int v32; // r8d
  int v33; // ecx
  _DWORD *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  char v37; // al
  _DWORD *v38; // r9
  int *v39; // r10
  __int64 v40; // r11
  char v41; // cl
  char v42; // dl
  int v43; // eax
  bool v44; // zf
  int v45; // edx
  int v46; // eax
  int v47; // eax
  unsigned int v48; // eax
  int v49; // esi
  char v50; // r8
  char v51; // r9
  int v52; // edi
  int v53; // edi
  __m128i *v54; // rsi
  __int64 v55; // r14
  int *v56; // rdi
  char v57; // cl
  char v58; // r11
  __int64 v59; // rdx
  int v60; // eax
  char v61; // cl
  char v62; // r8
  char v63; // r9
  char v64; // r11
  char v65; // r10
  __m128i *v66; // rdi
  __int64 i; // rcx
  char result; // al
  __int32 v69; // ecx
  __int64 v71; // [rsp+38h] [rbp-C8h]
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING ValueName; // [rsp+98h] [rbp-68h] BYREF
  _DWORD v78[28]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 KeyValueInformation; // [rsp+120h] [rbp+20h] BYREF
  __m128i v80; // [rsp+130h] [rbp+30h] BYREF
  __int64 v81; // [rsp+140h] [rbp+40h]
  int v82; // [rsp+148h] [rbp+48h]

  v3 = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  Handle = 0LL;
  WORD2(v6) = 0;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  KeyValueInformation = 0LL;
  ValueName = 0LL;
  memset(v78, 0, 0x68uLL);
  v78[0] = 5;
  v7 = 7LL;
  if ( a1 == 3 )
  {
    v78[15] = 8;
    v8 = PopCapturePlatformRole();
    if ( v8 == 2 || v8 == 8 )
    {
      v78[15] = 10;
    }
    v78[16] = 5200;
    v78[17] = 55;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&v78[1] = si128;
    v78[4] = 2;
    v78[2] = 2;
    *(__m128i *)&v78[5] = si128;
    *(__m128i *)&v78[9] = si128;
    *(_QWORD *)&v78[13] = si128.m128i_i64[0];
  }
  else
  {
    v78[16] = 100;
    v78[15] = 10;
    v10 = 7;
    if ( (unsigned int)(a1 - 5) <= 1 )
    {
      v10 = 23;
    }
    v78[17] = v10;
    if ( a1 == 1 || a1 == 2 || (unsigned int)(a1 - 5) < 2 )
    {
      v11 = 0;
      v12 = &v78[1];
      do
      {
        v13 = 2LL;
        do
        {
          if ( v11 == 4 || v11 <= 1 )
          {
            v14 = 2;
          }
          else
          {
            v14 = 3;
          }
          *v12++ = v14;
          --v13;
        }
        while ( v13 );
        ++v11;
      }
      while ( v11 < 7 );
    }
    else
    {
      memset(&v78[1], 0, 56);
    }
  }
  v15 = 5;
  v16 = &unk_140C0CD04;
  v17 = 5;
  v18 = 7LL;
  do
  {
    v19 = *((unsigned int *)v16 - 1);
    if ( !*v16 )
    {
      v15 = 5;
      v17 = 5;
    }
    switch ( (_DWORD)v19 )
    {
      case 0:
        goto LABEL_35;
      case 1:
        v20 = PpmEntryLevelPerfProfile;
        break;
      case 2:
        v20 = PpmBackgroundProfile;
        break;
      case 3:
        v20 = PpmMultimediaQosProfile;
        if ( PpmMultimediaQosProfile )
        {
LABEL_32:
          v21 = (__int64 *)(440LL * dword_140C3D8AC + v20 + 40);
          v6 = *v21;
          v71 = *v21;
          goto LABEL_36;
        }
LABEL_35:
        v21 = &PpmCurrentProfile[55 * dword_140C3D8AC + 5];
        WORD2(v71) = WORD2(v6) | 0x1800;
        WORD2(v6) |= 0x1800u;
        goto LABEL_36;
      case 4:
        goto LABEL_35;
      case 5:
        v20 = PpmEcoQosProfile;
        break;
      case 6:
        v20 = PpmUtilityQosProfile;
        break;
      default:
        goto LABEL_35;
    }
    if ( v20 )
    {
      goto LABEL_32;
    }
    v21 = 0LL;
    WORD2(v71) = 0;
    WORD2(v6) = 0;
LABEL_36:
    if ( (v71 & 0x100000000000LL) != 0 )
    {
      v15 = *((_DWORD *)v21 + 106);
    }
    if ( (v71 & 0x80000000000LL) != 0 )
    {
      v17 = *((_DWORD *)v21 + 107);
    }
    if ( v15 != 5 )
    {
      v78[2 * v19 + 1] = v15;
    }
    if ( v17 != 5 )
    {
      v78[2 * v19 + 2] = v17;
    }
    v16 += 8;
    --v18;
  }
  while ( v18 );
  v22 = v78[16];
  if ( HIDWORD(PpmCurrentProfile[55 * dword_140C3D8AC + 57]) )
  {
    v22 = HIDWORD(PpmCurrentProfile[55 * dword_140C3D8AC + 57]);
  }
  v78[16] = v22;
  if ( a2 )
  {
    v23 = _mm_load_si128((const __m128i *)&_xmm);
    qword_140C3C0B4 = v23.m128i_i64[0];
    xmmword_140C3C084 = (__int128)v23;
    PopHeteroLegacyOverride = 5;
    xmmword_140C3C094 = (__int128)v23;
    qword_140C3C0BC = 0LL;
    xmmword_140C3C0A4 = (__int128)v23;
    dword_140C3C0C4 = -1;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\MACHINE\\SYSTEM\\CurrentControlSet\\Control");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_ENUMERATE_SUB_KEYS, &ObjectAttributes) >= 0 )
    {
      v24 = &off_140A7BFF8;
      ObjectAttributes.RootDirectory = KeyHandle;
      v25 = 7LL;
      do
      {
        RtlInitUnicodeString(&DestinationString, *(v24 - 1));
        if ( ZwOpenKey(&Handle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0 )
        {
          RtlInitUnicodeString(&ValueName, *v24);
          if ( ZwQueryValueKey(
                 Handle,
                 &ValueName,
                 KeyValuePartialInformationAlign64,
                 &KeyValueInformation,
                 0x10u,
                 &ResultLength) >= 0
            && (_DWORD)KeyValueInformation == 4 )
          {
            *(int *)((char *)&PopHeteroLegacyOverride + *((unsigned int *)v24 + 2)) = DWORD2(KeyValueInformation);
          }
          ZwClose(Handle);
        }
        v24 += 3;
        --v25;
      }
      while ( v25 );
      ZwClose(KeyHandle);
    }
  }
  v26 = 0LL;
  v27 = 7LL;
  do
  {
    v28 = 2LL;
    do
    {
      v29 = *(_DWORD *)((char *)&xmmword_140C3C084 + v26 * 4);
      if ( v29 != 5 )
      {
        v78[v26 + 1] = v29;
      }
      ++v26;
      --v28;
    }
    while ( v28 );
    --v27;
  }
  while ( v27 );
  v30 = v78[0];
  if ( PopHeteroLegacyOverride != 5 )
  {
    v30 = PopHeteroLegacyOverride;
  }
  v31 = v78[15];
  v32 = v78[17];
  if ( (_DWORD)qword_140C3C0BC )
  {
    v31 = qword_140C3C0BC;
  }
  v78[15] = v31;
  v33 = v78[16];
  if ( HIDWORD(qword_140C3C0BC) )
  {
    v33 = HIDWORD(qword_140C3C0BC);
  }
  v78[0] = v30;
  v78[16] = v33;
  if ( dword_140C3C0C4 != -1 )
  {
    v32 = dword_140C3C0C4;
  }
  v78[17] = v32;
  if ( PpmPerfBootHeteroPolicyOverrideEnabled )
  {
    v34 = &v78[1];
    v35 = 7LL;
    do
    {
      v36 = 2LL;
      do
      {
        if ( *v34 == 3 )
        {
          *v34 = 4;
        }
        ++v34;
        --v36;
      }
      while ( v36 );
      --v35;
    }
    while ( v35 );
    v32 = v78[17];
    v30 = v78[0];
  }
  v37 = 1;
  v38 = &v78[1];
  v39 = &v78[2];
  v40 = 7LL;
  do
  {
    v41 = v37;
    v42 = 0;
    v43 = *v39;
    v39 += 2;
    v44 = *v38 == v43;
    v38 += 2;
    if ( v44 )
    {
      v42 = v41;
    }
    v37 = v42;
    --v40;
  }
  while ( v40 );
  if ( v42 )
  {
    v78[17] = v32 & 0xFFFFFFFB;
  }
  v45 = PpmPerfQosTransitionHysteresisOverride;
  v46 = PpmPerfQosTransitionHysteresisOverride;
  if ( PpmPerfQosTransitionHysteresisOverride == -1 )
  {
    v46 = PpmPerfQosTransitionHysteresis;
  }
  if ( v46 )
  {
    v47 = KeMinimumIncrement;
    if ( 10 * PpmPerfQosTransitionHysteresis > (unsigned int)KeMinimumIncrement )
    {
      v47 = 10 * PpmPerfQosTransitionHysteresis;
    }
    v78[18] = v47;
  }
  v48 = PpmPerfQosTransitionHysteresisOverride;
  if ( PpmPerfQosTransitionHysteresisOverride == -1 )
  {
    v48 = PpmPerfQosTransitionHysteresis;
  }
  if ( v48 <= 0x1F4 )
  {
    v45 = 500;
  }
  else if ( PpmPerfQosTransitionHysteresisOverride == -1 )
  {
    v45 = PpmPerfQosTransitionHysteresis;
  }
  PpmPerfQosIdleExpirationTimeout = (unsigned int)(10 * v45);
  if ( ((a1 - 1) & 0xFFFFFFFA) != 0 )
  {
    v49 = 1;
    v80 = _mm_load_si128((const __m128i *)&_xmm);
    v81 = v80.m128i_i64[0];
    v82 = _mm_cvtsi128_si32(v80);
  }
  else
  {
    v50 = 0;
    v51 = 0;
    if ( v30 )
    {
      v52 = v30 - 2;
      if ( v52 )
      {
        v53 = v52 - 2;
        if ( v53 )
        {
          if ( v53 == 1 )
          {
            v54 = &v80;
            v55 = 7LL;
            v56 = &v78[1];
            do
            {
              v57 = 0;
              v58 = 0;
              v59 = 2LL;
              do
              {
                v60 = *v56;
                if ( *v56 )
                {
                  if ( v60 == 2 )
                  {
                    v58 = 1;
                  }
                  else if ( v60 == 4 )
                  {
                    v57 = 1;
                  }
                }
                else
                {
                  v57 = 1;
                  v58 = 1;
                }
                ++v56;
                --v59;
              }
              while ( v59 );
              v54->m128i_i32[0] = PpmHeteroComputeBias(v57, v58);
              v50 = v61 | v62;
              v54 = (__m128i *)((char *)v54 + 4);
              v51 = v64 | v63;
              --v55;
            }
            while ( v55 );
          }
        }
        else
        {
          v50 = 1;
        }
      }
      else
      {
        v51 = 1;
      }
    }
    else
    {
      v50 = 1;
      v51 = 1;
    }
    v49 = PpmHeteroComputeBias(v50, v51);
    if ( v65 )
    {
      v66 = &v80;
      for ( i = 7LL; i; --i )
      {
        v66->m128i_i32[0] = v49;
        v66 = (__m128i *)((char *)v66 + 4);
      }
    }
  }
  PopConfigureHeteroThresholds((__int64)v78, a3);
  result = KeConfigureHeteroPolicy(v78);
  if ( PpmHeteroParkBias != v49 )
  {
    PpmHeteroParkBias = v49;
    result = 1;
  }
  do
  {
    v69 = v80.m128i_i32[v3];
    if ( PpmHeteroQosBias[v3] != v69 )
    {
      PpmHeteroQosBias[v3] = v69;
      result = 1;
    }
    ++v3;
    --v7;
  }
  while ( v7 );
  return result;
}
