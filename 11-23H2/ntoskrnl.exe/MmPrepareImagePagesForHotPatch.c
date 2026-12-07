/*
 * XREFs of MmPrepareImagePagesForHotPatch
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     memset
 *     MiImageVadHotPatchEligible
 *     MiInitializeImageHotPatchContext
 *     MiObtainReferencedVadEx
 *     MiPrepareImagePagesForHotPatch
 *     MiReleaseHotPatchResources
 *     MiUnlockAndDereferenceVad
 */

__int64 __fastcall MmPrepareImagePagesForHotPatch(unsigned __int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // rax
  __int64 v12[18]; // [rsp+20h] [rbp-98h] BYREF
  int v13; // [rsp+D8h] [rbp+20h] BYREF

  v13 = 0;
  memset(v12, 0, sizeof(v12));
  MiInitializeImageHotPatchContext(v12, 0, 0LL);
  v6 = MiObtainReferencedVadEx(a1, 0, &v13);
  v8 = v6;
  if ( !v6 )
  {
    v9 = v13;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(v6 + 48) & 0x70) != 0x20 )
  {
LABEL_8:
    v9 = -1073741800;
    goto LABEL_9;
  }
  if ( (unsigned int)MiImageVadHotPatchEligible(v6) )
  {
    if ( (((*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32)) << 12) | 0xFFF) >= a1 + (a2 << 12) - 1 )
    {
      MiInitializeImageHotPatchContext(v12, 34404, v8);
      v9 = MiPrepareImagePagesForHotPatch(v12, a1, a2);
      if ( v9 >= 0 )
      {
        v10 = v12[7];
        v12[7] = 0LL;
        v9 = 0;
        *a3 = v10;
      }
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  v9 = -1073741637;
LABEL_9:
  MiUnlockAndDereferenceVad((PVOID)v8);
LABEL_11:
  MiReleaseHotPatchResources((__int64)v12, v7);
  return (unsigned int)v9;
}
