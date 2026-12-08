/*
 * XREFs of BiBindEfiEntries
 * Callers:
 *     BiBindEfiNamespaceObjects
 * Callees:
 *     __security_check_cookie
 *     BcdCloseObject
 *     BcdDeleteObject
 *     BcdOpenObject
 *     BiAddBootEntryToNvramDisplayOrder
 *     BiCreateEfiEntry
 *     BiCreateObject
 *     BiDeleteBootEntry
 *     BiGetKeyName
 *     BiIsPortableWorkspaceBoot
 *     BiLogMessage
 *     BiRemoveBootEntryFromNvramDisplayOrder
 *     BiUpdateBcdObject
 *     ExFreePoolWithTag
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 */

__int64 __fastcall BiBindEfiEntries(HANDLE BcdStoreHandle, const GUID **a2)
{
  int KeyName; // edi
  const GUID *v3; // rbx
  unsigned int Data1; // eax
  unsigned int v7; // eax
  GUID v9; // xmm0
  PCWSTR SourceString; // [rsp+30h] [rbp-50h] BYREF
  HANDLE v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  HANDLE BcdObjectHandle; // [rsp+48h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-30h] BYREF
  GUID Guid; // [rsp+60h] [rbp-20h] BYREF

  BcdObjectHandle = 0LL;
  KeyName = 0;
  v3 = *a2;
  if ( *a2 != (const GUID *)a2 )
  {
    while ( 1 )
    {
      Data1 = v3[3].Data1;
      if ( (Data1 & 0x10) != 0 )
      {
        break;
      }
      if ( (Data1 & 1) != 0 )
      {
        if ( (Data1 & 4) == 0 && (Data1 & 0x20) != 0 && !BiIsPortableWorkspaceBoot() )
        {
          if ( (int)BiDeleteBootEntry(v3[2].Data1) < 0 )
          {
            goto LABEL_7;
          }
          goto LABEL_15;
        }
        v12 = 0LL;
        SourceString = 0LL;
        v11 = 0LL;
        v7 = v3[3].Data1;
        Guid = 0LL;
        DestinationString = 0LL;
        if ( (v7 & 4) == 0 )
        {
          v12 = 0x101FFFFF00000001LL;
          KeyName = BiCreateObject((__int64)BcdStoreHandle, 0LL, (PBCD_OBJECT_DESCRIPTION)&v12, 1LL, &v11);
          if ( KeyName >= 0 )
          {
            KeyName = BiGetKeyName(v11, &SourceString);
            if ( KeyName >= 0 )
            {
              RtlInitUnicodeString(&DestinationString, SourceString);
              KeyName = RtlGUIDFromString(&DestinationString, &Guid);
              if ( KeyName >= 0 )
              {
                v9 = Guid;
                v3[3].Data1 |= 4u;
                v3[1] = v9;
              }
            }
            if ( SourceString )
            {
              ExFreePoolWithTag((PVOID)SourceString, 'KDCB');
            }
          }
          if ( v11 )
          {
            BcdCloseObject(v11);
          }
          if ( KeyName < 0 )
          {
            goto LABEL_35;
          }
        }
        KeyName = BiUpdateBcdObject(BcdStoreHandle, v3);
        if ( KeyName < 0 )
        {
LABEL_35:
          BiLogMessage(4LL, (__int64)L"BiBindEfiEntries failed %x", (unsigned int)KeyName);
          return (unsigned int)KeyName;
        }
      }
      else if ( (Data1 & 4) != 0 )
      {
        if ( (Data1 & 8) != 0 )
        {
          KeyName = BcdOpenObject(BcdStoreHandle, v3 + 1, &BcdObjectHandle);
          if ( KeyName < 0 )
          {
            goto LABEL_35;
          }
          BcdDeleteObject(BcdObjectHandle);
          v3[3].Data1 &= 0xFFFFFFF9;
        }
        else if ( !BiIsPortableWorkspaceBoot() && (int)BiCreateEfiEntry(BcdStoreHandle, v3) >= 0 )
        {
          BiAddBootEntryToNvramDisplayOrder((__int64)v3);
        }
      }
LABEL_7:
      v3 = *(const GUID **)&v3->Data1;
      if ( v3 == (const GUID *)a2 )
      {
        return (unsigned int)KeyName;
      }
    }
    if ( (Data1 & 1) == 0 )
    {
      goto LABEL_7;
    }
    BiLogMessage(3LL, (__int64)L"Boot entry exists for DontSync with ID 0x%x", v3[2].Data1);
    if ( (int)BiDeleteBootEntry(v3[2].Data1) < 0 )
    {
      goto LABEL_7;
    }
    v3[3].Data1 &= ~1u;
LABEL_15:
    BiRemoveBootEntryFromNvramDisplayOrder((__int64)v3);
    goto LABEL_7;
  }
  return (unsigned int)KeyName;
}
