/*
 * XREFs of ?SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800AADF0
 * Callers:
 *     <none>
 * Callees:
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x1801E8390 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CExtensionListItemSetting::SetValue(
        SystemSettings::DataModel::CExtensionListItemSetting *this,
        unsigned __int8 a2)
{
  int v2; // esi
  int FirstAppItemForAppIdAndContractId; // ebx
  const unsigned __int16 *v5; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rcx
  struct IAppListItem *v8; // rcx
  __int64 v10; // [rsp+40h] [rbp+20h] BYREF
  struct IAppListItem *v11; // [rsp+50h] [rbp+30h] BYREF
  HSTRING string; // [rsp+58h] [rbp+38h] BYREF

  v2 = a2;
  string = 0LL;
  FirstAppItemForAppIdAndContractId = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 26) + 56LL))(
                                        *((_QWORD *)this + 26),
                                        &string);
  if ( FirstAppItemForAppIdAndContractId >= 0 )
  {
    v11 = 0LL;
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 27);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    FirstAppItemForAppIdAndContractId = FindFirstAppItemForAppIdAndContractId(StringRawBuffer, v5, &v11);
    if ( FirstAppItemForAppIdAndContractId >= 0 )
    {
      v10 = 0LL;
      FirstAppItemForAppIdAndContractId = (*(__int64 (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                                            v11,
                                            &v10);
      if ( FirstAppItemForAppIdAndContractId >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 72LL))(v10, v2 ^ 1u);
      v7 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    v8 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)FirstAppItemForAppIdAndContractId;
}
