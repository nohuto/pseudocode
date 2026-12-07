/*
 * XREFs of HMRemoveHandleForObject
 * Callers:
 *     ?OnRIMDeviceDestroyed@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Destroyed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     EtwTraceUserDestroyHandle
 *     HMCleanupGrantedHandle
 *     HMRemoveHandleForObjectWorker
 *     HMUnlockObject
 */

__int64 __fastcall HMRemoveHandleForObject(int *a1)
{
  __int64 v1; // rdi
  int v3; // edx
  char *v4; // rbx
  unsigned __int8 v5; // cl
  _QWORD **v6; // r14
  __int64 v7; // rsi
  int EtwUserHandleType; // eax
  char v9; // al
  void *v11; // rcx

  v1 = 0LL;
  if ( !gbInDestroyHandleTableObjects
    && !IS_USERCRIT_OWNED_EXCLUSIVE((__int64)a1)
    && (!IS_USERCRIT_OWNED_AT_ALL()
     || !tagDomLock::IsLockedExclusive(&gDomainHandleManagerLock)
     && !tagDomLock::IsLockedShared(&gDomainHandleManagerLock)) )
  {
    __int2c();
  }
  v3 = *a1;
  v4 = (char *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*a1;
  v5 = v4[24];
  if ( v5 == 22 || v5 == 19 )
  {
    v6 = (_QWORD **)gpKernelHandleTable;
    v7 = 3LL * (unsigned __int16)v3;
    EtwUserHandleType = GetEtwUserHandleType(v5);
    EtwTraceUserDestroyHandle(*v6[v7], EtwUserHandleType, 0);
    if ( (v4[25] & 0x20) != 0 )
    {
      HMCleanupGrantedHandle(*v6[v7]);
      v4[25] &= ~0x20u;
    }
    v9 = v4[24];
    if ( v9 == 19 )
    {
      v11 = (void *)v6[v7][4];
    }
    else
    {
      if ( v9 != 22 )
      {
        goto LABEL_8;
      }
      v1 = v6[v7][2];
      v11 = *(void **)(v1 + 32);
    }
    ObfDereferenceObject(v11);
  }
LABEL_8:
  HMRemoveHandleForObjectWorker((__int64)v4);
  if ( !gbInDestroyHandleTableObjects && v1 )
  {
    HMUnlockObject(v1);
  }
  return 1LL;
}
