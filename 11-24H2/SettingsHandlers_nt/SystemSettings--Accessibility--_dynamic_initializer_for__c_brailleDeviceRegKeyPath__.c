/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleDeviceRegKeyPath__ @ 0x18003C330
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x18005E12C (atexit.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleDeviceRegKeyPath__()
{
  _OWORD *v0; // rax
  _OWORD *v1; // rbx
  _OWORD *v2; // rcx
  void *Block[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v5; // [rsp+40h] [rbp-20h]

  *(_OWORD *)Block = 0LL;
  v0 = operator new(0x50uLL);
  Block[0] = v0;
  *v0 = *(_OWORD *)L"Software\\Microsoft\\Narrator\\NoRoam";
  v0[1] = *(_OWORD *)L"\\Microsoft\\Narrator\\NoRoam";
  v0[2] = *(_OWORD *)L"ft\\Narrator\\NoRoam";
  v0[3] = *(_OWORD *)L"tor\\NoRoam";
  *((_DWORD *)v0 + 16) = *(_DWORD *)L"am";
  *((_WORD *)v0 + 34) = 0;
  v1 = operator new(0x76uLL);
  *(_QWORD *)&v5 = 42LL;
  *((_QWORD *)&v5 + 1) = 58LL;
  v2 = Block[0];
  *v1 = *(_OWORD *)Block[0];
  v1[1] = v2[1];
  v1[2] = v2[2];
  v1[3] = v2[3];
  *((_DWORD *)v1 + 16) = *((_DWORD *)v2 + 16);
  *(_OWORD *)((char *)v1 + 68) = *(_OWORD *)L"\\Devices";
  *((_WORD *)v1 + 42) = 0;
  operator delete(v2);
  Block[0] = v1;
  *(_OWORD *)&pwzPath = *(_OWORD *)Block;
  xmmword_180409530 = v5;
  *(_QWORD *)&v5 = 0LL;
  *((_QWORD *)&v5 + 1) = 7LL;
  LOWORD(Block[0]) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(Block);
  return atexit(SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__);
}
