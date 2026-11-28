/*
 * XREFs of ?Initialize@CMyDocsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800DA210
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMyDocsFolder::Initialize(CMyDocsFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned __int16 *v3; // rdx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // r9
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-448h] BYREF
  _BYTE v8[1048]; // [rsp+40h] [rbp-438h] BYREF
  int v9; // [rsp+458h] [rbp-20h]
  int v10; // [rsp+45Ch] [rbp-1Ch]

  if ( *((_QWORD *)this + 4)
    && a2
    && !(unsigned int)ILIsEmpty(a2)
    && (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)((char *)v3 + *v3)) )
  {
    v5 = (**v4)(v4, &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf, &v7);
    if ( v5 >= 0 )
    {
      memset_0(v8, 0, sizeof(v8));
      v9 = 16;
      v10 = 16389;
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, _BYTE *))(*(_QWORD *)v7 + 48LL))(
             v7,
             0LL,
             a2,
             v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
