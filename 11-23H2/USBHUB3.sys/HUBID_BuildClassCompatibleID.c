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
  unsigned __int16 v8; // r15
  unsigned __int16 v9; // r13
  unsigned __int16 v10; // r14
  __int64 v11; // rax
  int result; // eax
  _BYTE *v13; // r8
  unsigned int v14; // edi
  unsigned int v15; // r15d
  __int64 v16; // [rsp+20h] [rbp-E0h]
  __int64 v17; // [rsp+20h] [rbp-E0h]
  _QWORD *v18; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v20; // [rsp+80h] [rbp-80h]
  _QWORD v21[2]; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING v22; // [rsp+98h] [rbp-68h] BYREF
  char v23; // [rsp+A8h] [rbp-58h] BYREF
  char v24; // [rsp+C0h] [rbp-40h] BYREF

  *(_QWORD *)&DestinationString.Length = 0x1000000LL;
  DestinationString.Buffer = (wchar_t *)&v24;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v7 = *(unsigned __int8 **)(a1 + 2008);
  if ( v7 )
  {
    v8 = v7[5];
    v9 = v7[6];
    v10 = v7[7];
  }
  else
  {
    v10 = 0;
    v9 = 0;
    v8 = 0;
  }
  v20 = *(_WORD *)(a1 + 1996);
  if ( (*(_DWORD *)(a1 + 2464) & 0x20) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 2496);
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
    v13 = (_BYTE *)(*(_QWORD *)(a1 + 2496) + 4LL);
  }
  else
  {
    v13 = *(_BYTE **)(a1 + 2104);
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
    v13 = (_BYTE *)(*(_QWORD *)(a1 + 2104) + 18LL);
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
  if ( v8 == 1 && (v10 & 0xFFDF) == 0 && (*(_DWORD *)(a1 + 1644) & 0x1000000) != 0 )
  {
    v21[0] = 0x100000LL;
    v21[1] = &v23;
    v22 = 0LL;
    HUBMISC_GenerateControllerSuffix((_QWORD *)a1, (__int64)v21, (__int64)v13, a4);
    if ( !LOWORD(v21[0]) )
    {
LABEL_27:
      if ( v22.Buffer )
      {
        ExFreePoolWithTag(v22.Buffer, 'd3HU');
      }
      goto LABEL_29;
    }
    v22.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC0uLL, 'd3HU');
    if ( v22.Buffer )
    {
      v18 = v21;
      v22.MaximumLength = 192;
      if ( RtlUnicodeStringPrintf(
             &v22,
             L"USB\\Class_%02X&Subclass_%02X&Prot_%02X&%wZ%cUSB\\Class_%02X&Subclass_%02X&%wZ%cUSB\\Class_%02X&%wZ") >= 0 )
      {
        HUBID_AssignIDString((const void **)&v22, 2, a2, (__int64)a3);
      }
      goto LABEL_27;
    }
  }
LABEL_29:
  v14 = v8;
  v15 = v20;
  LODWORD(v18) = v10;
  result = RtlUnicodeStringPrintf(
             &DestinationString,
             L"USB\\COMPAT_VID_%04X&Class_%02X&SubClass_%02X&Prot_%02X",
             v20,
             v14,
             v9,
             v18);
  if ( result >= 0 )
  {
    result = HUBID_AssignIDString((const void **)&DestinationString, 2, a2, (__int64)a3);
    if ( result >= 0 )
    {
      LODWORD(v16) = v9;
      result = RtlUnicodeStringPrintf(
                 &DestinationString,
                 L"USB\\COMPAT_VID_%04X&Class_%02X&SubClass_%02X",
                 v15,
                 v14,
                 v16);
      if ( result >= 0 )
      {
        result = HUBID_AssignIDString((const void **)&DestinationString, 2, a2, (__int64)a3);
        if ( result >= 0 )
        {
          result = RtlUnicodeStringPrintf(&DestinationString, L"USB\\COMPAT_VID_%04X&Class_%02X", v15, v14);
          if ( result >= 0 )
          {
            result = HUBID_AssignIDString((const void **)&DestinationString, 2, a2, (__int64)a3);
            if ( result >= 0 )
            {
              LODWORD(v17) = v10;
              result = RtlUnicodeStringPrintf(
                         &DestinationString,
                         L"USB\\Class_%02X&SubClass_%02X&Prot_%02X",
                         v14,
                         v9,
                         v17);
              if ( result >= 0 )
              {
                result = HUBID_AssignIDString((const void **)&DestinationString, 2, a2, (__int64)a3);
                if ( result >= 0 )
                {
                  result = RtlUnicodeStringPrintf(&DestinationString, L"USB\\Class_%02X&SubClass_%02X", v14, v9);
                  if ( result >= 0 )
                  {
                    result = HUBID_AssignIDString((const void **)&DestinationString, 2, a2, (__int64)a3);
                    if ( result >= 0 )
                    {
                      result = RtlUnicodeStringPrintf(&DestinationString, L"USB\\Class_%02X", v14);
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
