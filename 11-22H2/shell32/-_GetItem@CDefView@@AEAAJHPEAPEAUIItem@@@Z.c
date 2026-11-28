/*
 * XREFs of ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x1801B334E
 * Callers:
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x1801B3076 (-_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z.c)
 *     ?GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18036DEA0 (-GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SelectItem@CDefView@@UEAAJHK@Z @ 0x180374CA0 (-SelectItem@CDefView@@UEAAJHK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_GetItem(CDefView *this, __int64 a2, struct IItem **a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 158);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, __int64, struct IItem **))(*(_QWORD *)v3 + 264LL))(v3, a2, a3);
  *a3 = 0LL;
  return 2147500037LL;
}
