/*
 * XREFs of ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ
 * Callers:
 *     ?Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z
 *     ?PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z
 *     ?SetInitialLocationWithShellItem@CFilePicker@@UEAAJPEAUIShellItem@@@Z
 *     ?SetInProcOverride@CFilePicker@@UEAAJH@Z
 *     ?SetNamespaceRoot@CFilePicker@@UEAAJPEAUIShellItem@@@Z
 *     ?SetTargetFolderLibrary@CFilePicker@@UEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ?IsRunningInAppContainer@@YAJPEAXPEA_N@Z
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
    {
      CoRevertToSelf();
    }
    v2 = v3;
    if ( v3 >= 0 )
    {
      return (_BYTE)v5 != 0 ? 0x80070005 : 0;
    }
  }
  return (unsigned int)v2;
}
