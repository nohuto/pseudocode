/*
 * XREFs of ??_GAuxiliaryInputDescriptor@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoPtr@UAuxiliaryInputDescriptor@@@ATL@@QEAA@XZ
 *     ??1?$unique_ptr@UAuxiliaryInputDescriptor@@U?$default_delete@UAuxiliaryInputDescriptor@@@std@@@std@@QEAA@XZ
 *     ?ConfigureAuxiliaryInputStream@CSharedStreamGroupProxy@@IEAAJXZ
 *     ?UpdateAuxiliaryInputForStreamGroup@CAudioResourceManager@@QEAAXAEBVWeakRef@WRL@Microsoft@@_N1@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

AuxiliaryInputDescriptor *__fastcall AuxiliaryInputDescriptor::`scalar deleting destructor'(
        AuxiliaryInputDescriptor *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    CoTaskMemFree(v2);
  }
  operator delete(this);
  return this;
}
