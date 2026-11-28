/*
 * XREFs of ??1CCommandStateBase@@MEAA@XZ @ 0x1800229CC
 * Callers:
 *     ??_GCSyncCommandState@@UEAAPEAXI@Z @ 0x180022990 (--_GCSyncCommandState@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandStateBase::~CCommandStateBase(CCommandStateBase *this)
{
  void *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &CCommandStateBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCommandStateBase::`vftable'{for `IExplorerCommandState'};
  *((_QWORD *)this + 3) = &CCommandStateBase::`vftable'{for `IInitializeCommand'};
  v2 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  CoTaskMemFree(v2);
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  v4 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
