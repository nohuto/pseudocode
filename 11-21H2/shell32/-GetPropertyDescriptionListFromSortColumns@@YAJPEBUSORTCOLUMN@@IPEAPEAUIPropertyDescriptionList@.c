/*
 * XREFs of ?GetPropertyDescriptionListFromSortColumns@@YAJPEBUSORTCOLUMN@@IPEAPEAUIPropertyDescriptionList@@@Z @ 0x180252518
 * Callers:
 *     ?SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z @ 0x180253250 (-SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetPropertyDescriptionListFromSortColumns(
        PROPERTYKEY *propkey,
        unsigned int a2,
        struct IPropertyDescriptionList **a3)
{
  HRESULT v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = PSCreatePropertyDescriptionList(&GUID_1c943eb9_337c_46de_a85a_77942b039099, &v10);
  if ( v6 >= 0 )
  {
    v7 = 0;
    if ( a2 )
    {
      while ( v6 >= 0 )
      {
        v6 = PSGetPropertyDescription(propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
        if ( v6 >= 0 )
        {
          v6 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                 ppv,
                 &GUID_b5316cf2_ae74_45d1_994f_f3795e912655,
                 &v12);
          if ( v6 >= 0 )
          {
            v8 = 16LL;
            if ( propkey[1].fmtid.Data1 != -1 )
              v8 = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
                   v12,
                   16LL,
                   v8,
                   0LL,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v11);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 48LL))(v10, v11);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        ++v7;
        propkey = (PROPERTYKEY *)((char *)propkey + 24);
        if ( v7 >= a2 )
        {
          if ( v6 < 0 )
            break;
          goto LABEL_14;
        }
      }
    }
    else
    {
LABEL_14:
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IPropertyDescriptionList **))v10)(
             v10,
             &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
             a3);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
