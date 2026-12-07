/*
 * XREFs of ??1CWindowIconic@@MEAA@XZ
 * Callers:
 *     ??_ECWindowIconic@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??_GCWindowData@@QEAAPEAXI@Z
 *     ?CleanupAnimationResources@CWindowIconic@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CWindowIconic::~CWindowIconic(CWindowIconic *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  CBaseObject *v4; // rcx
  CBaseObject *v5; // rcx
  CBaseObject *v6; // rcx
  CBaseObject *v7; // rcx
  CBaseObject *v8; // rcx
  CWindowData **v9; // rcx

  *(_QWORD *)this = &CWindowIconic::`vftable';
  CWindowIconic::CleanupAnimationResources(this);
  v4 = (CBaseObject *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  v5 = (CBaseObject *)*((_QWORD *)this + 13);
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  v6 = (CBaseObject *)*((_QWORD *)this + 14);
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  v7 = (CBaseObject *)*((_QWORD *)this + 12);
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  v8 = (CBaseObject *)*((_QWORD *)this + 3);
  if ( v8 )
  {
    CBaseObject::Release(v8);
  }
  v9 = (CWindowData **)*((_QWORD *)this + 10);
  if ( v9 )
  {
    if ( v9[55] )
    {
      CBaseObject::Release(v9[55]);
      v9 = (CWindowData **)*((_QWORD *)this + 10);
    }
    if ( v9 )
    {
      CWindowData::`scalar deleting destructor'(v9, v2, v3);
      *((_QWORD *)this + 10) = 0LL;
    }
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 4);
  *(_QWORD *)this = &CGlassColorizationResources::`vftable';
}
