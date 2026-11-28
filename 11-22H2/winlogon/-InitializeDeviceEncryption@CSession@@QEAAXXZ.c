/*
 * XREFs of ?InitializeDeviceEncryption@CSession@@QEAAXXZ @ 0x140096228
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400368EC (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CSession::InitializeDeviceEncryption(CSession *this)
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  int (*ProcAddress)(void); // rax

  Library = LoadLibraryExW(L"fveapi.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library )
  {
    ProcAddress = (int (*)(void))GetProcAddress(Library, "FveInitializeDeviceEncryption");
    if ( ProcAddress )
    {
      if ( ProcAddress() >= 0 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 81LL, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      GetLastError();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
    }
    FreeLibrary(v2);
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
  }
}
