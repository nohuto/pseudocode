/*
 * XREFs of ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1800272C0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180017F8C (_CxxThrowException_0.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x18001C254 (--0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _QWORD pExceptionObject[3]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v4[168]; // [rsp+38h] [rbp-C0h] BYREF
  __int128 v5; // [rsp+E0h] [rbp-18h]

  exception::exception((exception *)pExceptionObject);
  pExceptionObject[0] = &wil::ResultException::`vftable';
  wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)v4, this);
  v5 = 0LL;
  throw (wil::ResultException *)pExceptionObject;
}
