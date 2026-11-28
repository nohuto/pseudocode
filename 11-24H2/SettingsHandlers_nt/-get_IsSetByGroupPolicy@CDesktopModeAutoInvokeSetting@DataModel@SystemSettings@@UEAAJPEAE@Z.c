/*
 * XREFs of ?get_IsSetByGroupPolicy@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180114D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801146D0 (-_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this,
        bool *a2,
        __int64 a3,
        unsigned int a4)
{
  bool v4; // bl
  __int64 result; // rax
  _DWORD v8[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( !*((_BYTE *)this + 210) )
    SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::_InitializeValue(this, (__int64)a2, a3, a4);
  v9 = 0LL;
  v8[0] = 1;
  v8[1] = 2;
  v10 = 0LL;
  if ( (int)((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, _DWORD *, __int64 *))PolicyManager_GetPolicy)(
              L"TextInput",
              L"EnableTouchKeyboardAutoInvokeInDesktopMode",
              v8,
              &v10) >= 0 )
    v4 = *(_DWORD *)(v10 + 16) == 1;
  *((_BYTE *)this + 208) = v4;
  result = 0LL;
  *a2 = v4;
  return result;
}
