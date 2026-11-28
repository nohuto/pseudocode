/*
 * XREFs of ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x18026E760
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180270570 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  v6 = 0.0;
  result = CExtensionListItem::_GetMFURank((CExtensionListItem *)((char *)this - 8), &v6);
  if ( (int)result >= 0 )
  {
    v3 = *((_QWORD *)this + 5);
    v5 = v6;
    v4 = 5;
    return (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int16 *))(*(_QWORD *)v3 + 48LL))(
             v3,
             &PKEY_AppContract_Relevance,
             &v4);
  }
  return result;
}
