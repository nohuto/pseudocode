/*
 * XREFs of SdbpGetPathCustomSdbPreRS3
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslPathCombine
 *     SdbpGetPathAppPatch
 *     SdbpGetProcessHostGuestArchitectures
 */

__int64 __fastcall SdbpGetPathCustomSdbPreRS3(_WORD *a1, unsigned __int64 a2, wchar_t *a3, __int16 *a4)
{
  __int64 *v9; // rsi
  int ProcessHostGuestArchitectures; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 v13; // r8
  int v14; // [rsp+20h] [rbp-E0h]
  __int16 v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+40h] [rbp-C0h]
  wchar_t v19; // [rsp+44h] [rbp-BCh]
  _OWORD v20[2]; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t v21[264]; // [rsp+70h] [rbp-90h] BYREF

  v17 = *(_QWORD *)L"Custom";
  v18 = *(_DWORD *)L"om";
  v19 = aCustom[6];
  v20[0] = *(_OWORD *)L"Custom\\Custom64";
  v20[1] = *(_OWORD *)L"ustom64";
  if ( a2 < 7 )
  {
    return 3221225507LL;
  }
  v16 = -1;
  *a1 = 0;
  v9 = &v17;
  v21[0] = 0;
  v15[0] = -1;
  ProcessHostGuestArchitectures = SdbpGetProcessHostGuestArchitectures(&v16, v15, a4);
  v11 = ProcessHostGuestArchitectures;
  if ( ProcessHostGuestArchitectures >= 0 )
  {
    if ( v15[0] == 9 || v15[0] == 12 )
    {
      v9 = (__int64 *)v20;
    }
    if ( !a3 )
    {
      a3 = (wchar_t *)&word_1800C2A3C;
    }
    ProcessHostGuestArchitectures = AslPathCombine(v9, a3, v21, 260LL);
    v11 = ProcessHostGuestArchitectures;
    if ( ProcessHostGuestArchitectures >= 0 )
    {
      return (unsigned int)SdbpGetPathAppPatch(a1, a2, v21, (__int64)a4);
    }
    v12 = "AslPathCombine failed [%x]";
    v13 = 1265LL;
  }
  else
  {
    v12 = "SdbpGetProcessHostGuestArchitectures failed [%x]";
    v13 = 1251LL;
  }
  v14 = ProcessHostGuestArchitectures;
  AslLogCallPrintf(1LL, (__int64)"SdbpGetPathCustomSdbPreRS3", v13, (__int64)v12, v14);
  return v11;
}
