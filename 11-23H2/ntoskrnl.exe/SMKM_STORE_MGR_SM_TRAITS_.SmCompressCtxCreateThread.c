/*
 * XREFs of ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@K@Z
 * Callers:
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@K@Z
 * Callees:
 *     ?SmCompressContextDeleteThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 *     ?SmCompressCtxCreateThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAPEAU_SM_COMPRESS_THREAD_PARAMS@1@PEAU_SM_COMPRESS_CONTEXT@1@K@Z
 *     KeWaitForSingleObject
 *     ObCloseHandle
 *     PsCreateSystemThread
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThread(_EX_RUNDOWN_REF *a1, __int64 a2, int a3)
{
  _QWORD *ThreadParams; // rax
  void *StartContext; // rdi
  KSTART_ROUTINE *StartRoutine; // rax
  NTSTATUS v8; // ebx
  __int128 Object; // [rsp+40h] [rbp-20h] BYREF
  char *v11; // [rsp+50h] [rbp-10h]
  HANDLE ThreadHandle; // [rsp+88h] [rbp+28h] BYREF

  ThreadHandle = 0LL;
  v11 = 0LL;
  Object = 0LL;
  ThreadParams = SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThreadParams(a1, a3);
  StartContext = ThreadParams;
  if ( ThreadParams )
  {
    ThreadParams[1] = a2;
    if ( a3 )
    {
      DWORD1(Object) = 0;
      v11 = (char *)&Object + 8;
      *((_QWORD *)&Object + 1) = (char *)&Object + 8;
      BYTE2(Object) = 6;
      ThreadParams[2] = &Object;
      StartRoutine = SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxWorkerThread;
    }
    else
    {
      StartRoutine = (KSTART_ROUTINE *)SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxBalancerThread;
    }
    v8 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, 0LL, *(HANDLE *)(a2 + 1872), 0LL, StartRoutine, StartContext);
    if ( v8 < 0 )
    {
      SMKM_STORE_MGR<SM_TRAITS>::SmCompressContextDeleteThreadParams((_EX_RUNDOWN_REF **)StartContext);
    }
    else
    {
      if ( a3 )
      {
        KeWaitForSingleObject(&Object, WrKernel, 0, 0, 0LL);
      }
      v8 = 0;
    }
  }
  else
  {
    v8 = STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( ThreadHandle )
  {
    ObCloseHandle(ThreadHandle, 0);
  }
  return (unsigned int)v8;
}
