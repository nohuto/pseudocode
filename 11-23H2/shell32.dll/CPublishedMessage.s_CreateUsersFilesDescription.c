/*
 * XREFs of ?s_CreateUsersFilesDescription@CPublishedMessage@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CPublishedUsersFilesDescription_CreateInstance
 */

__int64 __fastcall CPublishedMessage::s_CreateUsersFilesDescription(
        struct IUnknown *a1,
        char a2,
        unsigned int a3,
        struct IUnknown **a4)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-28h] BYREF
  void *v13; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v12);
  if ( v7 >= 0 )
  {
    v8 = *v12;
    if ( a2 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v8)(
             v12,
             &GUID_d384fb71_bf0f_4c28_90f5_0faa59f8331f,
             &v11);
      if ( v7 < 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
        return (unsigned int)v7;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 24LL))(v11, &pv);
      if ( v7 >= 0 )
      {
        v7 = CPublishedUsersFilesDescription_CreateInstance((char *)pv, v9, &v13);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64 *, void *))(*v12 + 40))(v12, v13);
          if ( v7 >= 0 )
          {
            v7 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IUnknown **))v13)(
                   v13,
                   &GUID_00000000_0000_0000_c000_000000000046,
                   a4);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v8 + 32))(
             v12,
             a3,
             &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             &v11);
      if ( v7 < 0 )
      {
        if ( v7 == -2147024809 )
        {
          v7 = -2147319765;
        }
        goto LABEL_15;
      }
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v11)(
             v11,
             &GUID_00000000_0000_0000_c000_000000000046,
             a4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    goto LABEL_15;
  }
  return (unsigned int)v7;
}
