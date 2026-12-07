/*
 * XREFs of _RtlpMuiRegInitAnyLanguage
 * Callers:
 *     _RtlpMuiRegAddBaseLanguage
 *     RtlpMuiRegAddLanguageByName
 * Callees:
 *     _RtlpMuiRegAddNeutralLanguage
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlpMuiRegGetOrAddString
 */

__int64 __fastcall RtlpMuiRegInitAnyLanguage(__int64 a1, __int64 a2, const WCHAR *a3, __int16 a4)
{
  int v8; // eax
  unsigned int v9; // r8d
  __int16 v11[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG Lcid; // [rsp+24h] [rbp-24h] BYREF
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-20h] BYREF

  DestinationString = 0LL;
  Lcid = 0;
  v11[0] = -1;
  RtlInitUnicodeString(&DestinationString, a3);
  if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
  {
    v8 = RtlpMuiRegGetOrAddString(a1, a3, 1, v11);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *(_WORD *)(a2 + 4) = Lcid;
      *(_WORD *)(a2 + 6) = v11[0];
      *(_WORD *)a2 = a4;
      *(_WORD *)(a2 + 2) = 0;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_DWORD *)(a2 + 24) = 0;
      if ( (a4 & 0x2000) == 0 )
      {
        RtlpMuiRegAddNeutralLanguage(a1, a2, (unsigned int)v8);
      }
    }
  }
  else
  {
    return (unsigned int)-1073020924;
  }
  return v9;
}
