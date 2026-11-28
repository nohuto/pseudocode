/*
 * XREFs of ?get_Contact@CContactMessageActivatedEventArgs@@UEAAJPEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x18042A4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CContactMessageActivatedEventArgs::get_Contact(
        CContactMessageActivatedEventArgs *this,
        struct IUnknown **a2)
{
  __int64 result; // rax
  Microsoft::WRL::AgileRef *v3; // rcx

  result = 0LL;
  v3 = (CContactMessageActivatedEventArgs *)((char *)this + 24);
  *a2 = 0LL;
  if ( *(_QWORD *)v3 )
    return Microsoft::WRL::AgileRef::CopyTo(v3, &GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64, a2);
  return result;
}
