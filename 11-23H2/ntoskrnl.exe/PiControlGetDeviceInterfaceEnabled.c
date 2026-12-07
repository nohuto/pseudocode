/*
 * XREFs of PiControlGetDeviceInterfaceEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 *     PiDmGetObject
 *     PiDmObjectRelease
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 */

__int64 __fastcall PiControlGetDeviceInterfaceEnabled(__int64 a1, unsigned __int16 *a2, __int64 a3, char a4)
{
  unsigned int v4; // ecx
  __int64 result; // rax
  int Object; // edi
  struct _KTHREAD *CurrentThread; // rax
  PULONG_PTR v10; // rbx
  unsigned __int64 *v11; // rcx
  PULONG_PTR PushLock; // [rsp+30h] [rbp-20h] BYREF
  __int128 v13; // [rsp+38h] [rbp-18h] BYREF
  _WORD *v14; // [rsp+78h] [rbp+28h] BYREF

  v4 = *a2;
  PushLock = 0LL;
  v14 = 0LL;
  v13 = 0LL;
  WORD1(v13) = v4;
  LOWORD(v13) = v4;
  if ( (unsigned __int16)(v4 - 1) > 0x3EFu || (v4 & 1) != 0 || *((_DWORD *)a2 + 4) )
  {
    return 3221225485LL;
  }
  result = PiControlMakeUserModeCallersCopy((void **)&v13 + 1, *((char **)a2 + 1), v4, 2u, a4, 1);
  if ( (int)result >= 0 )
  {
    Object = PnpUnicodeStringToWstr(&v14, 0LL, (unsigned __int16 *)&v13);
    if ( Object >= 0 )
    {
      Object = PiDmGetObject(3, v14, &PushLock);
      if ( Object >= 0 )
      {
        CurrentThread = KeGetCurrentThread();
        v10 = PushLock;
        v11 = PushLock;
        --CurrentThread->KernelApcDisable;
        ExAcquirePushLockSharedEx(v11, 0);
        *((_BYTE *)a2 + 20) = v10[5] != 0;
        ExReleasePushLockEx(v10, 0LL);
        KeLeaveCriticalRegion();
        PiDmObjectRelease((char *)v10);
      }
    }
    PnpUnicodeStringToWstrFree(v14, (__int64)&v13);
    PiControlFreeUserModeCallersBuffer(a4, *((void **)&v13 + 1));
    return (unsigned int)Object;
  }
  return result;
}
