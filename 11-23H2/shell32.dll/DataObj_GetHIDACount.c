/*
 * XREFs of ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DataObj_GetHIDACount(struct IDataObject *a1)
{
  UINT cidl; // ebx
  const void *v2; // rcx
  struct _IDA *v4; // [rsp+20h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v5; // [rsp+28h] [rbp-30h] BYREF

  cidl = 0;
  if ( (int)SHGetItemArrayFromDataObj(a1, &v5, &v4) >= 0 )
  {
    cidl = v4->cidl;
    ReleaseStgMediumHGLOBAL(v2, &v5);
  }
  return cidl;
}
