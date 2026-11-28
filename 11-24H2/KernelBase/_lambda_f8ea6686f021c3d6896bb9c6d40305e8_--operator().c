/*
 * XREFs of _lambda_f8ea6686f021c3d6896bb9c6d40305e8_::operator() @ 0x1801418F8
 * Callers:
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x1800AF3F8 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5CC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E18 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A6CA0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C40 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92C8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 */

__int64 __fastcall lambda_f8ea6686f021c3d6896bb9c6d40305e8_::operator()(__int64 a1)
{
  int v2; // eax
  int v4; // eax
  HANDLE *v5; // rax
  unsigned int v6; // eax
  const char *v7; // [rsp+28h] [rbp-10h]
  const char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = RtlStringCchCopyW(**(char ***)a1, **(_QWORD **)(a1 + 8), ***(char ****)(a1 + 16));
  if ( v2 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x4EB,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v2,
             (unsigned __int64)"RtlStringCchCopyW",
             v7);
  v4 = RtlStringCchCatW(**(unsigned __int16 ***)a1, **(_QWORD **)(a1 + 8), (char *)L"\\PSR");
  if ( v4 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x4EE,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v4,
             (unsigned __int64)"RtlStringCchCatW",
             v7);
  v5 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(*(HKEY **)(a1 + 40));
  v6 = RegOpenKeyExInternalW(**(HKEY **)(a1 + 24), **(PCWSTR **)a1, 0, **(_DWORD **)(a1 + 32), v5, 0LL);
  if ( v6 == 2 )
    return 2147942402LL;
  if ( v6 )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x4F6,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v6,
             (unsigned __int64)"RegOpenKeyExW",
             v8);
  return 0LL;
}
