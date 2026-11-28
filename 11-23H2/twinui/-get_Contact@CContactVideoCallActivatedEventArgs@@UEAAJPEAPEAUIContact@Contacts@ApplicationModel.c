/*
 * XREFs of ?get_Contact@CContactVideoCallActivatedEventArgs@@UEAAJPEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x18042EAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C4A4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CContactVideoCallActivatedEventArgs::get_Contact(
        CContactVideoCallActivatedEventArgs *this,
        struct IContact **a2)
{
  __int64 result; // rax
  AgileGitPtr *v3; // rcx

  result = 0LL;
  v3 = (CContactVideoCallActivatedEventArgs *)((char *)this + 24);
  *a2 = 0LL;
  if ( *(_QWORD *)v3 )
    return AgileGitPtr::CopyLocal(v3, &GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64, (void **)a2);
  return result;
}
