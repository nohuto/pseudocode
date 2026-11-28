/*
 * XREFs of ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x180403820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180404610 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 */

__int64 __fastcall CExtensionListItem::RefreshUsageData(CExtensionListItem *this)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int16 v4; // [rsp+20h] [rbp-28h] BYREF
  double v5; // [rsp+28h] [rbp-20h]
  double v6; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 5) )
    return 2147500037LL;
  result = CExtensionListItem::_GetMFURank((CExtensionListItem *)((char *)this - 8), &v6);
  if ( (int)result >= 0 )
  {
    v3 = *((_QWORD *)this + 5);
    v5 = v6;
    v4 = 5;
    return (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v3 + 48LL))(
             v3,
             &PKEY_AppContract_Relevance,
             &v4);
  }
  return result;
}
