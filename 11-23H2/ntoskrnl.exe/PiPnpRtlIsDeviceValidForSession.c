/*
 * XREFs of PiPnpRtlIsDeviceValidForSession
 * Callers:
 *     PiPnpRtlApplyMandatoryDeviceFilters
 * Callees:
 *     _PnpGetObjectProperty
 *     SeQuerySessionIdTokenEx
 */

__int64 __fastcall PiPnpRtlIsDeviceValidForSession(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  _BYTE *v5; // rbx
  void *v9; // rcx
  NTSTATUS v10; // ecx
  int ObjectProperty; // eax
  int v13; // [rsp+60h] [rbp-10h] BYREF
  ULONG SessionId; // [rsp+64h] [rbp-Ch] BYREF
  __int64 v15; // [rsp+68h] [rbp-8h] BYREF
  BOOLEAN IsServiceSession; // [rsp+A8h] [rbp+38h] BYREF

  v5 = a5;
  v15 = 0LL;
  SessionId = 0;
  v13 = 0;
  *a5 = 0;
  v9 = *(void **)a4;
  IsServiceSession = 0;
  if ( !v9 )
  {
    v9 = *(void **)(a4 + 16);
  }
  v10 = SeQuerySessionIdTokenEx(v9, &SessionId, &IsServiceSession);
  if ( v10 >= 0 )
  {
    if ( IsServiceSession )
    {
LABEL_7:
      *v5 = 1;
      return (unsigned int)v10;
    }
    ObjectProperty = PnpGetObjectProperty(
                       a1,
                       a2,
                       1LL,
                       a3,
                       0LL,
                       (__int64)&DEVPKEY_Device_SessionId,
                       &v13,
                       &v15,
                       4,
                       (ULONG *)&v15 + 1,
                       0);
    v10 = ObjectProperty;
    if ( ObjectProperty == -1073741275 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    if ( ObjectProperty >= 0 && (v13 != 7 || (_DWORD)v15 == SessionId) )
    {
      goto LABEL_7;
    }
  }
  return (unsigned int)v10;
}
