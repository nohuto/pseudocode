/*
 * XREFs of _DrvSetDisplayConfig_::_2_::_AUTO::__AUTO
 * Callers:
 *     _DrvSetDisplayConfig_::_2_::_AUTO::_scalar_deleting_destructor_
 *     DrvSetDisplayConfig
 * Callees:
 *     ??1AUTO_TGO@@MEAA@XZ
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall DrvSetDisplayConfig_::_2_::_AUTO::__AUTO(AUTO_TGO *this)
{
  bool v1; // zf
  void *v3; // rcx
  __int64 DxgkWin32kInterface; // rax

  v1 = *((_BYTE *)this + 72) == 0;
  *(_QWORD *)this = &off_1C0231A48;
  if ( !v1 )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(this);
    if ( (*(int (**)(void))(DxgkWin32kInterface + 280))() < 0 )
    {
      WdLogSingleEntry0(1LL);
    }
  }
  FreePathsModality(*((struct D3DKMT_GETPATHSMODALITY **)this + 6));
  FreePathsModality(*((struct D3DKMT_GETPATHSMODALITY **)this + 7));
  FreePathsModality(*((struct D3DKMT_GETPATHSMODALITY **)this + 8));
  v3 = (void *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  AUTO_TGO::~AUTO_TGO(this);
}
