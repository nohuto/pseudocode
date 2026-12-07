/*
 * XREFs of RtlpNameprepAsciiRealWorker
 * Callers:
 *     RtlpNameprepAsciiWorker
 * Callees:
 *     FindEmailAt
 *     memmove
 *     punycode_encode
 *     RtlNormalizeString
 *     RtlpValidateAsciiStd3AndLength
 *     RtlStringCchLengthW
 */

int __fastcall RtlpNameprepAsciiRealWorker(
        int a1,
        unsigned __int16 *a2,
        int a3,
        void *a4,
        LONG *a5,
        char a6,
        PWSTR DestinationString,
        char a8,
        unsigned __int16 *a9,
        char a10)
{
  __int16 v10; // r11
  LONG v12; // ebx
  unsigned __int16 *v13; // r14
  LONG *v14; // rsi
  int v15; // ebp
  char v16; // di
  char v17; // dl
  char v18; // r12
  bool v19; // al
  LONG v20; // r10d
  int result; // eax
  wchar_t *v22; // r13
  LONG v23; // ecx
  WCHAR *v24; // r9
  LONG v25; // eax
  LONG v26; // edi
  bool v27; // zf
  wchar_t v28; // ax
  unsigned __int16 v29; // cx
  LONG EmailAt; // eax
  LONG v31; // r11d
  bool v32; // zf
  bool v33; // cc
  __int64 v34; // rax
  __int64 v35; // [rsp+30h] [rbp-38h] BYREF
  int v36; // [rsp+38h] [rbp-30h]
  LONG DestinationStringLength; // [rsp+78h] [rbp+10h] BYREF

  v10 = 0;
  v12 = a3;
  v13 = a2;
  if ( !a2 )
  {
    return -1073741811;
  }
  if ( a3 < -1 )
  {
    return -1073741811;
  }
  v14 = a5;
  if ( !a5 )
  {
    return -1073741811;
  }
  v15 = *a5;
  if ( *a5 < 0 || v15 > 0 && !a4 )
  {
    return -1073741811;
  }
  if ( (a1 & 0xFFFFFFF8) != 0 )
  {
    return -1073741811;
  }
  a8 = 0;
  v16 = 0;
  v36 = a1 & 1;
  DestinationStringLength = a1 & 4;
  v17 = DestinationStringLength != 0;
  v18 = (a1 & 2) != 0;
  a10 = DestinationStringLength != 0;
  if ( a3 == -1 )
  {
    if ( (int)RtlStringCchLengthW(v13, 0x7FFFFFFFuLL, &v35) >= 0 )
    {
      v17 = a10;
      v12 = v35 + 1;
      goto LABEL_9;
    }
    return -1073741811;
  }
LABEL_9:
  if ( v12 > 0 && v13[v12 - 1] == v10 )
  {
    v16 = 1;
    --v12;
    a8 = 1;
  }
  v19 = RtlpValidateAsciiStd3AndLength((unsigned __int64)v13, v12, v17, v18);
  v20 = 0;
  if ( !v19 )
  {
    v22 = DestinationString;
    v23 = 511;
    v24 = DestinationString;
    v25 = 0;
    v26 = 0;
    if ( !DestinationStringLength )
    {
LABEL_26:
      if ( v25 >= v12 )
      {
LABEL_30:
        if ( v26 > 0 )
        {
          v28 = v22[v26 - 1];
          if ( v28 == 46 )
          {
            v29 = v13[v12 - 1];
            if ( v29 != 46 && v29 != 12290 && v29 != 0xFF0E && v29 != 0xFF61 )
            {
              goto LABEL_47;
            }
          }
          else if ( !v28 )
          {
            goto LABEL_47;
          }
        }
        v13 = a9;
        DestinationStringLength = 515;
        result = punycode_encode(v22, v26, a9, &DestinationStringLength, a10, v18);
        v12 = DestinationStringLength;
        v20 = 0;
        if ( !DestinationStringLength )
        {
LABEL_34:
          *v14 = v20;
          return result;
        }
        if ( a6 )
        {
          if ( !a8 )
          {
LABEL_15:
            if ( !a4 || !v15 )
            {
              goto LABEL_19;
            }
            if ( v12 <= v15 )
            {
              memmove(a4, v13, 2LL * v12);
LABEL_19:
              *v14 = v12;
              return 0;
            }
            goto LABEL_70;
          }
          if ( DestinationStringLength < 515 )
          {
            v13[DestinationStringLength] = 0;
LABEL_23:
            ++v12;
            goto LABEL_15;
          }
          goto LABEL_47;
        }
        if ( !a8 )
        {
LABEL_65:
          if ( a4 && v15 )
          {
            if ( v26 > v15 )
            {
LABEL_70:
              result = -1073741789;
              goto LABEL_34;
            }
            memmove(a4, v22, 2LL * v26);
          }
          *v14 = v26;
          return 0;
        }
        if ( v26 <= 511 )
        {
          v34 = v26++;
          v22[v34] = 0;
          goto LABEL_65;
        }
LABEL_47:
        result = -1073740010;
        goto LABEL_34;
      }
      DestinationStringLength = v23;
      result = RtlNormalizeString(((v36 ^ 1) << 8) + 13, &v13[v25], v12 - v25, v24, &DestinationStringLength);
      v20 = 0;
      v27 = result == 0;
      if ( result >= 0 )
      {
        if ( DestinationStringLength )
        {
          v26 += DestinationStringLength;
          goto LABEL_30;
        }
        v27 = result == 0;
      }
      if ( v27 || result == -1073741789 || result == -1073740009 )
      {
        goto LABEL_47;
      }
      v33 = DestinationStringLength <= 0;
LABEL_46:
      if ( v33 )
      {
        goto LABEL_34;
      }
      goto LABEL_47;
    }
    EmailAt = FindEmailAt((__int64)v13, v12);
    LODWORD(v35) = EmailAt;
    if ( !EmailAt )
    {
      goto LABEL_47;
    }
    DestinationStringLength = v31;
    result = RtlNormalizeString(1u, v13, EmailAt, v22, &DestinationStringLength);
    v26 = DestinationStringLength;
    v20 = 0;
    v32 = result == 0;
    if ( result >= 0 )
    {
      if ( DestinationStringLength )
      {
        v25 = v35;
        v24 = &v22[DestinationStringLength];
        v23 = 511 - DestinationStringLength;
        goto LABEL_26;
      }
      v32 = result == 0;
    }
    if ( v32 || result == -1073741789 || result == -1073740009 )
    {
      goto LABEL_47;
    }
    v33 = DestinationStringLength <= 0;
    goto LABEL_46;
  }
  if ( v12 )
  {
    if ( !v16 )
    {
      goto LABEL_15;
    }
    goto LABEL_23;
  }
  return -1073740010;
}
