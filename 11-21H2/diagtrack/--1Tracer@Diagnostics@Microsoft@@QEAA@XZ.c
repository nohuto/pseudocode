/*
 * XREFs of ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025CCBC
 * Callers:
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180252630 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$7 @ 0x180325EB7 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$8 @ 0x180325ED0 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$8.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800133E8 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014AA38 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180179268 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Tracer::~Tracer(Microsoft::Diagnostics::Tracer *this)
{
  __int64 *v2; // rdi

  v2 = (__int64 *)((char *)this + 184);
  if ( *((_QWORD *)this + 23) && *((_QWORD *)this + 25) && !*(_BYTE *)this && !*((_BYTE *)this + 1) )
    Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 1);
  `eh vector destructor iterator'(
    (char *)this + 216,
    24LL,
    2LL,
    (void (*)(void *))Microsoft::Diagnostics::Tracer::TraceMergeProperties::~TraceMergeProperties);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 26);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 25);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 24);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::Tracer *)((char *)this + 128));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::Tracer *)((char *)this + 96));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Tracer *)((char *)this + 8));
}
