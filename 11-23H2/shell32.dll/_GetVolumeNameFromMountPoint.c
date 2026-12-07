/*
 * XREFs of ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z
 * Callers:
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 * Callees:
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall _GetVolumeNameFromMountPoint(struct CMountPoint *a1, char *a2, unsigned int a3)
{
  int LocalMountPoint; // ebx
  struct CMtPtLocal *v6; // rdi
  __int64 v7; // rax
  char *v8; // r8
  struct CMtPtLocal *v10; // [rsp+48h] [rbp+10h] BYREF

  *(_WORD *)a2 = 0;
  LocalMountPoint = CMountPoint::GetLocalMountPoint(a1, &v10);
  if ( LocalMountPoint >= 0 )
  {
    v6 = v10;
    *(_WORD *)a2 = 0;
    v7 = *((_QWORD *)v6 + 72);
    if ( v7 && (v8 = *(char **)(v7 + 8)) != 0LL )
    {
      LocalMountPoint = StringCchCopyW(a2, a3, v8);
    }
    else
    {
      LocalMountPoint = -2147467259;
    }
    CMountPoint::Release(v6);
  }
  return (unsigned int)LocalMountPoint;
}
