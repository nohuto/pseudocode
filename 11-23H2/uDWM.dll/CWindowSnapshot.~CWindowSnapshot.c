/*
 * XREFs of ??1CWindowSnapshot@@MEAA@XZ
 * Callers:
 *     ??_GCWindowSnapshot@@MEAAPEAXI@Z
 * Callees:
 *     ??_GCWindowData@@QEAAPEAXI@Z
 *     ?FreeCVIIntoCache@CDesktopManager@@SAXHHPEAVCCachedVisualImageProxy@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CWindowSnapshot::~CWindowSnapshot(CWindowSnapshot *this, __int64 a2, __int64 a3)
{
  CBaseObject *v4; // rcx
  CBaseObject *v5; // rcx
  CBaseObject *v6; // rcx
  CBaseObject *v7; // rcx
  CBaseObject *v8; // rcx
  CBaseObject *v9; // rcx
  CBaseObject *v10; // rcx
  _DWORD *v11; // rax
  int v12; // ecx
  int v13; // r8d
  int v14; // eax
  int v15; // edx
  int v16; // eax
  CBaseObject *v17; // rcx
  CBaseObject *v18; // rcx
  CBaseObject *v19; // rcx
  CWindowData **v20; // rcx

  *(_QWORD *)this = &CWindowSnapshot::`vftable'{for `CBaseObject'};
  *((_QWORD *)this + 2) = &CWindowSnapshot::`vftable'{for `ISecondaryWindowRepresentationChangedListener'};
  v4 = (CBaseObject *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  v5 = (CBaseObject *)*((_QWORD *)this + 5);
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  v6 = (CBaseObject *)*((_QWORD *)this + 10);
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  v7 = (CBaseObject *)*((_QWORD *)this + 12);
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  v8 = (CBaseObject *)*((_QWORD *)this + 7);
  if ( v8 )
  {
    CBaseObject::Release(v8);
  }
  v9 = (CBaseObject *)*((_QWORD *)this + 8);
  if ( v9 )
  {
    CBaseObject::Release(v9);
  }
  v10 = (CBaseObject *)*((_QWORD *)this + 11);
  if ( v10 )
  {
    CBaseObject::Release(v10);
  }
  v11 = (_DWORD *)*((_QWORD *)this + 4);
  if ( v11 )
  {
    v12 = v11[15] - v11[13];
    v13 = v11[14] - v11[12];
    v14 = 0;
    if ( v12 >= 0 )
    {
      v14 = v12;
    }
    v15 = (int)(float)((float)v14 * *((float *)this + 18));
    v16 = 0;
    if ( v13 >= 0 )
    {
      v16 = v13;
    }
    CDesktopManager::FreeCVIIntoCache(
      (int)(float)((float)v16 * *((float *)this + 18)),
      v15,
      *((struct CCachedVisualImageProxy **)this + 6));
    v17 = *(CBaseObject **)(*((_QWORD *)this + 4) + 440LL);
    if ( v17 )
    {
      CBaseObject::Release(v17);
    }
    v18 = *(CBaseObject **)(*((_QWORD *)this + 4) + 424LL);
    if ( v18 )
    {
      CBaseObject::Release(v18);
    }
    *(_BYTE *)(*((_QWORD *)this + 4) + 673LL) &= ~0x20u;
  }
  v19 = (CBaseObject *)*((_QWORD *)this + 6);
  if ( v19 )
  {
    CBaseObject::Release(v19);
  }
  v20 = (CWindowData **)*((_QWORD *)this + 4);
  if ( v20 )
  {
    CWindowData::`scalar deleting destructor'(v20, a2, a3);
    *((_QWORD *)this + 4) = 0LL;
  }
  *(_QWORD *)this = &CGlassColorizationResources::`vftable';
}
