/*
 * XREFs of ?IsSettingsStillValid@EnterpriseData@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801E4C48
 * Callers:
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019205C (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::EnterpriseData::IsSettingsStillValid(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  char v1; // bl
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = 1;
  if ( *((_BYTE *)this + 865) != 1 || !*((_QWORD *)this + 109) )
    return 0;
  v3 = *((_QWORD *)this + 109);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = *(_QWORD *)&SystemTimeAsFileTime <= v3 ? 0LL : *(_QWORD *)&SystemTimeAsFileTime - v3;
  if ( v4 > 864000000000LL * (unsigned __int64)*((unsigned int *)this + 220) )
    return 0;
  return v1;
}
