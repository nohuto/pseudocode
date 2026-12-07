/*
 * XREFs of ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ
 * Callers:
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CPrepareDiscDialog::_UpdateVolumeLabel(CPrepareDiscDialog *this)
{
  __int64 v1; // rbx
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  char *v5; // rax
  char *v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 3);
  v3 = StrToID((__int64)L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = (char *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)Descendent + 24LL))(Descendent, &v7);
  v6 = (char *)this + 36;
  if ( v5 )
  {
    StringCchCopyW(v6, 17LL, v5);
  }
  else
  {
    *(_WORD *)v6 = 0;
  }
  if ( v7 )
  {
    DirectUI::Value::Release(v7);
  }
}
