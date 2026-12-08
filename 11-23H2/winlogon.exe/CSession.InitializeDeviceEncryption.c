/*
 * XREFs of ?InitializeDeviceEncryption@CSession@@QEAAXXZ
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 */

void __fastcall CSession::InitializeDeviceEncryption(CSession *this)
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  DWORD v3; // eax
  __int64 (*ProcAddress)(void); // rax
  DWORD LastError; // eax
  int v6; // r9d

  Library = LoadLibraryExW(L"fveapi.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library )
  {
    ProcAddress = (__int64 (*)(void))GetProcAddress(Library, "FveInitializeDeviceEncryption");
    if ( ProcAddress )
    {
      v6 = ProcAddress();
      if ( v6 >= 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x51u, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
             && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x50u, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v6);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
           && WPP_GLOBAL_Control->Level >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x4Fu, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, LastError);
    }
    FreeLibrary(v2);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
         && WPP_GLOBAL_Control->Level >= 2u )
  {
    v3 = GetLastError();
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x4Eu, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v3);
  }
}
