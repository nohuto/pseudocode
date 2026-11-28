/*
 * XREFs of ?Invoke@CUserTileAppSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801868C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x180187F00 (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 *     ??$As@UIAppInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x180201B44 (--$As@UIAppInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::Invoke(
        SystemSettings::DataModel::CUserTileAppSetting *this,
        HWND a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  const unsigned __int16 *StringRawBuffer; // rbx
  const WCHAR *v8; // rax
  __int64 v10; // [rsp+40h] [rbp+20h] BYREF
  HSTRING string; // [rsp+50h] [rbp+30h] BYREF
  HSTRING v12; // [rsp+58h] [rbp+38h] BYREF

  v12 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 27) + 56LL))(*((_QWORD *)this + 27), &v12);
  if ( v4 >= 0 )
  {
    string = 0LL;
    v5 = *((_QWORD *)this + 27);
    v10 = 0LL;
    v4 = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IAppInfo>(v5 + 56, &v10);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 80LL))(v10, &string);
    v6 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v4 >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v8 = WindowsGetStringRawBuffer(v12, 0LL);
      v4 = SystemSettings::DataModel::CUserTileAppSetting::_ActivateApp(v8, StringRawBuffer, a2);
    }
    if ( string )
      WindowsDeleteString(string);
  }
  if ( v12 )
    WindowsDeleteString(v12);
  return (unsigned int)v4;
}
