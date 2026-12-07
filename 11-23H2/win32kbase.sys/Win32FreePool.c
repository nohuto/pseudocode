/*
 * XREFs of Win32FreePool
 * Callers:
 *     ??1CTouchProcessor@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?IsDeviceOnRegistryList@@YAHU_UNICODE_STRING@@0H@Z
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?OnThreadTermination@ThreadRestrictNewHandlesRegion@@QEAAXXZ
 *     ?ReleaseAllReferences@CInteractionTrackerMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleasePathDataResources@CKeyframeAnimationMarshaler@DirectComposition@@AEAAXPEAVCApplicationChannel@2@@Z
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     _lambda_792d576b28627a5f7e8ec309c675ba6b_::operator()
 *     _lambda_a018e77ba64c4f241a1dcf8ac06f3d65_::_lambda_invoker_cdecl_
 *     _RegisterLogonProcess
 *     bDeleteBrush
 *     bDynamicModeChange
 *     CSTCleanupStack
 *     DestroyProcessInfo
 *     DrvEnumDisplaySettings
 *     FreeObjectFast
 *     GdiProcessCallout
 *     HMAllocObjectEx
 *     HmgAllocateDcAttr
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserSetAdditionalForegroundBoostProcesses
 *     PREALLOCMEM2
 *     QueuePowerRequest
 *     RIMAllocateAsyncPnpWorkItem
 *     RIMCreateHidDesc
 *     RIMCreatePointerDeviceInfo
 *     RIMFreePointerDevice
 *     RIMGetDeviceButtons
 *     RIMGetPointerDeviceProperties
 *     RIMGetPropertyCount
 *     RIMRemoveFromActiveDevices
 *     RIMVirtCreateHidDesc
 *     UserCreateBaseWindowHandle
 *     UserDeactivateMITInputProcessing
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Remove@?$CSharedStorage@VCBackTraceBucket@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall Win32FreePool(char *Buffer)
{
  NSInstrumentation::CLeakTrackingAllocator *v2; // rdi
  char *v3; // rcx
  NSInstrumentation::CPointerHashTable *v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  PVOID Buffera; // [rsp+40h] [rbp+8h] BYREF
  void *v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  if ( Buffer )
  {
    v2 = gpLeakTrackingAllocator;
    Buffera = Buffer;
    switch ( *(_DWORD *)gpLeakTrackingAllocator )
    {
      case 0:
        goto LABEL_3;
      case 1:
        Buffera = Buffer - 16;
        v6 = *((_DWORD *)Buffer - 4);
        _InterlockedIncrement64((volatile signed __int64 *)gpLeakTrackingAllocator + 15);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Buffera);
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v2 + 1),
          v6);
        return;
      case 2:
        v4 = (NSInstrumentation::CPointerHashTable *)*((_QWORD *)gpLeakTrackingAllocator + 11);
        if ( v4 )
        {
          if ( ((unsigned __int16)Buffer & 0xFFFu) >= 0x10uLL )
          {
            v8 = 0LL;
            if ( NSInstrumentation::CPointerHashTable::Remove(v4, (unsigned __int64)(Buffer - 16), &v8) )
            {
              NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucket,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
                *((NSInstrumentation::CPrioritizedWriterLock **)v2 + 13),
                (struct NSInstrumentation::CBackTraceStorageUnit *)((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFF8uLL));
              _InterlockedIncrement64((volatile signed __int64 *)v2 + 17);
              v3 = Buffer - 16;
              goto LABEL_5;
            }
          }
        }
        v5 = *((_QWORD *)v2 + 12);
        if ( v5 )
        {
          v9 = 0LL;
          if ( NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(v5, &Buffera, &v9) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucket,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *((NSInstrumentation::CPrioritizedWriterLock **)v2 + 13),
              (struct NSInstrumentation::CBackTraceStorageUnit *)(v9 & 0xFFFFFFFFFFFFFFF8uLL));
            _InterlockedIncrement64((volatile signed __int64 *)v2 + 17);
            goto LABEL_4;
          }
        }
LABEL_3:
        _InterlockedIncrement64((volatile signed __int64 *)v2 + 15);
LABEL_4:
        v3 = Buffer;
LABEL_5:
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(v3);
        break;
    }
  }
}
