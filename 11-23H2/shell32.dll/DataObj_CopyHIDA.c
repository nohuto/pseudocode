/*
 * XREFs of DataObj_CopyHIDA
 * Callers:
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     FileSystem_AddPages
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     HIDA_Clone
 */

__int64 __fastcall DataObj_CopyHIDA(struct IDataObject *a1, _QWORD *a2)
{
  __int64 result; // rax
  HGLOBAL v4; // rax
  HGLOBAL v5; // rbx
  const void *v6; // rcx
  struct tagSTGMEDIUM v7; // [rsp+20h] [rbp-28h] BYREF
  struct _IDA *v8; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  result = SHGetItemArrayFromDataObj(a1, &v7, &v8);
  if ( (int)result >= 0 )
  {
    v4 = HIDA_Clone(v7.hBitmap);
    *a2 = v4;
    v5 = v4;
    ReleaseStgMediumHGLOBAL(v6, &v7);
    return v5 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
