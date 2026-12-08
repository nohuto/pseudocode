/*
 * XREFs of ?GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z
 * Callers:
 *     ?RemoveUser@CPublishedItem@@UEAAJPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 *     INamedPropertyStore_GetString
 */

__int64 __fastcall CPublishedItem::GetUserAt(HDPA *this, unsigned int a2, unsigned __int16 **a3)
{
  int String; // ebx
  PVOID Ptr; // rax
  struct INamedPropertyStore *v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  String = -2147467259;
  Ptr = DPA_GetPtr(this[11], a2);
  if ( Ptr )
  {
    String = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, GUID *, struct INamedPropertyStore **))(*(_QWORD *)Ptr + 24LL))(
               Ptr,
               0LL,
               0LL,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v7);
    if ( String >= 0 )
    {
      String = INamedPropertyStore_GetString(v7, (__int64)L"s", a3);
      ((void (__fastcall *)(struct INamedPropertyStore *))v7->lpVtbl->Release)(v7);
    }
  }
  return (unsigned int)String;
}
