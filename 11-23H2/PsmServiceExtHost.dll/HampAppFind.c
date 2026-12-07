/*
 * XREFs of ?HampAppFind@@YAPEAU_HAM_APPLICATION@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@@Z
 * Callers:
 *     ?HamSrvGetApplicationInterruptiveUIState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAK@Z
 *     ?HamSrvGetApplicationStateForPsmKey@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKPEAW4_HAM_APPLICATION_EXECUTION_STATE@@PEAW4_HAM_TERMINATE_REASON@@@Z
 *     ?HamSrvTerminateApplicationForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAXKW4_HAM_TERMINATE_REASON@@@Z
 *     ?HamSrvTerminateApplicationHost@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_K@Z
 * Callees:
 *     ?HampPkgFindApp@@YAPEAU_HAM_APPLICATION@@PEAU_HAM_PACKAGE@@PEAU_RM_PSM_KEY@@@Z
 *     ?HampPkgFindInManager@@YAPEAU_HAM_PACKAGE@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     CempPackageFamilyNameFromPsmKey
 *     CemRcObjectDereference
 *     memset_0
 */

struct _HAM_APPLICATION *__fastcall HampAppFind(_RTL_SRWLOCK *a1, struct _HAM_APPLICATION_INFO *a2)
{
  int v4; // ebx
  struct _HAM_PACKAGE *v5; // rax
  struct _HAM_APPLICATION *App; // rbx
  struct _HAM_PACKAGE *v7; // rdi
  unsigned __int16 v9[66]; // [rsp+20h] [rbp-178h] BYREF
  _BYTE DestinationSid[68]; // [rsp+A4h] [rbp-F4h] BYREF
  int v11; // [rsp+E8h] [rbp-B0h]
  char v12[144]; // [rsp+F0h] [rbp-A8h] BYREF

  memset_0(v12, 0, 0x82uLL);
  CempPackageFamilyNameFromPsmKey((__int64)a2, (__int64)v12);
  v4 = *((_DWORD *)a2 + 133);
  memset_0(v9, 0, 0xCCuLL);
  StringCchCopyW((char *)v9, 65LL, v12);
  RtlCopySid(0x44u, DestinationSid, (char *)a2 + 464);
  v11 = v4;
  v5 = HampPkgFindInManager(a1, v9);
  App = 0LL;
  v7 = v5;
  if ( v5 )
  {
    App = HampPkgFindApp(v5, a2);
    CemRcObjectDereference(v7);
  }
  return App;
}
