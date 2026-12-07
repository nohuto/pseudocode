/*
 * XREFs of ?Release@BamoImplObject@BamoImpl@Microsoft@@UEAAKXZ
 * Callers:
 *     ??0BaseBamoConnectionImpl@BamoImpl@Microsoft@@IEAA@PEAVBaseBamoConnection@Bamo@2@@Z
 *     ??1BaseBamoConnectionImpl@BamoImpl@Microsoft@@MEAA@XZ
 *     ??1BaseBamoPeerImpl@BamoImpl@Microsoft@@UEAA@XZ
 *     ??1DataProviderRegistrarPrincipal@@UEAA@XZ
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ??1Lock@Bamo@Microsoft@@QEAA@XZ
 *     ??4?$com_ptr_t@VConnectionIndirector@BamoImpl@Microsoft@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVConnectionIndirector@BamoImpl@Microsoft@@@Z
 *     ??_GBamoDataProviderRegistrarPrincipal@@MEAAPEAXI@Z
 *     ??_GBamoDataProviderRegistrarPrincipalImpl@BamoImpl@@UEAAPEAXI@Z
 *     ?FreePrincipalItemsCallback@BaseBamoConnectionImpl@BamoImpl@Microsoft@@CAJPEAX@Z
 *     ?OnZeroReferenceCount@BaseBamoConnectionImpl@BamoImpl@Microsoft@@EEAAXXZ
 *     ?Release@BamoPrincipalImpl@BamoImpl@Microsoft@@UEAAKXZ
 *     ?Release@BamoProxyImpl@BamoImpl@Microsoft@@UEAAKXZ
 *     ?Release@BufferingMessageCallHost@BamoImpl@Microsoft@@UEAAKXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::BamoImpl::BamoImplObject::Release(
        Microsoft::BamoImpl::BamoImplObject *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      51LL,
      (__int64)"g:\\os\\tools\\BamoCodegen\\Inc\\BamoImplObject.inl",
      a4);
  }
  if ( !v4 )
  {
    (*(void (__fastcall **)(Microsoft::BamoImpl::BamoImplObject *))(*(_QWORD *)this + 24LL))(this);
  }
  return (unsigned int)v4;
}
