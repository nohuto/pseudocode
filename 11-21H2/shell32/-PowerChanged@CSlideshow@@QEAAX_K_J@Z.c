/*
 * XREFs of ?PowerChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1800BD3F8
 * Callers:
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x1800BD2FC (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x1805EC5B4 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 */

void __fastcall CSlideshow::PowerChanged(CSlideshow *this, __int64 a2, __int64 a3)
{
  char v3; // r14
  unsigned int v4; // ebx
  signed int Error; // esi
  __int64 v7; // rax
  __int64 v8; // rax
  char v9; // al
  char v10; // al
  LSTATUS DWORD; // eax
  DWORD v12; // ecx
  char v13; // al
  DWORD DcValueIndex; // [rsp+30h] [rbp-30h] BYREF
  GUID *ActivePolicyGuid; // [rsp+38h] [rbp-28h] BYREF
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+40h] [rbp-20h] BYREF

  v3 = *((_BYTE *)this + 56);
  v4 = 0;
  Error = 0;
  if ( a2 == 18 )
  {
    DcValueIndex = 300000;
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Control Panel\\Personalization\\Desktop Slideshow",
              L"Interval",
              &DcValueIndex);
    v12 = DcValueIndex;
    if ( DWORD < 0 )
      v12 = 1800000;
    DcValueIndex = v12;
    if ( v12 >= 0x493E0 && SetTimer(*((HWND *)this + 3), *((_QWORD *)this + 4), 0x493E0u, 0LL) )
      *((_BYTE *)this + 56) |= 0x10u;
    goto LABEL_21;
  }
  if ( a2 != 32787 )
    goto LABEL_21;
  v7 = *(_QWORD *)a3 - 0x4119BEF4309DCE9BLL;
  if ( *(_QWORD *)a3 == 0x4119BEF4309DCE9BLL )
    v7 = *(_QWORD *)(a3 + 8) + 0xB0FED04AE57DE67LL;
  if ( !v7 )
  {
    if ( !GetSystemPowerStatus(&SystemPowerStatus) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_21;
    }
    ActivePolicyGuid = 0LL;
    if ( PowerGetActiveScheme(0LL, &ActivePolicyGuid) )
      goto LABEL_21;
    if ( SystemPowerStatus.ACLineStatus )
    {
      if ( PowerReadACValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, &DcValueIndex) )
      {
LABEL_20:
        LocalFree(ActivePolicyGuid);
        goto LABEL_21;
      }
    }
    else if ( PowerReadDCValueIndex(
                0LL,
                ActivePolicyGuid,
                &SubGroupOfPowerSettingsGuid,
                &PowerSettingGuid,
                &DcValueIndex) )
    {
      Error = -2147467259;
    }
    if ( Error >= 0 )
    {
      v9 = *((_BYTE *)this + 56);
      if ( DcValueIndex )
        v10 = v9 | 4;
      else
        v10 = v9 & 0xFB;
      *((_BYTE *)this + 56) = v10;
    }
    goto LABEL_20;
  }
  v8 = *(_QWORD *)a3 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
    v8 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
  if ( !v8 )
  {
    if ( *(_DWORD *)(a3 + 20) )
    {
      if ( (v3 & 0x40) == 0 )
        goto LABEL_21;
      v4 = 60000;
      v13 = v3 & 0xBF;
    }
    else
    {
      v13 = v3 | 0x40;
    }
    *((_BYTE *)this + 56) = v13;
  }
LABEL_21:
  if ( v3 != *((_BYTE *)this + 56) )
    CSlideshow::_LightRefresh(this, v4);
}
