/*
 * XREFs of IopGetFileObjectExtension
 * Callers:
 *     CcInitializeCacheMapInternal
 *     IoChangeFileObjectFilterContext
 *     IoCopyDeviceObjectHint
 *     IoFreeSfioStreamIdentifier
 *     IoGetInitiatorProcess
 *     IoGetOplockFullFoExt
 *     IoGetOplockKeyContext
 *     IoGetOplockKeyContextEx
 *     IoGetShadowFileInformation
 *     IopAdjustFileObjectKeepAliveCount
 *     IopCloseFile
 *     IopGetSetSpecificExtension
 *     IopGraftName
 *     IopOpenLinkOrRenameTarget
 *     IopParseDevice
 *     IopQueueIrpForServiceTail
 *     IopSetFileObjectIosbRange
 *     IopSetLockOperationProcess
 *     IopSymlinkCreateECP
 *     IopSymlinkSetFoExtension
 *     IoSetOplockKeyContext
 *     IoSetOplockPrivateFoExt
 * Callees:
 *     <none>
 */

__int64 __fastcall IopGetFileObjectExtension(PFILE_OBJECT a1, int a2, _QWORD *a3)
{
  _QWORD *FileObjectExtension; // r9
  __int64 result; // rax

  FileObjectExtension = a1->FileObjectExtension;
  if ( !FileObjectExtension )
  {
    if ( a3 )
    {
      *a3 = 0LL;
    }
    return 0LL;
  }
  if ( FileObjectExtension == IopRevocationExtension )
  {
    return 0LL;
  }
  result = FileObjectExtension[a2 + 1];
  if ( a3 )
  {
    *a3 = FileObjectExtension;
  }
  return result;
}
