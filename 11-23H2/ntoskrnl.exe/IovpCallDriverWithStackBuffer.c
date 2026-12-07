/*
 * XREFs of IovpCallDriverWithStackBuffer
 * Callers:
 *     IovCallDriver
 * Callees:
 *     __security_check_cookie
 *     IopfCallDriver
 *     IopPerfCallDriver
 *     IovpValidateDeviceObject
 *     KeAcquireSpinLockRaiseToDpc
 *     memset
 *     VfAfterCallDriver
 *     VfBeforeCallDriver
 *     VfBugCheckNoStackUsage
 */

__int64 __fastcall IovpCallDriverWithStackBuffer(struct _DEVICE_OBJECT *Object, IRP *a2, __int64 a3)
{
  bool v6; // zf
  KIRQL v7; // al
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  PFILE_OBJECT FileObject; // rax
  unsigned int v10; // eax
  unsigned int v12; // [rsp+20h] [rbp-89h] BYREF
  _QWORD v13[24]; // [rsp+28h] [rbp-81h] BYREF

  memset(v13, 0, sizeof(v13));
  v6 = a2->Type == 6;
  v13[20] = Object;
  v13[21] = a2;
  v13[22] = a3;
  if ( !v6 && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
    BugCheckParameter1 = 3LL;
    qword_140D70500 = (ULONG_PTR)a2;
    goto LABEL_7;
  }
  if ( !IovpValidateDeviceObject((__int64)Object) && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
    BugCheckParameter1 = 4LL;
    qword_140D70500 = (ULONG_PTR)Object;
LABEL_7:
    *(_QWORD *)&VfBugcheckTmpData = 201LL;
    *(_OWORD *)&xmmword_140D70508 = 0LL;
    BYTE5(v13[19]) = v7;
    VfBugCheckNoStackUsage();
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( !CurrentStackLocation[-1].MajorFunction )
  {
    FileObject = CurrentStackLocation[-1].FileObject;
    if ( FileObject )
    {
      if ( (FileObject->Flags & 0x204000) == 0x204000 && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
      {
        BYTE5(v13[19]) = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
        *(&xmmword_140D70508 + 1) = (ULONG_PTR)CurrentStackLocation[-1].FileObject;
        *(_QWORD *)&VfBugcheckTmpData = 201LL;
        BugCheckParameter1 = 15LL;
        qword_140D70500 = (ULONG_PTR)Object;
        xmmword_140D70508 = (ULONG_PTR)a2;
        VfBugCheckNoStackUsage();
      }
    }
  }
  VfBeforeCallDriver((__int64)Object, (ULONG_PTR)a2, (__int64)v13);
  if ( (IopFunctionPointerMask & 2) != 0 )
  {
    v10 = IopPerfCallDriver(Object, a2);
  }
  else
  {
    v10 = IopfCallDriver(Object, a2);
  }
  v12 = v10;
  VfAfterCallDriver((__int64)v13, (int *)&v12);
  return v12;
}
