/*
 * XREFs of MiCaptureHotPatchInfo
 * Callers:
 *     MiApplyImageHotPatchRequest
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     MiAllocatePool
 *     RtlFindHotPatchBase
 *     RtlFindHotPatchInformation
 *     RtlValidateHotPatchBase
 */

__int64 __fastcall MiCaptureHotPatchInfo(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        __int16 a5,
        unsigned int **a6,
        _QWORD *a7)
{
  unsigned int *v10; // rdi
  unsigned __int64 v11; // r14
  unsigned int v12; // ebx
  __int64 HotPatchInformation; // rax
  const void *v14; // rbx
  SIZE_T v15; // rsi
  unsigned int *Pool; // rax
  char *HotPatchBase; // rbx
  unsigned int v19; // [rsp+20h] [rbp-48h]

  v10 = 0LL;
  v11 = (unsigned __int64)*(unsigned int *)(a1 + 16) << 12;
  if ( v11 > 0xFFFFFFFF )
  {
LABEL_2:
    v12 = -1073741701;
    goto LABEL_12;
  }
  HotPatchInformation = RtlFindHotPatchInformation(*(char **)a1);
  v14 = (const void *)HotPatchInformation;
  if ( HotPatchInformation )
  {
    v15 = *(unsigned int *)(HotPatchInformation + 4);
    Pool = (unsigned int *)MiAllocatePool(64LL, v15, 0x4E495048u);
    v10 = Pool;
    if ( Pool )
    {
      memmove(Pool, v14, v15);
      HotPatchBase = RtlFindHotPatchBase(v10);
      if ( RtlValidateHotPatchBase(v10, (__int64)HotPatchBase, a2, v11, v19, a5) )
      {
        if ( *((_DWORD *)HotPatchBase + 3) == a3 && *((_DWORD *)HotPatchBase + 2) == a4 )
        {
          *a7 = (char *)v10 + *((unsigned int *)HotPatchBase + 6);
          *a6 = v10;
          v10 = 0LL;
          v12 = 0;
        }
        else
        {
          v12 = -1073741735;
        }
        goto LABEL_12;
      }
      goto LABEL_2;
    }
    v12 = -1073741670;
  }
  else
  {
    v12 = -1073741701;
  }
LABEL_12:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return v12;
}
