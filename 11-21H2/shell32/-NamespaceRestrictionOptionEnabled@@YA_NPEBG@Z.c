/*
 * XREFs of ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x180117E20
 * Callers:
 *     CanLaunchToThisPCOption @ 0x18027CFA0 (CanLaunchToThisPCOption.c)
 *     ShowNetworkOptionEnabled @ 0x18027D220 (ShowNetworkOptionEnabled.c)
 *     ShowThisPCOptionEnabled @ 0x18027D250 (ShowThisPCOptionEnabled.c)
 *     wistd::__function::__func__lambda_1d9e97fbace35e8fa445b4bcf28dd98f__bool___cdecl(void)_::operator() @ 0x180411540 (wistd--__function--__func__lambda_1d9e97fbace35e8fa445b4bcf28dd98f__bool___cdecl(void)_--operato.c)
 *     wistd::__function::__func__lambda_1ebe838f11145c7a89ec8f72005be2df__bool___cdecl(void)_::operator() @ 0x180411570 (wistd--__function--__func__lambda_1ebe838f11145c7a89ec8f72005be2df__bool___cdecl(void)_--operato.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180494CF0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsMSADefaultAccount@@YAJPEA_N@Z @ 0x18027CCBC (-IsMSADefaultAccount@@YAJPEA_N@Z.c)
 *     ?IsUserAdminMember@@YA_NXZ @ 0x18027CDA0 (-IsUserAdminMember@@YA_NXZ.c)
 */

char __fastcall NamespaceRestrictionOptionEnabled(const unsigned __int16 *a1)
{
  char v2; // bl
  bool v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h] BYREF

  v2 = 1;
  if ( ((int)IsMSADefaultAccount(&v4) < 0 || !v4)
    && !IsUserAdminMember()
    && (int)PolicyManager_GetPolicyInt(L"FileExplorer", a1, &v5) >= 0 )
  {
    return v5 != 0;
  }
  return v2;
}
