/*
 * XREFs of WbDispatchOperation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     PsGetProcessId
 *     sub_1407066DC
 *     sub_140707690
 *     WbAlloc
 *     WbDecryptEncryptionSegment
 *     WbGetWarbirdProcess
 *     WbHeapExecuteCall
 *     WbProcessModuleUnload
 *     WbProcessStartup
 *     WbReEncryptEncryptionSegment
 *     WbRemoveWarbirdProcess
 */

__int64 __fastcall WbDispatchOperation(char *Src, SIZE_T NumberOfBytes)
{
  size_t v2; // rsi
  char *v4; // rax
  int WarbirdProcess; // ebx
  int *v6; // rbx
  int v7; // eax
  BOOL v8; // ebx
  HANDLE ProcessId; // rax
  __int64 v10; // rdx
  int v11; // eax
  int v13; // [rsp+28h] [rbp-30h]
  __int64 *v14; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+70h] [rbp+18h] BYREF

  v2 = (unsigned int)NumberOfBytes;
  v14 = 0LL;
  P = 0LL;
  if ( Src )
  {
    if ( (unsigned int)NumberOfBytes < 8 )
    {
      WarbirdProcess = -1073741811;
      goto LABEL_19;
    }
    v4 = &Src[(unsigned int)NumberOfBytes];
    if ( (unsigned __int64)v4 > 0x7FFFFFFF0000LL || v4 < Src )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
    WarbirdProcess = WbAlloc((unsigned int)NumberOfBytes, &P);
    if ( WarbirdProcess < 0 )
    {
      goto LABEL_19;
    }
    v6 = (int *)P;
    memmove(P, Src, v2);
    v7 = *v6;
    v13 = *v6;
  }
  else
  {
    v7 = 4;
    v13 = 4;
  }
  v8 = v7 != 7;
  ProcessId = PsGetProcessId(KeGetCurrentThread()->ApcState.Process);
  WarbirdProcess = WbGetWarbirdProcess((__int64)ProcessId, v8, &v14);
  if ( WarbirdProcess < 0 )
  {
    goto LABEL_19;
  }
  switch ( v13 )
  {
    case 1:
      v11 = WbDecryptEncryptionSegment((__int64)v14, (__int64)P, v2);
      goto LABEL_18;
    case 2:
      v11 = WbReEncryptEncryptionSegment((__int64)v14, (__int64)P, v2);
      goto LABEL_18;
    case 3:
      v11 = WbHeapExecuteCall((__int64)v14, P, Src, v2);
      goto LABEL_18;
    case 4:
      if ( !P )
      {
        v11 = sub_1407066DC((__int64)v14, v10);
LABEL_18:
        WarbirdProcess = v11;
        goto LABEL_19;
      }
      break;
    case 5:
    case 6:
      WarbirdProcess = Src != 0LL ? -1073741822 : -1073741811;
      goto LABEL_19;
    case 7:
      v11 = WbRemoveWarbirdProcess(*v14);
      goto LABEL_18;
    case 8:
      v11 = WbProcessStartup((__int64)v14, P, v2);
      goto LABEL_18;
    case 9:
      v11 = WbProcessModuleUnload((__int64)v14, P, v2);
      goto LABEL_18;
  }
  WarbirdProcess = -1073741811;
LABEL_19:
  sub_140707690((__int64)v14);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)WarbirdProcess;
}
