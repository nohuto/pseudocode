/*
 * XREFs of ??1DXGADAPTER@@QEAA@XZ
 * Callers:
 *     ??_GDXGADAPTER@@QEAAPEAXI@Z
 * Callees:
 *     ??1MOCKDRIVERSTATE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GADAPTER_DISPLAY@@QEAAPEAXI@Z
 *     ??_GADAPTER_RENDER@@QEAAPEAXI@Z
 *     ?Destroy@DXGADAPTER@@QEAAXXZ
 *     ?DestroyPhysicalAdapterData@DXGADAPTER@@QEAAXXZ
 *     ?DestroyVSyncPhaseState@DXGADAPTER@@AEAAXXZ
 */

void __fastcall DXGADAPTER::~DXGADAPTER(DXGADAPTER *this, struct _LUID *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  ADAPTER_DISPLAY *v5; // rcx
  ADAPTER_RENDER *v6; // rcx
  _ERESOURCE *v7; // rcx
  _ERESOURCE *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rdi

  DXGADAPTER::Destroy(this, a2);
  v5 = (ADAPTER_DISPLAY *)*((_QWORD *)this + 365);
  if ( v5 )
  {
    ADAPTER_DISPLAY::`scalar deleting destructor'(v5, v3, v4);
    *((_QWORD *)this + 365) = 0LL;
  }
  v6 = (ADAPTER_RENDER *)*((_QWORD *)this + 366);
  if ( v6 )
  {
    ADAPTER_RENDER::`scalar deleting destructor'(v6);
    *((_QWORD *)this + 366) = 0LL;
  }
  v7 = (_ERESOURCE *)*((_QWORD *)this + 34);
  if ( v7 )
  {
    ExDeleteResourceLite(v7);
    operator delete(*((void **)this + 34));
    *((_QWORD *)this + 34) = 0LL;
  }
  v8 = (_ERESOURCE *)*((_QWORD *)this + 21);
  if ( v8 )
  {
    ExDeleteResourceLite(v8);
    operator delete(*((void **)this + 21));
    *((_QWORD *)this + 21) = 0LL;
  }
  v9 = (void *)*((_QWORD *)this + 378);
  if ( v9 )
  {
    operator delete(v9);
    *((_QWORD *)this + 378) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 529);
  if ( v10 )
  {
    operator delete(v10);
  }
  if ( *((_QWORD *)this + 351) )
  {
    DXGADAPTER::DestroyPhysicalAdapterData(this);
    operator delete(*((void **)this + 351));
    *((_QWORD *)this + 351) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 591);
  if ( v11 )
  {
    MOCKDRIVERSTATE::~MOCKDRIVERSTATE(*((MOCKDRIVERSTATE **)this + 591));
    operator delete(v11);
  }
  DXGADAPTER::DestroyVSyncPhaseState(this);
  operator delete(*((void **)this + 566));
  *((_QWORD *)this + 2) = 0LL;
}
