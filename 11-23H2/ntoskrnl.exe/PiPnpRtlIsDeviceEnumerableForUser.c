/*
 * XREFs of PiPnpRtlIsDeviceEnumerableForUser
 * Callers:
 *     PiPnpRtlApplyMandatoryDeviceFilters
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     PiAuVerifyAccessToObject
 *     PnpGetObjectProperty
 */

__int64 __fastcall PiPnpRtlIsDeviceEnumerableForUser(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _SECURITY_SUBJECT_CONTEXT *a4,
        BOOLEAN *a5)
{
  int ObjectProperty; // eax
  int v7; // ebx
  int v9; // [rsp+68h] [rbp+Fh] BYREF
  PVOID P; // [rsp+70h] [rbp+17h] BYREF
  GENERIC_MAPPING GenericMapping; // [rsp+78h] [rbp+1Fh] BYREF

  v9 = 0;
  P = 0LL;
  GenericMapping.GenericWrite = 0x20000;
  GenericMapping.GenericExecute = 0x20000;
  GenericMapping.GenericRead = 131073;
  GenericMapping.GenericAll = 983041;
  *a5 = 0;
  ObjectProperty = PnpGetObjectProperty(
                     'GpnP',
                     0x200uLL,
                     a2,
                     1u,
                     a3,
                     0LL,
                     (__int64)&DEVPKEY_Device_EffectiveRestrictedSD,
                     &v9,
                     &P,
                     0LL,
                     0);
  v7 = ObjectProperty;
  if ( ObjectProperty == -1073741275 )
  {
    goto LABEL_2;
  }
  if ( ObjectProperty >= 0 )
  {
    if ( v9 != 19 )
    {
      goto LABEL_3;
    }
    v7 = PiAuVerifyAccessToObject(1u, P, &GenericMapping, a4, a5);
    if ( v7 < 0 )
    {
LABEL_2:
      v7 = 0;
LABEL_3:
      *a5 = 1;
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'GpnP');
  }
  return (unsigned int)v7;
}
