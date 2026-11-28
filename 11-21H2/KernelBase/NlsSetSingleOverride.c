/*
 * XREFs of NlsSetSingleOverride @ 0x180104A5C
 * Callers:
 *     NlsClearUserOverrides @ 0x1801047F0 (NlsClearUserOverrides.c)
 * Callees:
 *     OpenRegistryInternationalKey @ 0x180036BD4 (OpenRegistryInternationalKey.c)
 *     GetCalendarInfoWorker @ 0x18004DFE0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     SetLocaleInfoHelper @ 0x180105358 (SetLocaleInfoHelper.c)
 */

NTSTATUS __fastcall NlsSetSingleOverride(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edx
  int v5; // r9d
  NTSTATUS result; // eax
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  const WCHAR *v11; // rdi
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  HANDLE v16; // rbx
  HANDLE KeyHandle; // [rsp+40h] [rbp-D8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-D0h] BYREF
  _WORD v19[80]; // [rsp+60h] [rbp-B8h] BYREF

  if ( a2 - 31 > 1 && a2 != 4102
    || (v4 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48)
                                 + 2LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 40) + 124LL) + 1)),
        v4 == 1) )
  {
    result = GetLocaleInfoHelper((unsigned __int16 *)a1, a2 | 0x80000000, v19, 80);
  }
  else
  {
    switch ( a2 )
    {
      case 0x1Fu:
        v5 = 5;
        break;
      case 0x20u:
        v5 = 6;
        break;
      case 0x1006u:
        v5 = 47;
        break;
      default:
        v5 = (int)KeyHandle;
        break;
    }
    result = GetCalendarInfoWorker(a1, v4, 0LL, v5 | 0x80000000, v19, 80, 0LL);
  }
  if ( result )
  {
    result = SetLocaleInfoHelper(a1, a2, v19);
    if ( !result )
    {
      if ( a2 > 0x17 )
      {
        v12 = a2 - 24;
        if ( v12 )
        {
          v13 = v12 - 16;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 39;
              if ( v15 )
              {
                if ( v15 != 1 )
                  return result;
                v11 = L"sNegativeSign";
              }
              else
              {
                v11 = L"sPositiveSign";
              }
            }
            else
            {
              v11 = L"s2359";
            }
          }
          else
          {
            v11 = L"s1159";
          }
        }
        else
        {
          v11 = L"sMonGrouping";
        }
      }
      else if ( a2 == 23 )
      {
        v11 = L"sMonThousandSep";
      }
      else
      {
        v7 = a2 - 14;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              v10 = v9 - 4;
              if ( v10 )
              {
                if ( v10 != 2 )
                  return result;
                v11 = L"sMonDecimalSep";
              }
              else
              {
                v11 = L"sCurrency";
              }
            }
            else
            {
              v11 = L"sGrouping";
            }
          }
          else
          {
            v11 = L"sThousand";
          }
        }
        else
        {
          v11 = L"sDecimal";
        }
      }
      KeyHandle = 0LL;
      result = OpenRegistryInternationalKey(&KeyHandle, 0x2001Fu);
      if ( result )
      {
        v16 = KeyHandle;
        RtlInitUnicodeString(&DestinationString, v11);
        NtDeleteValueKey(v16, &DestinationString);
        return NtClose(KeyHandle);
      }
    }
  }
  return result;
}
