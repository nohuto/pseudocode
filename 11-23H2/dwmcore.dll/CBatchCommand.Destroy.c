/*
 * XREFs of ?Destroy@CBatchCommand@@AEAAXXZ
 * Callers:
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ?ReturnBatchCommand@CDrawListBatchManager@@QEAAX$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCExternalEffectGraph@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VClipPlaneInfoRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??R?$default_delete@VCDrawListPrimitive@@@std@@QEBAXPEAVCDrawListPrimitive@@@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall CBatchCommand::Destroy(CBatchCommand *this)
{
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)this )
  {
    if ( *(_DWORD *)this != 1 )
    {
      switch ( *(_DWORD *)this )
      {
        case 2:
          wil::com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>::~com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>((__int64 *)this + 1);
          return;
        case 3:
          wil::com_ptr_t<CExternalEffectGraph,wil::err_returncode_policy>::~com_ptr_t<CExternalEffectGraph,wil::err_returncode_policy>((__int64 *)this + 1);
          return;
        case 4:
          v2 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 12);
          if ( v2 )
          {
            std::default_delete<CDrawListPrimitive>::operator()((__int64)this, v2);
          }
          break;
        case 5:
          break;
        default:
          ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
    }
    wil::com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>::~com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>((__int64 *)this + 1);
  }
}
