/*
 * XREFs of ??1CTopLevelWindow3D@@MEAA@XZ
 * Callers:
 *     ??_GCTopLevelWindow3D@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?_Tidy@?$_Func_class@J$$V@std@@IEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ReleaseSceneObjects@CTopLevelWindow3D@@AEAAXXZ
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTopLevelWindow3D::~CTopLevelWindow3D(CTopLevelWindow3D *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  CBaseObject *v4; // rcx
  __int64 v5; // rcx

  *(_QWORD *)this = &CTopLevelWindow3D::`vftable'{for `CRenderDataVisual'};
  *((_QWORD *)this + 36) = &CTopLevelWindow3D::`vftable'{for `ISecondaryWindowRepresentationChangedListener'};
  CTopLevelWindow3D::ReleaseSceneObjects(this);
  if ( *((_QWORD *)this + 42) )
  {
    CTopLevelWindow3D::StopAnimation(this, v2, v3);
  }
  std::_Func_class<long,>::_Tidy((__int64)this + 552, v2);
  v4 = (CBaseObject *)*((_QWORD *)this + 68);
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  v5 = *((_QWORD *)this + 47);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CRenderDataVisual::~CRenderDataVisual((CBaseObject **)this);
}
