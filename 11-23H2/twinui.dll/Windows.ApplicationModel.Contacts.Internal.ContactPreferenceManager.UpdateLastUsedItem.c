/*
 * XREFs of ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::UpdateLastUsedItem(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *a3)
{
  HKEY *v6; // rsi
  HKEY v7; // rcx
  LSTATUS KeyW; // eax
  __int64 v9; // r8
  int HashOfControlItem; // ebx
  HKEY v11; // rcx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v13; // eax
  BYTE *v14; // rax
  _BYTE v16[8]; // [rsp+30h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR Data; // [rsp+38h] [rbp-48h] BYREF
  WCHAR SubKey[20]; // [rsp+48h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ActionsFramework_Contacts_MRU_Update_Start,
      (__int64)a3,
      1u,
      &Data);
  }
  v6 = (HKEY *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
  {
    HashOfControlItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 64LL))(
                          *((_QWORD *)this + 6),
                          *((_QWORD *)this + 7));
    if ( HashOfControlItem < 0 )
    {
      goto LABEL_20;
    }
LABEL_15:
    HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                          a3,
                          &Data.Ptr);
    if ( HashOfControlItem >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      v13 = RegSetValueExW(*v6, StringRawBuffer, 0, 0xBu, (const BYTE *)&Data, 8u);
      HashOfControlItem = v13;
      if ( v13 > 0 )
      {
        HashOfControlItem = (unsigned __int16)v13 | 0x80070000;
      }
      if ( HashOfControlItem >= 0 )
      {
        v14 = (BYTE *)WindowsGetStringRawBuffer(a2, 0LL);
        HashOfControlItem = SHRegSetString(*v6, 0LL, L"LastAction", v14);
      }
    }
    goto LABEL_20;
  }
  v7 = (HKEY)*((_QWORD *)this + 4);
  Data.Ptr = 0LL;
  v16[0] = 0;
  KeyW = RegCreateKeyW(v7, (LPCWSTR)this + 32, (PHKEY)this + 5);
  HashOfControlItem = KeyW;
  if ( KeyW > 0 )
  {
    HashOfControlItem = (unsigned __int16)KeyW | 0x80070000;
  }
  if ( HashOfControlItem >= 0 )
  {
    HashOfControlItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, _EVENT_DATA_DESCRIPTOR *))(**((_QWORD **)this + 6) + 56LL))(
                          *((_QWORD *)this + 6),
                          *((_QWORD *)this + 7),
                          v16,
                          &Data);
    if ( HashOfControlItem < 0 )
    {
      v11 = *v6;
      *v6 = 0LL;
      if ( v11 )
      {
        RegCloseKey(v11);
      }
      RegDeleteTreeW(*((HKEY *)this + 4), (LPCWSTR)this + 32);
      goto LABEL_20;
    }
    if ( v16[0] && (int)StringCchPrintfW(SubKey, 17LL, L"%016I64X", Data.Ptr) >= 0 )
    {
      RegDeleteTreeW(*((HKEY *)this + 4), SubKey);
    }
    goto LABEL_15;
  }
LABEL_20:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ActionsFramework_Contacts_MRU_Update_Stop,
      v9,
      1u,
      &Data);
  }
  return (unsigned int)HashOfControlItem;
}
