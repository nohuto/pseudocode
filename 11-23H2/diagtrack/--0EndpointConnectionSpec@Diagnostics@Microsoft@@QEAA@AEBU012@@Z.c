/*
 * XREFs of ??0EndpointConnectionSpec@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180100040
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::EndpointConnectionSpec *__fastcall Microsoft::Diagnostics::EndpointConnectionSpec::EndpointConnectionSpec(
        Microsoft::Diagnostics::EndpointConnectionSpec *this,
        const struct Microsoft::Diagnostics::EndpointConnectionSpec *a2)
{
  std::wstring::wstring(this, (__int64)a2);
  std::wstring::wstring((_QWORD *)this + 4, (__int64)a2 + 32);
  return this;
}
