/*
 * XREFs of HUBID_BuildClassCompatibleID
 * Callers:
 *     HUBID_BuildCompatibleID
 * Callees:
 *     __security_check_cookie
 *     HUBID_AssignIDString
 *     HUBMISC_GenerateControllerSuffix
 *     RtlUnicodeStringPrintf
 */

int __fastcall HUBID_BuildClassCompatibleID(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4)
{
  unsigned __int8 *v7; // rax
  unsigned __int16 v8; // r12
  unsigned __int16 v9; // r15
  unsigned __int16 v10; // r14
  __int64 v11; // rax
  int result; // eax
  _BYTE *v13; // r8
  int v14; // r13d
  unsigned int v15; // r14d
  __int64 v16; // [rsp+20h] [rbp-E0h]
  __int64 v17; // [rsp+20h] [rbp-E0h]
  _QWORD *v18; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v20; // [rsp+80h] [rbp-80h]
  int v21; // [rsp+84h] [rbp-7Ch]
  _QWORD v22[2]; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING v23; // [rsp+98h] [rbp-68h] BYREF
  char v24; // [rsp+A8h] [rbp-58h] BYREF
  char v25; // [rsp+C0h] [rbp-40h] BYREF

  *(_QWORD *)&DestinationString.Length = 0x1000000LL;
  DestinationString.Buffer = (wchar_t *)&v25;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v7 = *(unsigned __int8 **)(a1 + 2016);
  if ( v7 )
  {
    v8 = v7[6];
    v9 = v7[5];
    v10 = v7[7];
    v21 = v7[6];
  }
  else
  {
    v10 = 0;
    v21 = 0;
    v8 = 0;
    v9 = 0;
  }
  v20 = *(_WORD *)(a1 + 2004);
  if ( (*(_DWORD *)(a1 + 2472) & 0x20) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 2504);
    a4 = v11 + 12;
    if ( *(_BYTE *)(v11 + 12) )
    {
      if ( *(_BYTE *)(v11 + 4) )
      {
        result = RtlUnicodeStringPrintf(&DestinationString, L"USB\\MS_COMP_%.8S&MS_SUBCOMP_%.8S");
        if ( result < 0 )
        {
          return result;
        }
        result = HUBID_AssignIDString((const void **)&DestinationString, 2, a2, (__int64)a3);
        if ( result < 0 )
        {
          return result;
        }
      }
    }
    v13 = (_BYTE *)(*(_QWORD *)(a1 + 2504) + 4LL);
  }
  else
  {
    v13 = *(_BYTE **)(a1 + 2112);
    if ( !v13 )
    {
      goto LABEL_20;
    }
    a4 = (__int64)(v13 + 26);
    if ( v13[26] )
    {
      result = RtlUnicodeStringPrintf(&DestinationString, L"USB\\MS_COMP_%.8S&MS_SUBCOMP_%.8S", v13 + 18);
      if ( result < 0 )
      {
        return result;
      }
      result = HUBID_AssignIDString((const void **)&DestinationString, 2, a2, (__int64)a3);
      if ( result < 0 )
      {
        return result;
      }
    }
    v13 = (_BYTE *)(*(_QWORD *)(a1 + 2112) + 18LL);
  }
  if ( *v13 )
  {
    result = RtlUnicodeStringPrintf(&DestinationString, L"USB\\MS_COMP_%.8S");
    if ( result < 0 )
    {
      return result;
    }
    result = HUBID_AssignIDString((const void **)&DestinationString, 2, a2, (__int64)a3);
    if ( result < 0 )
    {
      return result;
    }
  }
LABEL_20:
  if ( v9 == 1 && (v10 & 0xFFDF) == 0 && (*(_DWORD *)(a1 + 1652) & 0x1000000) != 0 )
  {
    v22[0] = 0x100000LL;
    v22[1] = &v24;
    v23 = 0LL;
    HUBMISC_GenerateControllerSuffix((_QWORD *)a1, (__int64)v22, (__int64)v13, a4);
    if ( !LOWORD(v22[0]) )
    {
LABEL_27:
      if ( v23.Buffer )
      {
        ExFreePoolWithTag(v23.Buffer, 'd3HU');
      }
      goto LABEL_29;
    }
    v23.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC0uLL, 'd3HU');
    if ( v23.Buffer )
    {
      v18 = v22;
      v23.MaximumLength = 192;
      if ( RtlUnicodeStringPrintf(
             &v23,
             L"USB\\Class_%02X&Subclass_%02X&Prot_%02X&%wZ%cUSB\\Class_%02X&Subclass_%02X&%wZ%cUSB\\Class_%02X&%wZ") >= 0 )
      {
        HUBID_AssignIDString((const void **)&v23, 2, a2, (__int64)a3);
      }
      goto LABEL_27;
    }
  }
LABEL_29:
  v14 = v10;
  v15 = v20;
  LODWORD(v18) = v14;
  result = RtlUnicodeStringPrintf(
             &DestinationString,
             L"USB\\COMPAT_VID_%04X&Class_%02X&SubClass_%02X&Prot_%02X",
             v20,
             v9,
             v8,
             v18);
  if ( result >= 0 )
  {
    result = HUBID_AssignIDString((const void **)&DestinationString, 2, a2, (__int64)a3);
    if ( result >= 0 )
    {
      LODWORD(v16) = v8;
      result = RtlUnicodeStringPrintf(
                 &DestinationString,
                 L"USB\\COMPAT_VID_%04X&Class_%02X&SubClass_%02X",
                 v15,
                 v9,
                 v16);
      if ( result >= 0 )
      {
        result = HUBID_AssignIDString((const void **)&DestinationString, 2, a2, (__int64)a3);
        if ( result >= 0 )
        {
          result = RtlUnicodeStringPrintf(&DestinationString, L"USB\\COMPAT_VID_%04X&Class_%02X", v15, v9);
          if ( result >= 0 )
          {
            result = HUBID_AssignIDString((const void **)&DestinationString, 2, a2, (__int64)a3);
            if ( result >= 0 )
            {
              LODWORD(v17) = v14;
              result = RtlUnicodeStringPrintf(
                         &DestinationString,
                         L"USB\\Class_%02X&SubClass_%02X&Prot_%02X",
                         v9,
                         v8,
                         v17);
              if ( result >= 0 )
              {
                result = HUBID_AssignIDString((const void **)&DestinationString, 2, a2, (__int64)a3);
                if ( result >= 0 )
                {
                  result = RtlUnicodeStringPrintf(
                             &DestinationString,
                             L"USB\\Class_%02X&SubClass_%02X",
                             v9,
                             (unsigned __int16)v21);
                  if ( result >= 0 )
                  {
                    result = HUBID_AssignIDString((const void **)&DestinationString, 2, a2, (__int64)a3);
                    if ( result >= 0 )
                    {
                      result = RtlUnicodeStringPrintf(&DestinationString, L"USB\\Class_%02X", v9);
                      if ( result >= 0 )
                      {
                        return HUBID_AssignIDString((const void **)&DestinationString, 2, a2, (__int64)a3);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
