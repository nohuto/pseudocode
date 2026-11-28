/*
 * XREFs of ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18049CD80
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     DPA_Search @ 0x18068BE64 (DPA_Search.c)
 */

__int64 __fastcall CDynamicStorage::BindToItem(
        CDynamicStorage *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct _DPA *v7; // rcx
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // r9
  const unsigned __int16 *pFind; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+38h] [rbp-40h]

  *a4 = 0LL;
  pFind = a2;
  v7 = (struct _DPA *)*((_QWORD *)this + 3);
  v13 = 0LL;
  v8 = -2147287038;
  v9 = DPA_Search(v7, &pFind, 0, CDynamicStorage::s_DataCompare, 0LL, 0);
  if ( v9 != -1 )
  {
    if ( DPA_GetPtr(*((HDPA *)this + 3), v9) && IsEqualGUID(a3, &IID_IShellItem) )
      return (***(unsigned int (__fastcall ****)(_QWORD, const struct _GUID *, void **))(v10 + 8))(
               *(_QWORD *)(v10 + 8),
               a3,
               a4);
    else
      return (unsigned int)-2147467262;
  }
  return v8;
}
