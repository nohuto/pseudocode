/*
 * XREFs of IopSetFileObjectExtensionFlag
 * Callers:
 *     IopAllocateFoExtensionsOnCreate
 *     IopCheckInitiatorHint
 *     IopParseDevice
 *     IopRevokeFileObjectForProcess
 *     IopXxxControlFile
 *     IoRegisterContainerNotification
 *     IoSetFileObjectIgnoreSharing
 * Callees:
 *     IopAllocateFileObjectExtension
 */

__int64 __fastcall IopSetFileObjectExtensionFlag(PFILE_OBJECT a1, int a2, char a3)
{
  __int64 result; // rax
  _DWORD *FileObjectExtension; // rax
  _DWORD *v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( a3 )
  {
    result = IopAllocateFileObjectExtension(a1, &v6);
    if ( (int)result < 0 )
    {
      return result;
    }
    FileObjectExtension = v6;
  }
  else
  {
    FileObjectExtension = a1->FileObjectExtension;
    if ( !FileObjectExtension )
    {
      return 3221226021LL;
    }
  }
  *FileObjectExtension |= a2;
  return 0LL;
}
