/*
 * XREFs of PiUEventDeviceNeedsInstall
 * Callers:
 *     PiUEventNotifyUserMode
 * Callees:
 *     _PnpGetObjectProperty
 */

__int64 __fastcall PiUEventDeviceNeedsInstall(__int64 a1, _BYTE *a2)
{
  int ObjectProperty; // ecx
  __int64 v6[2]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v7; // [rsp+98h] [rbp+28h] BYREF
  ULONG v8; // [rsp+A0h] [rbp+30h] BYREF
  int v9; // [rsp+A8h] [rbp+38h] BYREF

  *a2 = 0;
  LODWORD(v7) = 0;
  v6[0] = 0LL;
  v9 = 0;
  v8 = 0;
  ObjectProperty = PnpGetObjectProperty(
                     *(__int64 *)&PiPnpRtlCtx,
                     a1,
                     1LL,
                     0LL,
                     0LL,
                     (__int64)&DEVPKEY_Device_DevNodeStatus,
                     &v9,
                     &v7,
                     4,
                     &v8,
                     0);
  if ( ObjectProperty < 0 )
  {
    return (unsigned int)ObjectProperty;
  }
  ObjectProperty = PnpGetObjectProperty(
                     *(__int64 *)&PiPnpRtlCtx,
                     a1,
                     1LL,
                     0LL,
                     0LL,
                     (__int64)&DEVPKEY_Device_ProblemCode,
                     &v9,
                     v6,
                     4,
                     &v8,
                     0);
  if ( ObjectProperty < 0 )
  {
    return (unsigned int)ObjectProperty;
  }
  if ( (v7 & 0x40000) != 0 )
  {
    goto LABEL_13;
  }
  if ( (v7 & 0x400) == 0 )
  {
    goto LABEL_5;
  }
  if ( LODWORD(v6[0]) == 22 )
  {
LABEL_13:
    *a2 = 0;
    return (unsigned int)ObjectProperty;
  }
  if ( LODWORD(v6[0]) == 18 || LODWORD(v6[0]) == 1 )
  {
    goto LABEL_7;
  }
LABEL_5:
  ObjectProperty = PnpGetObjectProperty(
                     *(__int64 *)&PiPnpRtlCtx,
                     a1,
                     1LL,
                     0LL,
                     0LL,
                     (__int64)&DEVPKEY_Device_ConfigFlags,
                     &v9,
                     (__int64 *)((char *)v6 + 4),
                     4,
                     &v8,
                     0);
  if ( ObjectProperty >= 0 && (v6[0] & 0x42000000000LL) != 0 )
  {
LABEL_7:
    *a2 = 1;
  }
  return (unsigned int)ObjectProperty;
}
