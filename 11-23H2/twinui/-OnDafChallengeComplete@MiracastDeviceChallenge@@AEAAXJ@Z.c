/*
 * XREFs of ?OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z @ 0x180387FE8
 * Callers:
 *     ?DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z @ 0x180387F90 (-DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074344 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_S @ 0x1801A4058 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1802BA358 (WPP_SF_Sd.c)
 *     ?IsDeviceInterfaceEnabled@@YA_NPEBG@Z @ 0x18037EF14 (-IsDeviceInterfaceEnabled@@YA_NPEBG@Z.c)
 */

void __fastcall MiracastDeviceChallenge::OnDafChallengeComplete(MiracastDeviceChallenge *this, int a2)
{
  int v4; // esi
  _RTL_CRITICAL_SECTION *v6; // [rsp+50h] [rbp+8h] BYREF

  v4 = 4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xCu,
      &WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
      *((const wchar_t **)this + 6),
      a2);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)this + 2);
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 80);
  if ( a2 >= 0 )
  {
    if ( IsDeviceInterfaceEnabled(*((const unsigned __int16 **)this + 6)) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xDu,
          (__int64)&WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
          *((const wchar_t **)this + 6));
      }
      v4 = 2;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xEu,
          (__int64)&WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
          *((const wchar_t **)this + 6));
      }
      v4 = 3;
    }
  }
  *((_DWORD *)this + 30) = v4;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  (*(void (__fastcall **)(_QWORD, MiracastDeviceChallenge *))(**((_QWORD **)this + 9) + 24LL))(
    *((_QWORD *)this + 9),
    this);
}
