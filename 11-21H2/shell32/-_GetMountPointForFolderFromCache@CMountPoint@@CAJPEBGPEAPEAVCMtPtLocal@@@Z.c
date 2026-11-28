/*
 * XREFs of ?_GetMountPointForFolderFromCache@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180407EB4
 * Callers:
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180407D14 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForFolderFromCache(LPCWSTR lpString2, struct CMtPtLocal **a2)
{
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rcx
  int *v6; // r8
  int v7; // esi
  unsigned int i; // edi
  __int64 v9; // rax
  PVOID Ptr; // rax
  __int64 result; // rax

  *a2 = 0LL;
  v4 = 0LL;
  v6 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 240);
  if ( !v6 )
    return 2147500037LL;
  v7 = *v6;
  for ( i = 0; (int)i < v7; ++i )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v5);
    Ptr = DPA_GetPtr(*(HDPA *)(v9 + 240), i);
    v4 = (volatile signed __int32 *)Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW((LPCWSTR)Ptr + 26, lpString2) )
        break;
      v4 = 0LL;
    }
  }
  result = 2147500037LL;
  if ( v4 )
  {
    *a2 = (struct CMtPtLocal *)v4;
    _InterlockedIncrement(v4 + 12);
    return 0LL;
  }
  return result;
}
