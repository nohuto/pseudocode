/*
 * XREFs of ?UnmarshalInterface@CMarshalByValue@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E7CD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMarshalByValue::UnmarshalInterface(
        CMarshalByValue *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = (*(__int64 (__fastcall **)(CMarshalByValue *, struct IStream *))(*(_QWORD *)this + 80LL))(this, a2);
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(CMarshalByValue *, const struct _GUID *, void **))this)(this, a3, a4);
  return result;
}
