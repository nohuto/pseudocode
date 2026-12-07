/*
 * XREFs of CmSiProcessTupleStartFromHandle
 * Callers:
 *     CmpInitializeRegistryProcess
 * Callees:
 *     __security_check_cookie
 *     CmSipQueryProcessWorkingSetLimits
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall CmSiProcessTupleStartFromHandle(__int64 a1, void *a2)
{
  int ProcessWorkingSetLimits; // ebx
  __int64 v4; // rcx
  PVOID Object; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v7[3]; // [rsp+38h] [rbp-40h] BYREF

  Object = 0LL;
  memset(v7, 0, sizeof(v7));
  ProcessWorkingSetLimits = ObReferenceObjectByHandle(a2, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
  if ( ProcessWorkingSetLimits < 0 )
  {
    if ( Object )
    {
      ObfDereferenceObjectWithTag(Object, 'tlfD');
    }
  }
  else
  {
    *(_QWORD *)&CmpRegistryProcess = a2;
    *((_QWORD *)&CmpRegistryProcess + 1) = Object;
    KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v7);
    ProcessWorkingSetLimits = CmSipQueryProcessWorkingSetLimits(
                                v4,
                                &xmmword_140C13F40,
                                (_QWORD *)&xmmword_140C13F40 + 1);
    KiUnstackDetachProcess((__int64 *)v7, 0);
    if ( ProcessWorkingSetLimits >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)ProcessWorkingSetLimits;
}
