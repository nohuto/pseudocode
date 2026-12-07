/*
 * XREFs of ?Initialize@CMeterControlBase@@UEAAJPEAUIMMDevice@@@Z
 * Callers:
 *     ?Initialize@CMeterHardware@@QEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     ?Initialize@CMeterSoftware@@UEAAJPEAUIMMDevice@@@Z
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMeterControlBase::Initialize(CMeterControlBase *this, struct IMMDevice *a2)
{
  int v3; // ebx

  v3 = ((__int64 (__fastcall *)(struct IMMDevice *, char *))a2->lpVtbl->GetId)(a2, (char *)this + 16);
  if ( v3 < 0
    || (v3 = (*(__int64 (__fastcall **)(CMeterControlBase *, char *))(*(_QWORD *)this + 40LL))(this, (char *)this + 24),
        v3 < 0) )
  {
    AudSrvTraceLoggingErrorHelper("CMeterControlBase::Initialize", 164, v3);
  }
  return (unsigned int)v3;
}
