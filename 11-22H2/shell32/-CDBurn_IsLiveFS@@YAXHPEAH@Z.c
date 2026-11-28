/*
 * XREFs of ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x18019F0A0
 * Callers:
 *     SHELL32_CDBurn_IsLiveFS @ 0x18038A9B0 (SHELL32_CDBurn_IsLiveFS.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18044DA9C (-OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x18019F0FC (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x180267A40 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 */

void __fastcall CDBurn_IsLiveFS(int a1, int *a2, unsigned int a3)
{
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  if ( _GetVolumeNameForDriveIndex(a1, v4, a3) >= 0 )
    CDBurn_IsLiveFS(v4, a2);
}
