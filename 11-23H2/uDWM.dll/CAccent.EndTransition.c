/*
 * XREFs of ?EndTransition@CAccent@@QEAAJXZ
 * Callers:
 *     ?StartTransition@CAccent@@QEAAJXZ
 *     ?StopAnimation@CAccentTransition@@QEAAXXZ
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_UpdateAccentBackground@CAccent@@IEAAXK@Z
 *     ?_UpdateBackgroundGeometry@CAccent@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAccent::EndTransition(CAccent *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  struct CVisual *v4; // rdx
  CBaseObject *v5; // rcx
  __int64 v6; // rax
  CBaseObject *v7; // rcx
  unsigned int v8; // edx
  int updated; // eax
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 320) )
  {
    v11 = &CDesktopManager::s_csDwmInstance;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    v3 = *((_QWORD *)this + 46);
    if ( v3 )
    {
      CBaseObject::Release((CBaseObject *)(v3 + 8));
      *((_QWORD *)this + 46) = 0LL;
    }
    v4 = (struct CVisual *)*((_QWORD *)this + 41);
    if ( v4 )
    {
      VisualCollection::Remove((CAccent *)((char *)this + 32), v4);
    }
    v5 = (CBaseObject *)*((_QWORD *)this + 41);
    if ( v5 )
    {
      CBaseObject::Release(v5);
    }
    v6 = *((_QWORD *)this + 42);
    *((_QWORD *)this + 41) = v6;
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    }
    v7 = (CBaseObject *)*((_QWORD *)this + 42);
    if ( v7 )
    {
      CBaseObject::Release(v7);
      *((_QWORD *)this + 42) = 0LL;
    }
    v8 = *((_DWORD *)this + 78);
    *((_DWORD *)this + 91) = v8;
    if ( (*((_BYTE *)this + 308) & 1) != 0 )
    {
      CAccent::_UpdateAccentBackground(this, v8);
    }
    *((_OWORD *)this + 18) = *((_OWORD *)this + 19);
    *((_DWORD *)this + 75) = 0;
    *((_BYTE *)this + 320) = 0;
    *((_DWORD *)this + 76) = 6;
    updated = CAccent::_UpdateBackgroundGeometry(this);
    v2 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x26Au);
    }
    CGuard<CDwmCS>::~CGuard<CDwmCS>(&v11);
  }
  return v2;
}
