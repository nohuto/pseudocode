/*
 * XREFs of ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x1803369A4
 * Callers:
 *     ?Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z @ 0x180334FB0 (-Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z.c)
 *     ?PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z @ 0x180335660 (-PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?SetInProcOverride@CFilePicker@@UEAAJH@Z @ 0x180335F30 (-SetInProcOverride@CFilePicker@@UEAAJH@Z.c)
 *     ?SetInitialLocationWithShellItem@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x180335F70 (-SetInitialLocationWithShellItem@CFilePicker@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetNamespaceRoot@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x180335FC0 (-SetNamespaceRoot@CFilePicker@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetTargetFolderLibrary@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x180336030 (-SetTargetFolderLibrary@CFilePicker@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?IsRunningInAppContainer@@YAJPEAXPEA_N@Z @ 0x1803F474C (-IsRunningInAppContainer@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall CFilePicker::_FailIfCallerInAppContainer(CFilePicker *this)
{
  HRESULT v1; // eax
  int v2; // ebx
  int v3; // edi
  CFilePicker *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  LOBYTE(v5) = 0;
  v1 = CoImpersonateClient();
  v2 = v1;
  if ( (int)(v1 + 0x80000000) < 0 || v1 == -2147417833 )
  {
    v3 = IsRunningInAppContainer((void *)0x80000000LL, (bool *)&v5);
    if ( v2 >= 0 )
      CoRevertToSelf();
    v2 = v3;
    if ( v3 >= 0 )
      return (_BYTE)v5 != 0 ? 0x80070005 : 0;
  }
  return (unsigned int)v2;
}
