/*
 * XREFs of xxxLW_LoadFonts
 * Callers:
 *     NtUserLW_LoadFonts
 *     UserOnGreTextReady
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     ?xxxLoadPermanentFonts@@YAHXZ
 *     ?xxxLoadUserAndNetworkFonts@@YAXXZ
 *     ClientLoadLocalT1Fonts
 *     EngCloseFNTCache
 *     xxxAddFontResourceW
 */

__int64 __fastcall xxxLW_LoadFonts(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  Gre::Base *v12; // rcx
  __int64 v13; // rcx
  unsigned int v15; // edi
  unsigned int Count; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  LARGE_INTEGER Interval; // [rsp+68h] [rbp+10h] BYREF

  v4 = a1;
  UserSessionSwitchLeaveCrit(a1, a2, a3, a4);
  if ( UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v5) < 0 )
  {
    EnterCrit(1LL, 0LL);
    return 0LL;
  }
  else
  {
    EnterCrit(1LL, 0LL);
    if ( v4 )
    {
      Interval.QuadPart = 0LL;
      v15 = 0;
      while ( !gbPermanentFontsLoaded )
      {
        if ( gbNonServiceSession && v15 >= 0x960 )
        {
          goto LABEL_11;
        }
        Count = AtomicExecutionCheck::GetCount();
        if ( Count )
        {
          if ( (gdwExtraInstrumentations & 1) != 0 )
          {
            KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
          }
          DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL);
        }
        UserSessionSwitchLeaveCrit(v18, v17, v19, v20);
        Interval.QuadPart = -2500000LL;
        KeDelayExecutionThread(0, 0, &Interval);
        EnterCrit(1LL, 0LL);
        ++v15;
      }
      xxxLoadUserAndNetworkFonts(v7, v6, v8, v9);
LABEL_11:
      gbNetworkFontsLoaded = 1;
    }
    else
    {
      xxxAddFontResourceW(L"marlett.ttf", 1, 0LL);
      if ( (unsigned int)xxxLoadPermanentFonts(v11, v10) && !gbPermanentT1FontsLoaded )
      {
        if ( gbPermanentFontsLoaded )
        {
          ClientLoadLocalT1Fonts();
          gbPermanentT1FontsLoaded = 1;
          Interval = *(LARGE_INTEGER *)((char *)Gre::Base::Globals(v12) + 64);
          GreAcquireSemaphore(Interval.QuadPart);
          EngCloseFNTCache(v13);
          SEMOBJ::vUnlock((SEMOBJ *)&Interval);
        }
      }
    }
    return 1LL;
  }
}
