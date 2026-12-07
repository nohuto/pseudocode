/*
 * XREFs of VfIoDeleteDevice
 * Callers:
 *     IovDeleteDevice
 * Callees:
 *     __security_check_cookie
 *     IovUtilGetLowerDeviceObjectWithTag
 *     IovUtilIsDeviceObjectMarked
 *     IovUtilMarkDeviceObject
 *     ObfDereferenceObjectWithTag
 *     RtlStringCbPrintfA
 *     VF_FIND_DEVICE_INFORMATION_AND_REMOVE
 *     VF_MARK_FOR_DEFERRED_REMOVE
 *     VfIrpLogDeleteDeviceLogs
 *     VfUtilDbgPrint
 *     ViDevObjRemove
 *     ViErrorDisplayDescription
 *     ViErrorFinishReport
 *     ViReleaseDmaAdapter
 */

__int64 __fastcall VfIoDeleteDevice(struct _LIST_ENTRY *BugCheckParameter2, const void *a2)
{
  struct _LIST_ENTRY *v3; // rbx
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *v6; // rax
  __int64 result; // rax
  __int64 v8; // rcx
  void *v9; // rsi
  char pszDest[40]; // [rsp+20h] [rbp-68h] BYREF
  char v11[40]; // [rsp+48h] [rbp-40h] BYREF

  v3 = BugCheckParameter2;
  if ( ViVerifyDma )
  {
    Blink = BugCheckParameter2[19].Blink;
    if ( !Blink )
    {
      goto LABEL_22;
    }
    do
    {
      Flink = Blink[3].Flink;
      if ( !Flink )
      {
        break;
      }
      Blink = Flink[19].Blink;
      BugCheckParameter2 = Flink;
    }
    while ( Blink );
    if ( BugCheckParameter2 == v3 )
    {
LABEL_22:
      while ( 1 )
      {
        v6 = VF_FIND_DEVICE_INFORMATION_AND_REMOVE(v3);
        if ( !v6 )
        {
          break;
        }
        ViReleaseDmaAdapter((ULONG_PTR)v6);
      }
    }
    else
    {
      VF_MARK_FOR_DEFERRED_REMOVE(BugCheckParameter2);
    }
  }
  result = (unsigned int)VfIoDisabled;
  if ( !VfIoDisabled )
  {
    ViDevObjRemove((ULONG_PTR)v3);
    if ( (unsigned int)IovUtilIsDeviceObjectMarked((__int64)v3, 0) )
    {
      ViErrorDisplayDescription(576);
      if ( RtlStringCbPrintfA(pszDest, 0x26uLL, "CulpritAddress = %p.\n", a2) >= 0 )
      {
        VfUtilDbgPrint(pszDest);
      }
      ViErrorFinishReport(576, (ULONG_PTR)a2, 0LL, 0LL);
    }
    IovUtilMarkDeviceObject((__int64)v3, 0);
    result = (__int64)IovUtilGetLowerDeviceObjectWithTag(v8);
    v9 = (void *)result;
    if ( result )
    {
      ViErrorDisplayDescription(513);
      if ( RtlStringCbPrintfA(v11, 0x26uLL, "CulpritAddress = %p.\n", a2) >= 0 )
      {
        VfUtilDbgPrint(v11);
      }
      ViErrorFinishReport(513, (ULONG_PTR)a2, 0LL, 0LL);
      result = ObfDereferenceObjectWithTag(v9, 'IfrV');
    }
    if ( (MmVerifierData & 0x400) != 0 )
    {
      return VfIrpLogDeleteDeviceLogs((__int64)v3);
    }
  }
  return result;
}
