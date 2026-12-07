/*
 * XREFs of ?s_CreateUser@CPublishedItem@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CDiscretionaryShareUser_CreateInstance
 */

__int64 __fastcall CPublishedItem::s_CreateUser(struct IUnknown *a1, char a2, unsigned int a3, struct IUnknown **a4)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 *v11; // [rsp+30h] [rbp-30h] BYREF
  void *v12; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_6e4ad556_08e9_461d_b911_10472bb09738,
         &v11);
  if ( v7 >= 0 )
  {
    v8 = *v11;
    if ( a2 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v8)(
             v11,
             &GUID_d384fb71_bf0f_4c28_90f5_0faa59f8331f,
             &v14);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 24LL))(v14, &pv);
        if ( v7 >= 0 )
        {
          v7 = CDiscretionaryShareUser_CreateInstance((char *)pv, v9, &v12);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64 *, void *))(*v11 + 32))(v11, v12);
            if ( v7 >= 0 )
            {
              v7 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IUnknown **))v12)(
                     v12,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     a4);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, struct IUnknown **))(v8 + 24))(
             v11,
             a3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a4);
      if ( v7 < 0 )
      {
        v7 = -2147319765;
      }
    }
    (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  }
  return (unsigned int)v7;
}
