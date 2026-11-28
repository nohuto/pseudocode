/*
 * XREFs of ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800AA620
 * Callers:
 *     <none>
 * Callees:
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x1801E8390 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall SystemSettings::DataModel::CExtensionListItemSetting::GetValue(
        SystemSettings::DataModel::CExtensionListItemSetting *this)
{
  bool v2; // bl
  const unsigned __int16 *v3; // rbx
  const WCHAR *StringRawBuffer; // rax
  int FirstAppItemForAppIdAndContractId; // eax
  __int64 v6; // rcx
  struct IAppListItem *v7; // rcx
  int v9; // [rsp+40h] [rbp+20h] BYREF
  __int64 v10; // [rsp+48h] [rbp+28h] BYREF
  struct IAppListItem *v11; // [rsp+50h] [rbp+30h] BYREF
  HSTRING string; // [rsp+58h] [rbp+38h] BYREF

  string = 0LL;
  v2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 26) + 56LL))(*((_QWORD *)this + 26), &string) >= 0 )
  {
    v11 = 0LL;
    v3 = (const unsigned __int16 *)*((_QWORD *)this + 27);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    FirstAppItemForAppIdAndContractId = FindFirstAppItemForAppIdAndContractId(StringRawBuffer, v3, &v11);
    v2 = 0;
    if ( FirstAppItemForAppIdAndContractId >= 0 )
    {
      v10 = 0LL;
      if ( (*(int (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, &v10) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 64LL))(v10, &v9) >= 0 )
      {
        v2 = v9 == 0;
      }
      v6 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    v7 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  if ( string )
    WindowsDeleteString(string);
  return v2;
}
