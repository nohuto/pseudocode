/*
 * XREFs of ?UnmapDwmVirtualAccount@@YAJXZ
 * Callers:
 *     DwmpTerminateSessionProcess
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 UnmapDwmVirtualAccount(void)
{
  unsigned int v0; // ebx
  int v1; // eax
  __int64 v2; // rcx
  _UNICODE_STRING v4; // [rsp+30h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  __int128 v6; // [rsp+50h] [rbp-18h]
  PVOID Buffer; // [rsp+70h] [rbp+8h] BYREF

  v0 = 0;
  Buffer = 0LL;
  v4 = 0LL;
  DestinationString = 0LL;
  v6 = 0LL;
  RtlInitUnicodeString(&v4, L"Window Manager");
  RtlInitUnicodeString(&DestinationString, &gwszDwmAccountName);
  v1 = LsaLookupManageSidNameMapping(1LL, (__int64)&v4, (__int64)&Buffer);
  if ( v1 < 0 )
  {
    v0 = v1 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(v2, &dword_180011A68, 2LL, v1 | 0x10000000, 0x27Au);
  }
  if ( Buffer )
  {
    LsaLookupFreeMemory(Buffer);
  }
  return v0;
}
