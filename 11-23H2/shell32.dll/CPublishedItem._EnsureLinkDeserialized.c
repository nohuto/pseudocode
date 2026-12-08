/*
 * XREFs of ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ
 *     ?GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DeserializeTextToLink
 *     INamedPropertyStore_GetString
 */

__int64 __fastcall CPublishedItem::_EnsureLinkDeserialized(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // rdi
  __int64 v6; // rdx
  int String; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_QWORD *)((char *)this + 80);
  if ( *((_QWORD *)this + 10) )
  {
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  }
  String = INamedPropertyStore_GetString(
             *((struct INamedPropertyStore **)this + 5),
             (__int64)L"serializedLink",
             (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = DeserializeTextToLink((__int16 *)pv, v6, v3);
    CoTaskMemFree(pv);
    if ( String >= 0 )
    {
      return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v3)(*v3, a2, a3);
    }
  }
  return (unsigned int)String;
}
