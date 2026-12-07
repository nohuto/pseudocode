/*
 * XREFs of PiDmObjectUpdateCachedCmProperty
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     __security_check_cookie
 *     _CmMapCmObjectTypeToPnpObjectType
 *     PiDmObjectUpdateCachedObjectProperty
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 */

void __fastcall PiDmObjectUpdateCachedCmProperty(
        int a1,
        _WORD *a2,
        __int64 a3,
        int a4,
        int a5,
        const WCHAR *SourceString,
        unsigned int a7)
{
  unsigned int v8; // ecx
  __int64 v9; // r8
  unsigned int v10; // ecx
  __int64 v11; // r8
  SIZE_T v12; // [rsp+38h] [rbp-40h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  GUID Guid; // [rsp+50h] [rbp-28h] BYREF

  if ( a1 == 1 )
  {
    Guid = 0LL;
    DestinationString = 0LL;
    if ( a4 == 9 )
    {
      if ( a7 )
      {
        if ( a5 == 1 && a7 >= 2 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          if ( RtlGUIDFromString(&DestinationString, &Guid) >= 0 )
          {
            LODWORD(v12) = 16;
            v8 = CmMapCmObjectTypeToPnpObjectType(1);
            PiDmObjectUpdateCachedObjectProperty(
              v8,
              a2,
              v9,
              0LL,
              (__int64)&DEVPKEY_Device_ClassGuid,
              13,
              (int *)&Guid,
              v12);
          }
        }
      }
      else
      {
        LODWORD(v12) = 0;
        v10 = CmMapCmObjectTypeToPnpObjectType(1);
        PiDmObjectUpdateCachedObjectProperty(v10, a2, v11, 0LL, (__int64)&DEVPKEY_Device_ClassGuid, 0, 0LL, v12);
      }
    }
  }
}
