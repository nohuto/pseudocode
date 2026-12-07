/*
 * XREFs of ?GetFileObject@FxRequest@@QEAAJPEAPEAVFxFileObject@@@Z
 * Callers:
 *     imp_WdfRequestGetFileObject
 * Callees:
 *     ?_GetFileObjectFromWdm@FxFileObject@@SAJPEAVFxDevice@@W4_WDF_FILEOBJECT_CLASS@@PEAU_FILE_OBJECT@@PEAPEAV1@@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Vf_VerifyRequestIsNotCompleted@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 */

__int64 __fastcall FxRequest::GetFileObject(FxRequest *this, FxFileObject **FileObject, unsigned __int8 a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rdi
  FxDeviceBase *m_DeviceBase; // rbp
  _FILE_OBJECT *v7; // r8
  unsigned __int8 v9; // r8
  int IsNotCompleted; // edi
  unsigned __int8 irql; // [rsp+40h] [rbp+8h] BYREF
  FxFileObject *pFileObject; // [rsp+50h] [rbp+18h] BYREF

  m_Globals = this->m_Globals;
  pFileObject = 0LL;
  m_DeviceBase = this->m_DeviceBase;
  if ( !m_Globals->FxVerifierIO
    || ((*FileObject = 0LL, irql = 0, FxNonPagedObject::Lock(this, &irql, a3), !m_Globals->FxVerifierOn)
      ? (IsNotCompleted = 0)
      : (IsNotCompleted = FxRequest::Vf_VerifyRequestIsNotCompleted(this, m_Globals)),
        FxNonPagedObject::Unlock(this, irql, v9),
        IsNotCompleted >= 0) )
  {
    v7 = this->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->FileObject;
    if ( !v7 && this->m_IrpAllocation == 2 )
    {
      goto LABEL_7;
    }
    if ( (int)FxFileObject::_GetFileObjectFromWdm(
                (FxDevice *)m_DeviceBase,
                (_WDF_FILEOBJECT_CLASS)LODWORD(m_DeviceBase[1].m_DisposeSingleEntry.Next),
                v7,
                &pFileObject) >= 0 )
    {
      if ( pFileObject )
      {
        *FileObject = pFileObject;
        return 0LL;
      }
      if ( SLODWORD(m_DeviceBase[1].m_DisposeSingleEntry.Next) < 0 )
      {
LABEL_7:
        *FileObject = 0LL;
        return 0LL;
      }
    }
    return 3221225488LL;
  }
  return (unsigned int)IsNotCompleted;
}
