/*
 * XREFs of ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x1800A75C4
 * Callers:
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x1800A7510 (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18000F6BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18000F6BC.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 */

__int64 __fastcall StateChangeNotification::OpenAppxKey(HKEY *a1)
{
  int PersistedRegKeyPath; // eax
  char *v3; // rbx
  unsigned int v4; // edi
  unsigned int v5; // eax
  char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  P = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (Common **)&Common::StateSeparation::AppxRoot,
                          (PRTL_SRWLOCK *)&P);
  v3 = (char *)P;
  v4 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1DA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      (unsigned __int64)"GetPersistedRegKeyPath",
      v7);
  }
  else
  {
    v5 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)P, 0, 0xF003Fu, a1, 0LL);
    if ( v5 )
      v4 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x1DD,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v5,
             (unsigned __int64)"RegOpenKeyEx %ws",
             v3);
    else
      v4 = 0;
  }
  Common::GlobalHeap::Free(v3);
  return v4;
}
