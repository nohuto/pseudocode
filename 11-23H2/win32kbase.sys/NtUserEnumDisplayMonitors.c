/*
 * XREFs of NtUserEnumDisplayMonitors
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$03@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     EnterSharedCrit
 *     SetLastNtError
 *     UserSessionSwitchLeaveCrit
 *     xxxEnumDisplayMonitors
 */

BOOL NtUserEnumDisplayMonitors(HDC hdc, LPCRECT lprcClip, MONITORENUMPROC lpfnEnum, LPARAM dwData)
{
  RECT *v6; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-68h] BYREF
  __int64 v15; // [rsp+38h] [rbp-60h]
  __int64 v16; // [rsp+48h] [rbp-50h] BYREF
  LPCRECT v17; // [rsp+50h] [rbp-48h]
  RECT v18; // [rsp+60h] [rbp-38h] BYREF

  v6 = (RECT *)lprcClip;
  v18 = 0LL;
  v17 = lprcClip;
  if ( (unsigned int)dword_1C027E3D8 > 5 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL) )
  {
    v16 = 1LL;
    LODWORD(v14) = v6 != 0LL;
    HIDWORD(v14) = hdc != 0LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v8,
      byte_1C024D16E,
      v9,
      (__int64)&v14 + 4,
      (__int64)&v14,
      (__int64)&v16,
      v14,
      v15);
  }
  EnterSharedCrit();
  if ( gbVideoInitialized )
  {
    if ( v6 )
    {
      if ( (unsigned __int64)v6 >= MmUserProbeAddress )
      {
        v6 = (RECT *)MmUserProbeAddress;
      }
      v18 = *v6;
      v6 = &v18;
      v17 = &v18;
    }
    v11 = xxxEnumDisplayMonitors(
            (struct HOBJ__ *)hdc,
            v6,
            (__int64 (__fastcall *)(struct tagMONITOR *, struct HOBJ__ *, tagRECT *, __int64))lpfnEnum,
            dwData,
            0);
    UserSessionSwitchLeaveCrit(v12);
    return v11;
  }
  else
  {
    UserSessionSwitchLeaveCrit(v10);
    return 0;
  }
}
