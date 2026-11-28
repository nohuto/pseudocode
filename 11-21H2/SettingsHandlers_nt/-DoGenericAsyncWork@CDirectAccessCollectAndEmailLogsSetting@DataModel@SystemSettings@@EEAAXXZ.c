/*
 * XREFs of ?DoGenericAsyncWork@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXXZ @ 0x1800A0110
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180053880 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_180053880.c)
 *     ?_GenerateFileNameWithTimestamp@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800A2820 (-_GenerateFileNameWithTimestamp@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z.c)
 *     ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z @ 0x1800A3088 (-_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this)
{
  unsigned __int16 *v2; // rbx
  SystemSettings::DataModel::CDirectAccessListener *v3; // rcx
  signed int LastError; // eax
  unsigned int v5; // r8d
  bool v6; // sf
  int FileNameWithTimestamp; // edi
  void *v8; // rcx
  int v9; // eax
  bool v10; // sf
  unsigned __int16 *v11[3]; // [rsp+28h] [rbp-E0h] BYREF
  LPVOID pv[3]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v13; // [rsp+58h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A8h]
  __int64 v15; // [rsp+68h] [rbp-A0h]
  WCHAR Buffer[264]; // [rsp+78h] [rbp-90h] BYREF

  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 30) + 24LL))((char *)this + 240);
  v14 = -1LL;
  v15 = -1LL;
  v2 = 0LL;
  v13 = 0LL;
  memset_0(Buffer, 0, 0x20AuLL);
  if ( GetTempPath2W(0x105u, Buffer) )
    goto LABEL_5;
  LastError = GetLastError();
  v6 = LastError < 0;
  if ( LastError > 0 )
    v6 = 1;
  if ( !v6 )
  {
LABEL_5:
    v11[0] = 0LL;
    v11[1] = (unsigned __int16 *)-1LL;
    v11[2] = (unsigned __int16 *)-1LL;
    FileNameWithTimestamp = SystemSettings::DataModel::CDirectAccessListener::_GenerateFileNameWithTimestamp(v3, v11);
    if ( FileNameWithTimestamp >= 0 )
    {
      memset(pv, 0, sizeof(pv));
      FileNameWithTimestamp = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                (__int64)pv,
                                L"%ws%ws",
                                Buffer,
                                v11[0]);
      if ( FileNameWithTimestamp < 0 )
      {
        v8 = pv[0];
      }
      else
      {
        v2 = (unsigned __int16 *)pv[0];
        v8 = 0LL;
        v13 = pv[0];
      }
      if ( v8 )
        CoTaskMemFree(v8);
    }
    if ( v11[0] )
      CoTaskMemFree(v11[0]);
    if ( FileNameWithTimestamp >= 0 )
    {
      v9 = NcaExecuteAndCaptureLogs((void *)xmmword_180334130, v2);
      v10 = v9 < 0;
      if ( v9 > 0 )
        v10 = 1;
      if ( !v10 )
        SystemSettings::DataModel::CDirectAccessListener::_SendEmail(
          (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
          v2);
    }
  }
  if ( v2 )
    CoTaskMemFree(v2);
  *((_BYTE *)this + 280) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled", v5);
}
